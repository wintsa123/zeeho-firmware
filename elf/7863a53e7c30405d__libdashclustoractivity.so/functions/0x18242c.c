// 功能：RideDataInfo：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x18242c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
RideDataInfo::qt_metacall(RideDataInfo *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = OperatorWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 6) {
        FUN_001823c4(this,iVar1,param_4);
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
