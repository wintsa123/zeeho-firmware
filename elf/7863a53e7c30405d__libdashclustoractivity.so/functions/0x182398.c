// 功能：RideDataInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x182398
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::qt_metacast(char const*) */

RideDataInfo * __thiscall RideDataInfo::qt_metacast(RideDataInfo *this,char *param_1)

{
  RideDataInfo *pRVar1;
  int iVar2;

  pRVar1 = (RideDataInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"RideDataInfo");
    if (iVar2 != 0) {
      pRVar1 = (RideDataInfo *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pRVar1 = (RideDataInfo *)QWidget::qt_metacast((char *)this);
          return pRVar1;
        }
        pRVar1 = this;
      }
      return pRVar1;
    }
    pRVar1 = this;
  }
  return pRVar1;
}
