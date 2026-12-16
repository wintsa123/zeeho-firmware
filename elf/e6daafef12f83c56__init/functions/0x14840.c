// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014e68、FUN_000145d8，根据条件分支处理，返回处理结果。
// 名称：FUN_00014840
// 地址：0x14840
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00014840(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00014e68(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000145d8(param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
