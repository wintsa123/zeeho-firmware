// 功能：DashTheme01：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x80db4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
DashTheme01::qt_metacall(DashTheme01 *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = BaseTheme::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 6) {
        FUN_00080b5e(this,iVar1);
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
