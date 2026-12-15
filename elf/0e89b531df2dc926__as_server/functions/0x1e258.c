// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、size，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：FUN_0001e258
// 地址：0x1e258
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e258(void)

{
  undefined4 in_r3;

  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","isOutOfCap",0x60,
               "mCalleeList.size():%d > %d",in_r3,0x32);
  return 1;
}
