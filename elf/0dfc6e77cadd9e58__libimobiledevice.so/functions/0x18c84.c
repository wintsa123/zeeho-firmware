// 功能：实现 string_concat：处理相关业务逻辑；调用 strlen、malloc、stpcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：string_concat
// 地址：0x18c84
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * string_concat(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  char *__dest;
  size_t sVar3;
  undefined4 *local_24;
  undefined4 local_8;
  undefined4 uStack_4;

  if (param_1 != (char *)0x0) {
    local_8 = param_3;
    uStack_4 = param_4;
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 1;
    pcVar2 = param_2;
    local_24 = &local_8;
    while (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      sVar1 = sVar1 + sVar3;
      pcVar2 = (char *)*local_24;
      local_24 = local_24 + 1;
    }
    pcVar2 = malloc(sVar1);
    if (pcVar2 != (char *)0x0) {
      __dest = stpcpy(pcVar2,param_1);
      local_24 = &local_8;
      while (param_2 != (char *)0x0) {
        __dest = stpcpy(__dest,param_2);
        param_2 = (char *)*local_24;
        local_24 = local_24 + 1;
      }
      return pcVar2;
    }
  }
  return (char *)0x0;
}
