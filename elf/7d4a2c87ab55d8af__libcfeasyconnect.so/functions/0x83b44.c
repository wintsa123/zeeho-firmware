// 功能：BaseWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x83b44
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
BaseWidget::qt_metacall(BaseWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xe1) {
        FUN_00082b40(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xe1) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xe1;
  }
  return iVar1;
}
