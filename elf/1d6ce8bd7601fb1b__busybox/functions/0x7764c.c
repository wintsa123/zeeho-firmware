// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_0008bab0、FUN_00077524、FUN_0008b908，操作全局量 DAT_000b8fa0、DAT_000ab212，根据条件分支处理，返回处理结果。
// 名称：FUN_0007764c
// 地址：0x7764c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007764c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_000974ee(&DAT_000b8fa0,param_1);
  iVar2 = FUN_0008bab0(uVar1,0x2e);
  iVar3 = FUN_00077524(uVar1,param_2,param_3);
  if (iVar3 == 0) {
    iVar2 = iVar2 + 1;
    FUN_0008b908(iVar2,&DAT_000ab212);
    iVar3 = FUN_00077524(uVar1,param_2,param_3);
    if (iVar3 == 0) {
      FUN_0008b908(iVar2,&DAT_000ac143);
      iVar3 = FUN_00077524(uVar1,param_2,param_3);
      if (iVar3 == 0) {
        FUN_0008b908(iVar2,&DAT_000b77da);
        iVar2 = FUN_00077524(uVar1,param_2,param_3);
        if (iVar2 == 0) {
          uVar1 = FUN_00077524(param_1,param_2,param_3);
          return uVar1;
        }
      }
    }
  }
  return 1;
}
