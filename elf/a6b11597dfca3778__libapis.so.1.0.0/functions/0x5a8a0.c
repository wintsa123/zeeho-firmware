// 功能：PlatformControl：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x5a8a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
PlatformControl::qt_metacall
          (PlatformControl *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        ChecksumVerified(this,*(int *)param_4[1]);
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
