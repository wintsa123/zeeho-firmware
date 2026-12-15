// 功能：QNonContiguousByteDevice：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415da1d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDevice::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QNonContiguousByteDevice::qt_metacall
          (QNonContiguousByteDevice *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_415da0dc(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
