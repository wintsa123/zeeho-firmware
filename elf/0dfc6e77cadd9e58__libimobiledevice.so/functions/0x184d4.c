// 功能：实现 userpref_config_pair_record：处理相关业务逻辑；调用 usbmuxd_config_pair_record、strdup、free、string_concat、strlen，使用字符串 "/var/run"，并访问全局量 DAT_0003ab0c，根据条件分支处理。
// 名称：userpref_config_pair_record
// 地址：0x184d4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 userpref_config_pair_record(char *param_1)

{
  int iVar1;
  char *__ptr;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = usbmuxd_config_pair_record();
  if (param_1 == (char *)0x0) {
    param_1 = "/var/run";
  }
  __ptr = strdup(param_1);
  if (DAT_0003ab0c != (void *)0x0) {
    free(DAT_0003ab0c);
  }
  __s = (char *)string_concat(__ptr,&DAT_00024951,"lockdown",0);
  DAT_0003ab0c = __s;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar3 = __s + sVar2;
    while ((0 < (int)(pcVar3 + ~(uint)__s) && (pcVar3[-1] == '/'))) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '\0';
    }
  }
  free(__ptr);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 0xffffff00;
  }
  return uVar4;
}
