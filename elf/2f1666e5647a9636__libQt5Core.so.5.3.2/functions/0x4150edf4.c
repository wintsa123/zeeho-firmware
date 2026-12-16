// 功能：QString：设置 RawData。
// 名称：setRawData
// 地址：0x4150edf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::setRawData(QChar const*, int) */

QString * __thiscall QString::setRawData(QString *this,QChar *param_1,int param_2)

{
  uint *puVar1;
  QChar *pQVar2;
  QChar *local_14;
  int iStack_10;

  puVar1 = *(uint **)this;
  if ((*puVar1 < 2) && ((puVar1[2] & 0x7fffffff) == 0)) {
    if (param_1 == (QChar *)0x0) {
      puVar1[1] = 0;
      puVar1[3] = 0x10;
    }
    else {
      puVar1[1] = param_2;
      puVar1[3] = (int)param_1 - (int)puVar1;
    }
  }
  else {
    local_14 = param_1;
    iStack_10 = param_2;
    fromRawData((QChar *)&local_14,(int)param_1);
    pQVar2 = *(QChar **)this;
    *(QChar **)this = local_14;
    local_14 = pQVar2;
    FUN_414d7bdc(&local_14);
  }
  return this;
}
