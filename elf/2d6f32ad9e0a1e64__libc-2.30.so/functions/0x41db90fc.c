// 功能：实现 _IO_padn：处理相关业务逻辑；调用 FUN_41dbf290，使用字符串 "0000000000000000"，根据条件分支处理，包含循环遍历。
// 名称：_IO_padn
// 地址：0x41db90fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t _IO_padn(_IO_FILE *param_1,int param_2,__ssize_t param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char acStack_30 [16];

  pcVar2 = acStack_30 + 0x10;
  if (param_2 == 0x20) {
    pcVar2 = "                ";
  }
  else if (param_2 == 0x30) {
    pcVar2 = "0000000000000000";
  }
  else {
    do {
      pcVar2 = pcVar2 + -1;
      *pcVar2 = (char)param_2;
    } while (pcVar2 != acStack_30);
  }
  if (param_3 < 0x10) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = param_1[1]._flags;
      param_3 = param_3 + -0x10;
      if (0x5e7 < iVar1 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar1 = (**(code **)(iVar1 + 0x1c))(param_1,pcVar2,0x10);
      iVar3 = iVar3 + iVar1;
      if (iVar1 != 0x10) {
        return iVar3;
      }
    } while (0xf < param_3);
  }
  if (0 < param_3) {
    iVar1 = param_1[1]._flags;
    if (0x5e7 < iVar1 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(iVar1 + 0x1c))(param_1,pcVar2,param_3);
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
