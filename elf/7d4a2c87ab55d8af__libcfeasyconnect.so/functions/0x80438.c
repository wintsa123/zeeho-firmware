// 功能：ClusterWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x80438
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterWidget::qt_metacast(char const*) */

ClusterWidget * __thiscall ClusterWidget::qt_metacast(ClusterWidget *this,char *param_1)

{
  ClusterWidget *pCVar1;
  int iVar2;

  pCVar1 = (ClusterWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ClusterWidget");
    if (iVar2 != 0) {
      pCVar1 = (ClusterWidget *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
