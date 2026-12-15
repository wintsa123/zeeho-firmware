// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QEvent、FUN_41ad6afe、QMouseEvent，使用字符串 "QEvent(this = 0x0)"，并访问全局量 LAB_41ae9bcc，按多分支选择处理路径。
// 名称：operator<<
// 地址：0x41ae9bb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QEvent const*) */

undefined4 operator<<(undefined4 param_1,int *param_2,QMouseEvent *param_3)

{
  short sVar1;
  undefined4 uVar2;
  QTextStream *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined8 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  char *local_68;
  char *local_64;
  undefined8 uStack_58;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_3 == (QMouseEvent *)0x0) {
    uVar2 = FUN_41ad6b32(param_2,"QEvent(this = 0x0)");
    goto LAB_41ae9bcc;
  }
  sVar1 = *(short *)(param_3 + 8);
  iVar5 = *param_2;
  switch(sVar1) {
  case 0:
    pcVar7 = "None";
    break;
  case 1:
    pcVar7 = "Timer";
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    if (sVar1 == 3) {
      pcVar7 = "MouseButtonRelease";
    }
    else if (sVar1 == 5) {
      pcVar7 = "MouseMove";
    }
    else if (sVar1 == 2) {
      pcVar7 = "MouseButtonPress";
    }
    else {
      pcVar7 = "MouseButtonDblClick";
    }
    puVar6 = &local_38;
    *(undefined1 *)(iVar5 + 0x14) = 0;
    FUN_41ad6afe(puVar6,param_2);
    uVar2 = FUN_41ad6b32(puVar6,"QMouseEvent(");
    uVar2 = FUN_41ad6b32(uVar2,pcVar7);
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7345);
    QTextStream::operator<<((QTextStream *)*puVar4,*(uint *)(param_3 + 0x2c));
    uVar2 = FUN_41ad6b0a(puVar4);
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7345);
    hex((QTextStream *)*puVar4);
    uVar2 = FUN_41ad6b1e(puVar4,*(undefined4 *)(param_3 + 0x30));
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7345);
    hex((QTextStream *)*puVar4);
    puVar4 = (undefined4 *)FUN_41ad6b1e(puVar4,*(undefined4 *)(param_3 + 0xc));
    dec((QTextStream *)*puVar4);
    iVar5 = QMouseEvent::source(param_3);
    if (iVar5 != 0) {
      uVar2 = FUN_41ad6b32(puVar6,", source = ");
      FUN_41ad6b1e(uVar2,iVar5);
    }
    FUN_41ade9a8(puVar6,0x29);
    goto LAB_41aea000;
  case 6:
  case 7:
  case 0x33:
    if (sVar1 == 7) {
      pcVar7 = "KeyRelease";
    }
    else if (sVar1 == 0x33) {
      pcVar7 = "ShortcutOverride";
    }
    else {
      pcVar7 = "KeyPress";
    }
    *(undefined1 *)(iVar5 + 0x14) = 0;
    uVar2 = FUN_41ad6b32(param_2,"QKeyEvent(");
    uVar2 = FUN_41ad6b32(uVar2,pcVar7);
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7345);
    hex((QTextStream *)*puVar4);
    uVar2 = FUN_41ad6b1e(puVar4,*(undefined4 *)(param_3 + 0x18));
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7345);
    hex((QTextStream *)*puVar4);
    uVar2 = QKeyEvent::modifiers((QKeyEvent *)param_3);
    uVar2 = FUN_41ad6b1e(puVar4,uVar2);
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7340);
    local_38._0_4_ = *(undefined4 *)(param_3 + 0x14);
    FUN_41ad6a76();
    pQVar3 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar4,'\"');
    pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)&local_38);
    QTextStream::operator<<(pQVar3,'\"');
    uVar2 = FUN_41ad6b0a(puVar4);
    puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,&DAT_41bc7344);
    if ((int)((uint)(byte)param_3[0x2a] << 0x1f) < 0) {
      pcVar7 = "true";
    }
    else {
      pcVar7 = "false";
    }
    QTextStream::operator<<((QTextStream *)*puVar4,pcVar7);
    uVar2 = FUN_41ad6b0a(puVar4);
    uVar2 = FUN_41ad6b32(uVar2,&DAT_41bc7345);
    uVar2 = FUN_41ad6b1e(uVar2,*(undefined2 *)(param_3 + 0x28));
    FUN_41ade9a8(uVar2,0x29);
    FUN_41ad6ade((QString *)&local_38);
    goto LAB_41aea0ea;
  case 8:
    pcVar7 = "FocusIn";
    break;
  case 9:
    pcVar7 = "FocusOut";
    break;
  case 10:
    pcVar7 = "Enter";
    break;
  case 0xb:
    pcVar7 = "Leave";
    break;
  case 0xc:
    pcVar7 = "Paint";
    break;
  case 0xd:
    pcVar7 = "Move";
    break;
  case 0xe:
    pcVar7 = "Resize";
    break;
  case 0xf:
    pcVar7 = "Create";
    break;
  case 0x10:
    pcVar7 = "Destroy";
    break;
  case 0x11:
    pcVar7 = "Show";
    break;
  case 0x12:
    pcVar7 = "Hide";
    break;
  case 0x13:
    pcVar7 = "Close";
    break;
  case 0x14:
    pcVar7 = "Quit";
    break;
  case 0x15:
    pcVar7 = "ParentChange";
    break;
  default:
    *(undefined1 *)(iVar5 + 0x14) = 0;
    puVar4 = (undefined4 *)FUN_41ad6b32(param_2,&DAT_41bc739c);
    QTextStream::operator<<((QTextStream *)*puVar4,param_3);
    uVar2 = FUN_41ad6b0a(puVar4);
    uVar2 = FUN_41ad6b32(uVar2,", type = ");
    uVar2 = FUN_41ad6b1e(uVar2,*(undefined2 *)(param_3 + 8));
    goto LAB_41aea2e4;
  case 0x18:
    pcVar7 = "WindowActivate";
    break;
  case 0x19:
    pcVar7 = "WindowDeactivate";
    break;
  case 0x1a:
    pcVar7 = "ShowToParent";
    break;
  case 0x1b:
    pcVar7 = "HideToParent";
    break;
  case 0x27:
    pcVar7 = "PaletteChange";
    break;
  case 0x3c:
    pcVar7 = "DragEnter";
    break;
  case 0x3d:
    pcVar7 = "DragMove";
    break;
  case 0x3e:
    pcVar7 = "DragLeave";
    break;
  case 0x3f:
    pcVar7 = "Drop";
    break;
  case 0x44:
    pcVar7 = "ChildAdded";
    goto LAB_41ae9ef6;
  case 0x45:
    pcVar7 = "ChildPolished";
    goto LAB_41ae9ef6;
  case 0x47:
    pcVar7 = "ChildRemoved";
LAB_41ae9ef6:
    *(undefined1 *)(iVar5 + 0x14) = 0;
    uVar2 = FUN_41ad6b32(param_2,"QChildEvent(");
    uVar2 = FUN_41ad6b32(uVar2,pcVar7);
    puVar6 = &local_40;
    uVar2 = FUN_41ad6b32(uVar2,&DAT_41bc7345);
    FUN_41ad6afe(puVar6,uVar2);
    operator<<(&local_38,puVar6,*(undefined4 *)(param_3 + 0xc));
    FUN_41ad6ecc(&local_38);
LAB_41aea000:
    FUN_41ad6ecc(puVar6);
    goto LAB_41aea0ea;
  case 0x4a:
    pcVar7 = "PolishRequest";
    break;
  case 0x4b:
    pcVar7 = "Polish";
    break;
  case 0x4d:
    pcVar7 = "UpdateRequest";
    break;
  case 0x5b:
    pcVar7 = "Style";
    break;
  case 0x61:
    pcVar7 = "FontChange";
    break;
  case 99:
    pcVar7 = "ActivationChange";
    break;
  case 100:
    pcVar7 = "StyleChange";
    break;
  case 0x6f:
    pcVar7 = "WhatsThis";
    break;
  case 0x70:
    pcVar7 = "StatusTip";
    break;
  case 0x74:
    pcVar7 = "FileOpen";
    break;
  case 0x7e:
    pcVar7 = "ZOrderChange";
    break;
  case 0x7f:
    pcVar7 = "HoverEnter";
    break;
  case 0x80:
    pcVar7 = "HoverLeave";
    break;
  case 0x81:
    pcVar7 = "HoverMove";
    break;
  case 0x83:
    pcVar7 = "ParentAboutToChange";
    break;
  case 0x9b:
    pcVar7 = "GraphicsSceneMouseMove";
    break;
  case 0x9c:
    pcVar7 = "GraphicsSceneMousePress";
    break;
  case 0x9d:
    pcVar7 = "GraphicsSceneMouseRelease";
    break;
  case 0x9e:
    pcVar7 = "GraphicsSceneMouseDoubleClick";
    break;
  case 0x9f:
    pcVar7 = "GraphicsSceneContextMenu";
    break;
  case 0xa0:
    pcVar7 = "GraphicsSceneHoverEnter";
    break;
  case 0xa1:
    pcVar7 = "GraphicsSceneHoverMove";
    break;
  case 0xa2:
    pcVar7 = "GraphicsSceneHoverLeave";
    break;
  case 0xa3:
    pcVar7 = "GraphicsSceneHelp";
    break;
  case 0xa4:
    pcVar7 = "GraphicsSceneDragEnter";
    break;
  case 0xa5:
    pcVar7 = "GraphicsSceneDragMove";
    break;
  case 0xa6:
    pcVar7 = "GraphicsSceneDragLeave";
    break;
  case 0xa7:
    pcVar7 = "GraphicsSceneDrop";
    break;
  case 0xa8:
    pcVar7 = "GraphicsSceneWheel";
    break;
  case 0xa9:
    pcVar7 = "KeyboardLayoutChange";
    break;
  case 0xaa:
    pcVar7 = "DynamicPropertyChange";
    break;
  case 0xb5:
    pcVar7 = "GraphicsSceneResize";
    break;
  case 0xb6:
    pcVar7 = "GraphicsSceneMove";
    break;
  case 0xb7:
    pcVar7 = "CursorChange";
    break;
  case 0xb8:
    pcVar7 = "ToolTipChange";
    break;
  case 0xba:
    pcVar7 = "GrabMouse";
    break;
  case 0xbb:
    pcVar7 = "UngrabMouse";
    break;
  case 0xbc:
    pcVar7 = "GrabKeyboard";
    break;
  case 0xbd:
    pcVar7 = "UngrabKeyboard";
    break;
  case 0xc2:
    pcVar7 = "TouchBegin";
    goto LAB_41ae9d80;
  case 0xc3:
    pcVar7 = "TouchUpdate";
    goto LAB_41ae9d80;
  case 0xc4:
    pcVar7 = "TouchEnd";
LAB_41ae9d80:
    puVar6 = &uStack_58;
    *(undefined1 *)(iVar5 + 0x14) = 0;
    FUN_41ad6afe(puVar6,param_2);
    uVar2 = FUN_41ad6b32(puVar6,"QTouchEvent(");
    uVar2 = FUN_41ad6b32(uVar2,pcVar7);
    uVar2 = FUN_41ad6b32(uVar2," states: ");
    FUN_41ad6afe(&local_40,uVar2);
    local_44 = *(undefined4 *)(param_3 + 0x20);
    FUN_41aea588(&local_38,&local_40,&local_44);
    FUN_41ad6ecc(&local_38);
    FUN_41ad6ecc(&local_40);
    FUN_41ad9dce((int)&uStack_58 + 4,param_3 + 0x24);
    iVar5 = *(int *)(uStack_58._4_4_ + 0xc) - *(int *)(uStack_58._4_4_ + 8);
    uVar2 = FUN_41ad6b32(puVar6,&DAT_41bc7345);
    uVar2 = FUN_41ad6b1e(uVar2,iVar5);
    FUN_41ad6b32(uVar2," points: ");
    local_68 = " stationary";
    local_64 = " moved";
    for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
      if (iVar8 != 0) {
        FUN_41ad6b32(puVar6,&DAT_41bc7345);
      }
      FUN_41ad6afe(auStack_50,puVar6);
      uVar9 = QTouchEvent::TouchPoint::pos
                        ((TouchPoint *)
                         (uStack_58._4_4_ + 0x10 + (*(int *)(uStack_58._4_4_ + 8) + iVar8) * 4));
      local_40 = uVar9;
      operator<<(auStack_4c,auStack_50,&local_40);
      uVar2 = FUN_41ade9a8(auStack_4c,0x20);
      FUN_41ad6afe(auStack_48,uVar2);
      QTouchEvent::TouchPoint::rect
                ((TouchPoint *)
                 (uStack_58._4_4_ + 0x10 + (*(int *)(uStack_58._4_4_ + 8) + iVar8) * 4));
      local_38._0_4_ = extraout_s0;
      local_38._4_4_ = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      operator<<(&local_44,auStack_48,&local_38);
      FUN_41ad6ecc(&local_44);
      FUN_41ad6ecc(auStack_48);
      FUN_41ad6ecc(auStack_4c);
      FUN_41ad6ecc(auStack_50);
      uVar2 = QTouchEvent::TouchPoint::state
                        ((TouchPoint *)
                         (uStack_58._4_4_ + 0x10 + (*(int *)(uStack_58._4_4_ + 8) + iVar8) * 4));
      switch(uVar2) {
      case 1:
        pcVar7 = " pressed";
        break;
      case 2:
        pcVar7 = local_64;
        break;
      default:
        goto switchD_41ae9edc_caseD_3;
      case 4:
        pcVar7 = local_68;
        break;
      case 8:
        pcVar7 = " released";
      }
      FUN_41ad6b32(puVar6,pcVar7);
switchD_41ae9edc_caseD_3:
    }
    FUN_41ade9a8(puVar6,0x29);
    FUN_41ad9e36((int)&uStack_58 + 4);
    goto LAB_41aea000;
  case 0xc6:
    pcVar7 = "Gesture";
  }
  *(undefined1 *)(iVar5 + 0x14) = 0;
  uVar2 = FUN_41ade9a8(param_2,0x51);
  uVar2 = FUN_41ad6b32(uVar2,pcVar7);
  puVar4 = (undefined4 *)FUN_41ad6b32(uVar2,"Event(");
  QTextStream::operator<<((QTextStream *)*puVar4,param_3);
  uVar2 = FUN_41ad6b0a(puVar4);
LAB_41aea2e4:
  FUN_41ade9a8(uVar2,0x29);
LAB_41aea0ea:
  uVar2 = FUN_41aea502(param_2);
LAB_41ae9bcc:
  FUN_41ad6afe(param_1,uVar2);
  return param_1;
}
