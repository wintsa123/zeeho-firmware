// 功能：内部函数：作为内部辅助例程执行数据处理；调用 TT_New_Context，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002810c
// 地址：0x2810c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002810c(int param_1)

{
  int iVar1;

  iVar1 = TT_New_Context();
  if (iVar1 == 0) {
    return 0x99;
  }
  *(undefined4 *)(param_1 + 0x44) = 0x23;
  return 0;
}
