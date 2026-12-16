// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_000236c8、FUN_00023bcc、FUN_00023944、FUN_00017d80，使用字符串 "NetworkManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018d10
// 地址：0x18d10
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_00018d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_28,"NetworkManagerImpl","NetworkManagerImpl","setLocalIpAddr",0);
  uVar1 = FUN_000236c8();
  iVar2 = FUN_00023bcc(uVar1,param_2,param_3);
  if (-1 < iVar2) {
    uVar1 = FUN_000236c8();
    iVar2 = FUN_00023944(uVar1,param_2);
  }
  FUN_00017d80(auStack_28);
  return iVar2;
}
