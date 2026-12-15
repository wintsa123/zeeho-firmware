// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031520、FUN_0003043c、FUN_00030444、FUN_00030454、FUN_0003045c，根据条件分支处理。
// 名称：FUN_000eebb8
// 地址：0xeebb8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eebb8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c [4];

  uVar1 = FUN_00031520();
  FUN_0003043c(auStack_c,uVar1);
  iVar2 = FUN_00030444(auStack_c);
  if ((iVar2 == 0) || (iVar2 = FUN_00030454(auStack_c), iVar2 == 3)) {
    return;
  }
  FUN_0003045c(auStack_c,0);
  return;
}
