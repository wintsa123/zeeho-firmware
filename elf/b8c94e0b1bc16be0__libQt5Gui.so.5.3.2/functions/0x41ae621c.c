// 功能：实现 event：处理相关业务逻辑；调用 QWindow::event、windowStateChanged、QWindowPrivate::updateVisibility、QAccessible::updateAccessibility、QObject::event，操作全局量 LAB_41ae62a8、LAB_41ae62e0，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x41ae621c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::event(QEvent*) */

int __thiscall QWindow::event(QWindow *this,QEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  QWindowPrivate *this_00;
  undefined **local_30;
  undefined4 local_2c;
  QWindow *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(ushort *)(param_1 + 8);
  if (0x23 < uVar1) {
    if (uVar1 < 0xc5) {
      if (uVar1 < 0xc2) {
        if (uVar1 < 0x5e) {
          if ((0x5b < uVar1) || (uVar1 == 0x57)) {
            pcVar3 = *(code **)(*(int *)this + 0x7c);
            goto LAB_41ae62a8;
          }
        }
        else if (uVar1 == 0x69) {
          this_00 = *(QWindowPrivate **)(this + 4);
          windowStateChanged(this,*(undefined4 *)(this_00 + 0x74));
          QWindowPrivate::updateVisibility(this_00);
          return 1;
        }
        goto switchD_41ae6238_caseD_a;
      }
    }
    else {
      if (uVar1 == 0xce) {
        pcVar3 = *(code **)(*(int *)this + 0x44);
        goto LAB_41ae62a8;
      }
      if (uVar1 != 0xd1) goto switchD_41ae6238_caseD_a;
    }
    pcVar3 = *(code **)(*(int *)this + 0x78);
    goto LAB_41ae62a8;
  }
  switch(uVar1) {
  case 2:
    pcVar3 = *(code **)(*(int *)this + 0x68);
    break;
  case 3:
    pcVar3 = *(code **)(*(int *)this + 0x6c);
    break;
  case 4:
    pcVar3 = *(code **)(*(int *)this + 0x70);
    break;
  case 5:
    pcVar3 = *(code **)(*(int *)this + 0x74);
    break;
  case 6:
    pcVar3 = *(code **)(*(int *)this + 0x60);
    break;
  case 7:
    pcVar3 = *(code **)(*(int *)this + 100);
    break;
  case 8:
    pcVar3 = *(code **)(*(int *)this + 0x50);
    goto LAB_41ae62e0;
  case 9:
    pcVar3 = *(code **)(*(int *)this + 0x54);
LAB_41ae62e0:
    (*pcVar3)(this,param_1);
    local_24 = 0xffffffff;
    local_30 = &PTR_LAB_41ae65ec_1_41bf1110;
    local_20 = 0x40000000;
    uStack_1c = 0;
    local_2c = 0x800a;
    local_28 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    return 1;
  default:
switchD_41ae6238_caseD_a:
    iVar2 = QObject::event((QEvent *)this);
    return iVar2;
  case 0xd:
    pcVar3 = *(code **)(*(int *)this + 0x4c);
    break;
  case 0xe:
    pcVar3 = *(code **)(*(int *)this + 0x48);
    break;
  case 0x11:
    pcVar3 = *(code **)(*(int *)this + 0x58);
    break;
  case 0x12:
    pcVar3 = *(code **)(*(int *)this + 0x5c);
    break;
  case 0x13:
    iVar2 = isVisible(this);
    if (-1 < (int)((uint)(byte)param_1[10] << 0x1d)) {
      return 1;
    }
    destroy(this);
    if (iVar2 == 0) {
      return 1;
    }
    QWindowPrivate::maybeQuitOnLastWindowClosed();
    return iVar2;
  case 0x23:
    icon();
    setIcon((QIcon *)this);
    QIcon::~QIcon((QIcon *)&local_30);
    return 1;
  }
LAB_41ae62a8:
  (*pcVar3)(this,param_1);
  return 1;
}
