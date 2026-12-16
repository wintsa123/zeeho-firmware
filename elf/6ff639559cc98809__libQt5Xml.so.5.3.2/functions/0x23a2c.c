// 功能：实现 prefixes：处理相关业务逻辑；调用 QXmlNamespaceSupport::prefixes、FUN_00029aa4、FUN_00029bf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：prefixes
// 地址：0x23a2c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::prefixes(QString const&) const */

QString * QXmlNamespaceSupport::prefixes(QString *param_1)

{
  int iVar1;
  int iVar2;
  int *in_r1;
  QString *in_r2;
  int local_1c;

  *(undefined4 **)param_1 = &QListData::shared_null;
  local_1c = *(int *)(*in_r1 + 4);
  if (*(int *)(local_1c + 0xc) == 0) {
    local_1c = local_1c + 8;
  }
  else {
    local_1c = *(int *)(local_1c + 0x14);
  }
  while( true ) {
    iVar1 = local_1c;
    if (local_1c == *(int *)(*in_r1 + 4) + 8) break;
    FUN_00029aa4(&local_1c);
    iVar2 = operator==((QString *)(iVar1 + 0x10),in_r2);
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar1 + 0xc) + 4) != 0)) {
      FUN_00029bf0(param_1,iVar1 + 0xc);
    }
  }
  return param_1;
}
