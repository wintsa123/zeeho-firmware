// 功能：TimeSet：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x1842b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
TimeSet::qt_metacall(TimeSet *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = FirstBaseWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        FUN_00184278(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
