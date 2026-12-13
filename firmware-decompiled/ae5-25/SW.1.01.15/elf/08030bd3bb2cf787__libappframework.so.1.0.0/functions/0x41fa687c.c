// 功能：AnimationPrivate：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fa687c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
spappframework::AnimationPrivate::qt_metacall
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        animFinished();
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
