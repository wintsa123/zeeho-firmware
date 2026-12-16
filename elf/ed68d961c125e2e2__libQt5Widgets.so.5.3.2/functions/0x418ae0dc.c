// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、QMetaObject::cast、FUN_418b7f1c，使用字符串 "etch-disabled-text"，并访问全局量 DAT_41a3a5f0，按多分支选择处理路径。
// 名称：FUN_418ae0dc
// 地址：0x418ae0dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418ae0dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  QWidget *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 in_stack_ffffff40;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined **ppuVar7;
  undefined1 auStack_b0 [4];
  undefined4 *local_ac;
  undefined1 auStack_a8 [20];
  undefined1 auStack_94 [4];
  int local_90;
  int local_84;
  int local_78;
  undefined4 *local_68;
  undefined4 uStack_64;
  char local_58;
  int local_4c;

  uVar5 = (undefined4)((ulonglong)in_stack_ffffff40 >> 0x20);
  if ((DAT_41a3a5f0 != 0) && (DAT_41a3a5f0 != param_1)) {
    piVar2 = (int *)FUN_418a9454();
                    /* WARNING: Could not recover jumptable at 0x418ae110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,param_2,param_3,param_4);
    return uVar3;
  }
  puVar6 = auStack_b0;
  FUN_418b4e60(puVar6,param_1);
  if (param_2 == 0x17) {
    piVar2 = (int *)FUN_418a9454(param_1);
    uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x17,param_3,param_4,param_5);
    goto LAB_418adcd2;
  }
  FUN_418ac760(auStack_a8,param_1,param_4,param_3,0);
  local_ac = &QArrayData::shared_null;
  switch(param_2) {
  case 0:
    pcVar4 = "etch-disabled-text";
    break;
  case 1:
    pcVar4 = "dither-disabled-text";
    break;
  case 2:
    pcVar4 = "scrollbar-middleclick-absolute-position";
    break;
  case 3:
    pcVar4 = "scrollbar-scroll-when-pointer-leaves-control";
    break;
  default:
    goto switchD_418add08_caseD_4;
  case 5:
    ppuVar7 = &QTabWidget::staticMetaObject;
    iVar1 = QMetaObject::cast((QObject *)&QTabWidget::staticMetaObject);
    if (iVar1 != 0) {
      FUN_418ac760(&local_68,param_1,param_4,param_3,0x37,uVar5,puVar6,ppuVar7);
      FUN_418b7f1c(auStack_a8,&local_68);
      FUN_418b80d8(&local_68);
      if (local_78 != 0) {
        uVar3 = *(uint *)(local_78 + 0x18);
        goto LAB_418aded6;
      }
    }
    pcVar4 = "alignment";
    break;
  case 0x11:
    pcVar4 = "scrollview-frame-around-contents";
    break;
  case 0x12:
    pcVar4 = "menubar-altkey-navigation";
    break;
  case 0x13:
    pcVar4 = "combobox-list-mousetracking";
    break;
  case 0x15:
    pcVar4 = "mouse-tracking";
    break;
  case 0x18:
    pcVar4 = "mdi-fill-space-on-maximize";
    break;
  case 0x19:
    pcVar4 = "combobox-popup";
    break;
  case 0x1a:
    if (local_84 == 0) goto switchD_418add08_caseD_4;
    uVar3 = (uint)(*(int *)(local_84 + 0x10) == 0);
    goto LAB_418aded6;
  case 0x1e:
    pcVar4 = "menu-scrollable";
    break;
  case 0x20:
    if ((local_90 != 0) && (*(int *)(*(int *)(local_90 + 4) + 4) != 0)) {
      uVar3 = QColor::rgba();
      goto LAB_418aded6;
    }
    goto switchD_418add08_caseD_4;
  case 0x22:
    pcVar4 = "gridline-color";
    break;
  case 0x23:
    pcVar4 = "lineedit-password-character";
    break;
  case 0x25:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x14);
    FUN_418b80d8(&local_68);
    if (local_58 != '\0') {
LAB_418ade5c:
      uVar3 = 0;
      goto LAB_418aded6;
    }
    goto switchD_418add08_caseD_4;
  case 0x26:
    pcVar4 = "tabbar-prefer-no-arrows";
    break;
  case 0x27:
    pcVar4 = "scrollbar-leftclick-absolute-position";
    break;
  case 0x2c:
    pcVar4 = "spinbox-click-autorepeat-rate";
    break;
  case 0x2e:
    pcVar4 = "opacity";
    break;
  case 0x2f:
    pcVar4 = "menubar-separator";
    break;
  case 0x33:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x41);
    iVar1 = FUN_418b5010(&local_68);
    if (iVar1 != 0) {
      FUN_418b80d8(&local_68);
LAB_418ae00e:
      uVar3 = 1;
      goto LAB_418aded6;
    }
LAB_418adfbe:
    FUN_418b80d8(&local_68);
    goto switchD_418add08_caseD_4;
  case 0x34:
    pcVar4 = "toolbutton-popup-delay";
    break;
  case 0x38:
    pcVar4 = "spincontrol-disable-on-bounds";
    break;
  case 0x3c:
    pcVar4 = "show-decoration-selected";
    break;
  case 0x3d:
    pcVar4 = "activate-on-singleclick";
    break;
  case 0x3e:
    pcVar4 = "scrollbar-contextmenu";
    break;
  case 0x3f:
    pcVar4 = "scrollbar-roll-between-buttons";
    break;
  case 0x43:
    pcVar4 = "tabbar-elide-mode";
    break;
  case 0x44:
    pcVar4 = "button-layout";
    break;
  case 0x45:
    iVar1 = QMetaObject::cast((QObject *)&QComboBox::staticMetaObject);
    if (iVar1 != 0) {
      local_68 = &QArrayData::shared_null;
      this = (QWidget *)
             qt_qFindChild_helper(param_4,&local_68,&QAbstractItemView::staticMetaObject,1);
      FUN_4186e0ca(&local_68);
      if (this != (QWidget *)0x0) {
        QWidget::ensurePolished(this);
        FUN_418ac54c(&local_68,param_1,this,0,0);
        if ((local_4c == 0) && (iVar1 = FUN_418b4fa6(&local_68), iVar1 != 0)) goto LAB_418adfbe;
        FUN_418b80d8(&local_68);
        goto LAB_418ade5c;
      }
    }
    goto switchD_418add08_caseD_4;
  case 0x46:
    pcVar4 = "messagebox-text-interaction-flags";
    break;
  case 0x47:
    pcVar4 = "dialogbuttonbox-buttons-have-icons";
    break;
  case 0x50:
    pcVar4 = "arrow-keys-navigate-into-children";
    break;
  case 0x55:
    pcVar4 = "paint-alternating-row-colors-for-empty-area";
    break;
  case 0x5d:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x4f);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    if (local_78 != 0) {
      if ((*(uint *)(local_78 + 0x18) & 0x21) != 0) goto LAB_418ade5c;
      if ((*(uint *)(local_78 + 0x18) & 0x42) != 0) goto LAB_418ae00e;
    }
    goto switchD_418add08_caseD_4;
  }
  FUN_418a7724(&local_68,pcVar4);
  FUN_41873c7a(&local_ac,local_68,uStack_64);
switchD_418add08_caseD_4:
  if (local_ac[1] == 0) {
LAB_418adf36:
    piVar2 = (int *)FUN_418a9454(param_1);
    uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,param_2,param_3,param_4,param_5);
  }
  else {
    iVar1 = FUN_418b5af4(auStack_94,&local_ac);
    if (iVar1 == 0) goto LAB_418adf36;
    FUN_418b5abe((QVariant *)&local_68,auStack_94,&local_ac);
    uVar3 = QVariant::toInt((bool *)&local_68);
    QVariant::~QVariant((QVariant *)&local_68);
  }
LAB_418aded6:
  FUN_4186e0ca(&local_ac);
  FUN_418b80d8(auStack_a8);
LAB_418adcd2:
  FUN_418b4e78(puVar6);
  return uVar3;
}
