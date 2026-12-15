// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064f10、FUN_0008db24、FUN_0008e2e8、FUN_0008dc7a，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f5da
// 地址：0x8f5da
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008f5da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00064f10();
  iVar2 = FUN_0008db24(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0008e2e8(iVar2,param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      FUN_0008dc7a(iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}
