// 功能：实现 localName：处理相关业务逻辑；调用 QDomNode::localName、FUN_00021d28，根据条件分支处理，返回处理结果。
// 名称：localName
// 地址：0x1cf44
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::localName() const */

void QDomNode::localName(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  if ((iVar1 == 0) || ((int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1f) < 0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(iVar1 + 0x1c);
    FUN_00021d28();
  }
  return;
}
