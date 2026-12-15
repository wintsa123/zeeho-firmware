// 功能：实现 XML_SetDefaultHandlerExpand：设置、写入或发送数据；读写参数对象字段，使用常量 0x134。
// 名称：XML_SetDefaultHandlerExpand
// 地址：0x17a10
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetDefaultHandlerExpand(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 1;
  return;
}
