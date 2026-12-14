// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d164，返回处理结果。
// 名称：FUN_0003fbb0
// 地址：0x3fbb0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0003fbb0(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)FUN_0003d164();
  return *puVar1;
}
