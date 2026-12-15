// 功能：实现 xmlTextReaderGetErrorHandler：输出日志或调试信息；根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderGetErrorHandler
// 地址：0xab090
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlTextReaderGetErrorHandler(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x6c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x70);
  }
  return;
}
