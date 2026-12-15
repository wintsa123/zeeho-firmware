// 功能：实现 phydm_cmd：处理相关业务逻辑；调用 strsep、strlen、strcpy、phydm_cmd_parser，根据条件分支处理，包含循环遍历。
// 名称：phydm_cmd
// 地址：0xd00a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_cmd(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
         undefined4 param_6)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 local_15c;
  char acStack_158 [320];

  iVar2 = 0;
  local_15c = param_2;
  do {
    __s = strsep((char **)&local_15c,", ");
    if (__s == (char *)0x0) {
      if (iVar2 == 1) {
        sVar1 = strlen(acStack_158);
        acStack_158[sVar1 - 1] = '\0';
      }
      break;
    }
    sVar1 = strlen(__s);
    if (sVar1 < 0x11) {
      strcpy(acStack_158 + iVar2 * 0x10,__s);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  phydm_cmd_parser(param_1,acStack_158,iVar2,param_4,param_5,param_6);
  return 0;
}
