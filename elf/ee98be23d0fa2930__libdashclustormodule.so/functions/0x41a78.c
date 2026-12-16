// 功能：Api_BtDevice：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41a78
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
Api_BtDevice::qt_metacall(Api_BtDevice *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if ((-1 < iVar1) && ((param_2 == 0 || (param_2 == 0xc)))) {
    if (iVar1 < 0x30) {
      FUN_0004150c(this,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -0x30;
  }
  return iVar1;
}
