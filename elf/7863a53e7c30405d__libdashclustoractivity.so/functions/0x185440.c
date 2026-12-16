// 功能：DownloadUpgrade：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x185440
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::qt_metacast(char const*) */

DownloadUpgrade * __thiscall DownloadUpgrade::qt_metacast(DownloadUpgrade *this,char *param_1)

{
  DownloadUpgrade *pDVar1;
  int iVar2;

  pDVar1 = (DownloadUpgrade *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DownloadUpgrade");
    if (iVar2 != 0) {
      pDVar1 = (DownloadUpgrade *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pDVar1 = (DownloadUpgrade *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pDVar1 = (DownloadUpgrade *)QWidget::qt_metacast((char *)this);
              return pDVar1;
            }
            pDVar1 = this;
          }
          return pDVar1;
        }
        pDVar1 = this;
      }
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
