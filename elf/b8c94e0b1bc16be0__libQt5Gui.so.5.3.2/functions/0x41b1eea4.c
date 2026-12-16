// 功能：实现 additionalFormats：处理相关业务逻辑；调用 QTextLayout::additionalFormats、FUN_41b1d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：additionalFormats
// 地址：0x41b1eea4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::additionalFormats() const */

void QTextLayout::additionalFormats(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 0x6c) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    FUN_41b1d99a();
  }
  return;
}
