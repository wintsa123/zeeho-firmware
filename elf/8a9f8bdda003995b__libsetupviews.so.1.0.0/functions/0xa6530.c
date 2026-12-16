// 功能：SetupSystemVer：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0xa6530
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemVer::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SetupSystemVer::qt_metacall(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = BaseView::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        clickedSlot();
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
