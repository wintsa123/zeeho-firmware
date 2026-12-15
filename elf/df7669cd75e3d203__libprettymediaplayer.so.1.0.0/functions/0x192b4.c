// 功能：QFunnyMetaDataProvider：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x192b4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QFunnyMetaDataProvider::qt_metacall
          (QFunnyMetaDataProvider *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QMetaDataReaderControl::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        FUN_00019258(this,0,0,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
