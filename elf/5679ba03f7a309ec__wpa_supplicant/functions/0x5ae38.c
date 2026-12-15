// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_0005a61c、FUN_000204c8，使用字符串 "P2P: * Notice of Absence"，根据条件分支处理。
// 名称：FUN_0005ae38
// 地址：0x5ae38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005ae38(undefined4 param_1,undefined4 param_2,int param_3,byte param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  FUN_0005a5d0(param_1,0xc);
  if (param_5 == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0xf;
  }
  if (param_6 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0xd;
  }
  FUN_0005a5de(param_1,iVar2 + iVar3);
  FUN_0005a5d0(param_1,param_2);
  if (param_3 == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = 0x80;
  }
  FUN_0005a5d0(param_1,bVar1 | param_4 & 0x7f);
  if (param_5 != 0) {
    FUN_0005a61c(param_1,param_5);
  }
  if (param_6 != 0) {
    FUN_0005a61c(param_1,param_6);
  }
  FUN_000204c8(2,"P2P: * Notice of Absence");
  return;
}
