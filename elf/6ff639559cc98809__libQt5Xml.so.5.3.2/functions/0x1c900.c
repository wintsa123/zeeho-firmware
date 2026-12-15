// 功能：QDomCharacterData：删除 数据。
// 名称：deleteData
// 地址：0x1c900
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::deleteData(unsigned long, unsigned long) */

void QDomCharacterData::deleteData(ulong param_1,ulong param_2)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  QString::remove(*(int *)param_1 + 0x20,param_2);
  return;
}
