// 功能：实现 allAncestors：处理相关业务逻辑；调用 QMimeType::allAncestors、FUN_415cb96e，返回处理结果。
// 名称：allAncestors
// 地址：0x415cba2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::allAncestors() const */

void QMimeType::allAncestors(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = QListData::shared_null;
  FUN_415cb96e(*in_r1 + 4);
  return;
}
