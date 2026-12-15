// 功能：实现 xmlFreeParserInputBuffer：清理、释放相关资源或注销对象；调用 xmlBufferFree、xmlCharEncCloseFunc，根据条件分支处理。
// 名称：xmlFreeParserInputBuffer
// 地址：0x48680
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeParserInputBuffer(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[5] != 0) {
    xmlBufferFree();
    param_1[5] = 0;
  }
  if (param_1[3] != 0) {
    xmlCharEncCloseFunc();
  }
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(*param_1);
  }
  if (param_1[4] != 0) {
    xmlBufferFree();
    param_1[4] = 0;
  }
  (*xmlFree)(param_1);
  return;
}
