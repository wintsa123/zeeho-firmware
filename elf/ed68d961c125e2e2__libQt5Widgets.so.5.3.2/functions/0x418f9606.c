// 功能：QTabBar：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418f9606
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QTabBar::mouseReleaseEvent(QTabBar *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_24;

  if (*(int *)(param_1 + 0x2c) == 1) {
    iVar4 = *(int *)(this + 4);
    if ((*(char *)(iVar4 + 0x151) != '\0') && (*(char *)(iVar4 + 0x152) != '\0')) {
      uVar5 = *(undefined4 *)(iVar4 + 0x104);
      iVar1 = FUN_418fa900(iVar4,uVar5);
      if (iVar1 != 0) {
        iVar1 = FUN_418faa76(iVar4 + 0x114,uVar5);
        iVar1 = *(int *)(iVar1 + 0x6c);
        iVar2 = FUN_418f716c(*(undefined4 *)(iVar4 + 0x108));
        if (iVar2 == 0) {
          tabRect((int)&local_78);
          local_74 = local_78;
          local_6c = local_70;
        }
        else {
          tabRect((int)&local_78);
        }
        uVar5 = FUN_418faa76(iVar4 + 0x114,*(undefined4 *)(iVar4 + 0x104));
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        iVar1 = __aeabi_idiv(iVar1 * 0xfa,(local_6c - local_74) + 1);
        if (0xf9 < iVar1) {
          iVar1 = 0xfa;
        }
        FUN_418faac8(uVar5,iVar4,iVar1);
        *(undefined1 *)(iVar4 + 0x152) = 0;
        (**(code **)(**(int **)(iVar4 + 0x154) + 0x34))(*(int **)(iVar4 + 0x154),0);
        *(undefined4 *)(iVar4 + 0x148) = 0;
        *(undefined4 *)(iVar4 + 0x14c) = 0;
      }
    }
    FUN_4187399e((QStyleOptionTabBarBase *)&local_78,param_1 + 0x14);
    FUN_418f8f8a(iVar4,(QStyleOptionTabBarBase *)&local_78);
    *(undefined4 *)(iVar4 + 0x104) = 0xffffffff;
    QStyleOptionTabBarBase::QStyleOptionTabBarBase((QStyleOptionTabBarBase *)&local_78);
    QStyleOption::init((QStyleOption *)&local_78,(QWidget *)this);
    local_24 = *(undefined1 *)(iVar4 + 0x153);
    piVar3 = (int *)QWidget::style((QWidget *)this);
    iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,4,(QStyleOptionTabBarBase *)&local_78,this,0);
    if (iVar4 == 3) {
      setCurrentIndex((int)this);
    }
    QStyleOption::~QStyleOption((QStyleOption *)&local_78);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
