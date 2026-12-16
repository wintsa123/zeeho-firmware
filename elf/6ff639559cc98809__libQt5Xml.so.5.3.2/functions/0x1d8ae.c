// 功能：实现 toEntity：处理相关业务逻辑；调用 QDomNode::toEntity、FUN_00021c7a、QDomEntity::QDomEntity，根据条件分支处理，返回处理结果。
// 名称：toEntity
// 地址：0x1d8ae
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toEntity() const */

void QDomNode::toEntity(void)

{
  QDomEntity *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c7a(), iVar1 == 0)) {
    QDomEntity::QDomEntity(in_r0);
  }
  else {
    QDomEntity::QDomEntity(in_r0,(QDomEntityPrivate *)*in_r1);
  }
  return;
}
