// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42056528、FUN_42054988，根据条件分支处理，返回处理结果。
// 名称：FUN_42056634
// 地址：0x42056634
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42056634(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [36];

  uVar1 = FUN_42056528(auStack_30,param_1);
  if (uVar1 == 0) {
    iVar2 = FUN_42054988(param_2,auStack_30,5);
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}
