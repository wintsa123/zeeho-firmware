// 功能：QWidgetLineControl：查找 InMask。
// 名称：findInMask
// 地址：0x4190ef78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::findInMask(int, bool, bool, QChar) const */

int __thiscall
QWidgetLineControl::findInMask
          (QWidgetLineControl *this,int param_1,int param_3,int param_4,short param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)(this + 0x38);
  if ((param_1 < iVar4) && (-1 < param_1)) {
    iVar6 = param_4;
    if (param_3 == 0) {
      iVar4 = -1;
      iVar5 = -1;
    }
    else {
      iVar5 = 1;
    }
    for (; param_1 != iVar4; param_1 = param_1 + iVar5) {
      iVar2 = *(int *)(this + 0x6c);
      iVar3 = param_1 * 8;
      cVar1 = *(char *)(iVar2 + param_1 * 8 + 2);
      if (param_4 == 0) {
        if (cVar1 == '\0') {
          if (param_5 == 0) {
            return param_1;
          }
          iVar2 = isValidInput(this,param_5,*(undefined2 *)(iVar2 + iVar3),iVar3,iVar6);
          if (iVar2 != 0) {
            return param_1;
          }
        }
      }
      else if ((cVar1 != '\0') && (*(short *)(iVar2 + iVar3) == param_5)) {
        return param_1;
      }
    }
  }
  return -1;
}
