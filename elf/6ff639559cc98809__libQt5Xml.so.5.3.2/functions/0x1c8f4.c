// 功能：实现 insertData：设置、写入或发送数据；调用 QDomCharacterData::insertData、QString::insert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertData
// 地址：0x1c8f4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::insertData(unsigned long, QString const&) */

void __thiscall
QDomCharacterData::insertData(QDomCharacterData *this,ulong param_1,QString *param_2)

{
  if (*(int *)this == 0) {
    return;
  }
  QString::insert(*(int *)this + 0x20,(QChar *)param_1,
                  *(int *)param_2 + *(int *)(*(int *)param_2 + 0xc));
  return;
}
