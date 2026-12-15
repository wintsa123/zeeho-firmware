// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053308，根据条件分支处理，返回处理结果。
// 名称：FUN_00054f44
// 地址：0x54f44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00054f44(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053308();
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3a;
  }
  return uVar2;
}
