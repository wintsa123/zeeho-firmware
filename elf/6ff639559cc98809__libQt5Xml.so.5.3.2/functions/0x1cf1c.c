// 功能：实现 prefix：处理相关业务逻辑；调用 QDomNode::prefix、FUN_00021d28，根据条件分支处理，返回处理结果。
// 名称：prefix
// 地址：0x1cf1c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::prefix() const */

void QDomNode::prefix(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x24);
    FUN_00021d28();
  }
  return;
}
