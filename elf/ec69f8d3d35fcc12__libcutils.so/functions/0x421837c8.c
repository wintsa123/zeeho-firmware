// 功能：设置 process_name。
// 名称：set_process_name
// 地址：0x421837c8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void set_process_name(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char *__dest;

  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = malloc(sVar1 + 1);
    strcpy(__dest,param_1);
    if (0xf < sVar1) {
      param_1 = param_1 + (sVar1 - 0xf);
    }
    DAT_42197234 = __dest;
    prctl(0xf,param_1,0,0,0,param_2);
  }
  return;
}
