// 功能：BtPhoneModule：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x466bc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
BtPhoneModule::qt_metacall(BtPhoneModule *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if ((-1 < iVar1) && ((param_2 == 0 || (param_2 == 0xc)))) {
    if (iVar1 < 2) {
      FUN_000465f0(this,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
