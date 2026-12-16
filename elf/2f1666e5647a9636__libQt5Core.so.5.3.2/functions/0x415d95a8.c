// 功能：QThread：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415d95a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QThread::qt_metacall(QThread *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 6) {
        FUN_415d94fc(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -6;
  }
  return iVar1;
}
