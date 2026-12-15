// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c85c，操作全局量 PTR_FUN_00022000_1_0003c894，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ca30
// 地址：0x1ca30
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ca30(undefined4 *param_1)

{
  FUN_0001c85c();
  *param_1 = &PTR_FUN_00022000_1_0003c894;
  return param_1;
}
