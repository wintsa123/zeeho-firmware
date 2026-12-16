// 功能：QFunnyMetaDataProvider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x19288
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::qt_metacast(char const*) */

QFunnyMetaDataProvider * __thiscall
QFunnyMetaDataProvider::qt_metacast(QFunnyMetaDataProvider *this,char *param_1)

{
  QFunnyMetaDataProvider *pQVar1;
  int iVar2;

  pQVar1 = (QFunnyMetaDataProvider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFunnyMetaDataProvider");
    if (iVar2 != 0) {
      pQVar1 = (QFunnyMetaDataProvider *)QMetaDataReaderControl::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
