// 功能：MyCluster：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x80768
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyCluster::qt_metacast(char const*) */

MyCluster * __thiscall MyCluster::qt_metacast(MyCluster *this,char *param_1)

{
  MyCluster *pMVar1;
  int iVar2;

  pMVar1 = (MyCluster *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MyCluster");
    if (iVar2 != 0) {
      pMVar1 = (MyCluster *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseWidget");
        if (iVar2 != 0) {
          pMVar1 = (MyCluster *)QWidget::qt_metacast((char *)this);
          return pMVar1;
        }
        pMVar1 = this;
      }
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
