// 功能：实现 anchorNames：处理相关业务逻辑；调用 QTextCharFormat::anchorNames、QTextFormat::property、QVariant::userType、QVariant::toStringList、QVariant::toString，根据条件分支处理，返回处理结果。
// 名称：anchorNames
// 地址：0x41b237f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::anchorNames() const */

void QTextCharFormat::anchorNames(void)

{
  uint uVar1;
  undefined4 *in_r0;
  int iVar2;
  undefined4 *puVar3;
  int in_r1;
  undefined4 local_2c;
  QTextFormat aQStack_28 [20];

  QTextFormat::property(aQStack_28,in_r1);
  iVar2 = ::QVariant::userType();
  if (iVar2 == 0xb) {
    ::QVariant::toStringList();
  }
  else {
    iVar2 = ::QVariant::userType();
    if (iVar2 == 10) {
      ::QVariant::toString();
      uVar1 = QListData::shared_null;
      *in_r0 = &QListData::shared_null;
      if (uVar1 < 2) {
        FUN_41ad6a76(local_2c);
        puVar3 = (undefined4 *)QListData::append();
        *puVar3 = local_2c;
      }
      else {
        puVar3 = (undefined4 *)FUN_41ad6c60();
        *puVar3 = local_2c;
        FUN_41ad6a76(local_2c);
      }
      FUN_41ad6ade(&local_2c);
    }
    else {
      *in_r0 = &QListData::shared_null;
    }
  }
  ::QVariant::~QVariant((QVariant *)aQStack_28);
  return;
}
