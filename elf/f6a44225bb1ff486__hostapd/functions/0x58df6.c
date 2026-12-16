// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、version，使用字符串 "EAP-PEAP: peer ver=%d, own ver=%d; use versio…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058df6
// 地址：0x58df6
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00058df6(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  *(int *)(param_2 + 0x3c) = param_3;
  iVar2 = *(int *)(param_2 + 0x48);
  if ((iVar2 < 0) || (iVar2 == param_3)) {
    if (param_3 < *(int *)(param_2 + 0x38)) {
      FUN_000337a0(2,"EAP-PEAP: peer ver=%d, own ver=%d; use version %d",param_3,
                   *(int *)(param_2 + 0x38),param_3,param_2,param_3);
      *(int *)(param_2 + 0x38) = param_3;
    }
    uVar1 = 0;
  }
  else {
    FUN_000337a0(3,"EAP-PEAP: peer did not select the forced version (forced=%d peer=%d) - reject",
                 iVar2,param_3,param_1,param_2,param_3);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
