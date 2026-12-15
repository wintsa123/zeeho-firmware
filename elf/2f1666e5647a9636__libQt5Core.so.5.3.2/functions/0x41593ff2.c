// 功能：实现 metaData：处理相关业务逻辑；调用 QFactoryLoader::metaData、FUN_414de02c、FUN_4159523a、QPluginLoader::staticPlugins、FUN_41593978，使用字符串 "IID"，根据条件分支处理，包含循环遍历。
// 名称：metaData
// 地址：0x41593ff2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::metaData() const */

void QFactoryLoader::metaData(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  QJsonObject aQStack_68 [8];
  undefined4 local_60;
  int iStack_5c;
  QString aQStack_58 [16];
  QPluginLoader aQStack_48 [16];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar2 = *(int *)(in_r1 + 4);
  iVar1 = 0;
  *in_r0 = QListData::shared_null;
  FUN_414de02c(auStack_70,iVar2 + 0x40);
  while( true ) {
    if (*(int *)(*(int *)(iVar2 + 0x48) + 0xc) - *(int *)(*(int *)(iVar2 + 0x48) + 8) <= iVar1)
    break;
    FUN_4159523a();
    iVar1 = iVar1 + 1;
  }
  QPluginLoader::staticPlugins(aQStack_48);
  FUN_41593978(&local_38,aQStack_48);
  local_34 = 0;
  local_30 = local_38 + *(int *)(local_38 + 0xc);
  local_2c = local_38 + *(int *)(local_38 + 0xc) + *(int *)(local_38 + 4) * 8;
  FUN_41594eca(aQStack_48);
  while( true ) {
    iVar1 = local_34 + 1;
    if (local_34 != 0) break;
    local_34 = 1;
    if (local_30 == local_2c) break;
    do {
      QStaticPlugin::metaData();
      local_6c = QString::fromLatin1_helper("IID",3);
      QJsonObject::value(aQStack_58);
      iVar1 = *(int *)(iVar2 + 0x44);
      iStack_5c = *(int *)(iVar1 + 0xc) + iVar1;
      local_60 = *(undefined4 *)(iVar1 + 4);
      QJsonValue::QJsonValue((QJsonValue *)aQStack_48,local_60,iStack_5c);
      iVar1 = QJsonValue::operator!=((QJsonValue *)aQStack_58,(QJsonValue *)aQStack_48);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_48);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_58);
      FUN_414d7bdc(&local_6c);
      if (iVar1 == 0) {
        FUN_4159523a();
      }
      QJsonObject::~QJsonObject(aQStack_68);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 8;
    local_34 = 0;
  }
  local_34 = iVar1;
  FUN_41594eca(&local_38);
  FUN_41593b60(auStack_70);
  return;
}
