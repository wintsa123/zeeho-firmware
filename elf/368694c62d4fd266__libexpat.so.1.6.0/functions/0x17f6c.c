// 功能：实现 XML_ErrorString：输出日志或调试信息；操作全局量 DAT_0003598c，根据条件分支处理，返回处理结果。
// 名称：XML_ErrorString
// 地址：0x17f6c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_ErrorString(int param_1)

{
  if (param_1 - 1U < 0x28) {
    return *(undefined4 *)(&DAT_0003598c + param_1 * 4);
  }
  return 0;
}
