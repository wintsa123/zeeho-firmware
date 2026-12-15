// 功能：实现 fromJson：处理相关业务逻辑；调用 QJsonDocument::fromJson、FUN_4159257c、FUN_41592d9a，返回处理结果。
// 名称：fromJson
// 地址：0x4158f67a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::fromJson(QByteArray const&, QJsonParseError*) */

QJsonDocument * __thiscall
QJsonDocument::fromJson(QJsonDocument *this,QByteArray *param_1,QJsonParseError *param_2)

{
  int iVar1;
  undefined1 auStack_30 [32];

  iVar1 = *(int *)param_1;
  FUN_4159257c(auStack_30,*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4));
  FUN_41592d9a(this,auStack_30,param_2);
  return this;
}
