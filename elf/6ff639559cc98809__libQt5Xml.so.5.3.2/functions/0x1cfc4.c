// 功能：实现 internalSubset：处理相关业务逻辑；调用 QDomDocumentType::internalSubset、FUN_00021d28，根据条件分支处理，返回处理结果。
// 名称：internalSubset
// 地址：0x1cfc4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocumentType::internalSubset() const */

void QDomDocumentType::internalSubset(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x48);
    FUN_00021d28();
  }
  return;
}
