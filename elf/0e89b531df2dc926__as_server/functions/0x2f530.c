// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：FUN_0002f530
// 地址：0x2f530
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f530(void)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","unsetWaterLevel",0x69,
               "The API is deprecated.\n");
  return 0;
}
