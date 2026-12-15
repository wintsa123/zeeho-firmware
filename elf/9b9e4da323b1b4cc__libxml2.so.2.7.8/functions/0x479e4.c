// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferAdd，根据条件分支处理，返回处理结果。
// 名称：FUN_000479e4
// 地址：0x479e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000479e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlBufferAdd();
  if (iVar1 != 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}
