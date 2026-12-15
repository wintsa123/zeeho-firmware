// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034514，返回处理结果。
// 名称：FUN_00036f60
// 地址：0x36f60
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00036f60(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)FUN_00034514();
  return *puVar1;
}
