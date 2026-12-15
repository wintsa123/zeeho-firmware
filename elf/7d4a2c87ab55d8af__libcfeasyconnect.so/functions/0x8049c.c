// 功能：ClusterView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x8049c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::qt_metacast(char const*) */

ClusterView * __thiscall ClusterView::qt_metacast(ClusterView *this,char *param_1)

{
  ClusterView *pCVar1;
  int iVar2;

  pCVar1 = (ClusterView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ClusterView");
    if (iVar2 != 0) {
      pCVar1 = (ClusterView *)BaseView::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
