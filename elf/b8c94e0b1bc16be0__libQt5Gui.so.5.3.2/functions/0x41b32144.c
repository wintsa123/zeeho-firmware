// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34850、FUN_41b34222、QTextFormat::hasProperty、QTextFormat::intProperty、QTextFormat::clearProperty，使用字符串 "Courier New,courier"，并访问全局量 LAB_41b317fe，按多分支选择处理路径。
// 名称：FUN_41b32144
// 地址：0x41b32144
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b32144(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QVariant *pQVar4;
  int iVar5;
  QTextFormat *this;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = FUN_41b34850();
  iVar5 = *param_1 + *(int *)(iVar2 + 0xc) * 0x9c + *(int *)(*param_1 + 0xc);
  this = (QTextFormat *)(iVar2 + 0x18);
  QTextFormat::operator=(this,(QTextFormat *)(iVar5 + 0x18));
  if (*(int *)(iVar2 + 0x14) == 0x35) {
    uVar3 = 0;
LAB_41b317fe:
    FUN_41b34222(iVar2 + 0x20,uVar3);
  }
  else {
    iVar1 = QTextFormat::hasProperty(iVar5 + 0x20);
    if (iVar1 != 0) {
      uVar3 = QTextFormat::intProperty((QTextFormat *)(iVar5 + 0x20),0x801);
      goto LAB_41b317fe;
    }
  }
  if ((*(ushort *)(iVar5 + 0x28) & 0x380) == 0x180) {
    *(ushort *)(iVar2 + 0x28) = *(ushort *)(iVar2 + 0x28) & 0xfc7f | 0x180;
  }
  if ((*(int *)(iVar5 + 0x14) == 0x2d) && (*(int *)(iVar2 + 0x14) != 0x34)) {
LAB_41b31828:
    if (((*(ushort *)(iVar2 + 0x28) & 0x380) != 0x80) ||
       ((*(ushort *)(iVar5 + 0x28) & 0x380) != 0x80)) {
      QTextFormat::clearProperty((int)this);
    }
  }
  else {
    iVar1 = QTextFormat::hasProperty(iVar5 + 0x20);
    if (iVar1 == 0) {
      QTextFormat::clearProperty(iVar2 + 0x20);
    }
    else {
      uVar3 = FUN_41b34348(iVar5 + 0x20);
      FUN_41b343c8(iVar2 + 0x20,uVar3);
    }
    if ((*(int *)(iVar5 + 0x14) != 0x2e) || (1 < *(int *)(iVar2 + 0x14) - 0x2fU)) goto LAB_41b31828;
  }
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
  QTextFormat::clearProperty((int)this);
  *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar5 + 0x78);
  *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) & 0xfc;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  uVar3 = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x8c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x90) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x94) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x98) = 0xffffffff;
  switch(*(undefined4 *)(iVar2 + 0x14)) {
  case 2:
    FUN_41b34324(this,1);
    iVar5 = 0;
    while( true ) {
      iVar1 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar5) break;
      local_34 = *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 8) + iVar5) * 4 + 0x10);
      FUN_41ad6a76();
      FUN_41ae827e((QGuiApplication *)&local_30,&DAT_41bcd127);
      iVar1 = QString::compare(&local_34,local_30,uStack_2c,0);
      if ((iVar1 == 0) &&
         (*(int *)(*(int *)(*(int *)(iVar2 + 8) + (*(int *)(*(int *)(iVar2 + 8) + 8) + iVar5) * 4 +
                           0x14) + 4) != 0)) {
        *(byte *)(iVar2 + 0x29) = *(byte *)(iVar2 + 0x29) | 4;
        QTextCharFormat::setUnderlineStyle(this,1);
        QGuiApplication::palette((QGuiApplication *)&local_30);
        uVar3 = QPalette::brush((QPalette *)&local_30,4,0xe);
        FUN_41b3426a(this,uVar3);
        QPalette::~QPalette((QPalette *)&local_30);
      }
      iVar5 = iVar5 + 2;
      FUN_41ad6ade(&local_34);
    }
    break;
  case 3:
  case 4:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    QVariant::QVariant((QVariant *)&local_30,true);
    pQVar4 = (QVariant *)0x2004;
    goto LAB_41b319f2;
  case 5:
    iVar2 = 1;
    goto LAB_41b31a06;
  case 6:
    iVar2 = -1;
LAB_41b31a06:
    QVariant::QVariant((QVariant *)&local_30,iVar2);
    pQVar4 = (QVariant *)0x2002;
    goto LAB_41b319f2;
  case 7:
  case 8:
    FUN_41b342b2(this,0x4b);
    break;
  case 0xd:
    FUN_41b342b2(this,0x4b);
    QVariant::QVariant((QVariant *)&local_30,3);
    QTextFormat::setProperty((int)this,(QVariant *)0x2002);
    QVariant::~QVariant((QVariant *)&local_30);
    uVar3 = 0x12;
    goto LAB_41b31a4c;
  case 0xe:
    FUN_41b342b2(this,0x4b);
    QVariant::QVariant((QVariant *)&local_30,2);
    QTextFormat::setProperty((int)this,(QVariant *)0x2002);
    QVariant::~QVariant((QVariant *)&local_30);
    uVar3 = 0x10;
    goto LAB_41b31a4c;
  case 0xf:
    FUN_41b342b2(this,0x4b);
    QVariant::QVariant((QVariant *)&local_30,1);
    QTextFormat::setProperty((int)this,(QVariant *)0x2002);
    QVariant::~QVariant((QVariant *)&local_30);
    uVar3 = 0xe;
LAB_41b31a4c:
    *(undefined4 *)(iVar2 + 0x7c) = uVar3;
    uVar3 = 0xc;
LAB_41b31a50:
    *(undefined4 *)(iVar2 + 0x84) = uVar3;
    break;
  case 0x10:
    FUN_41b342b2(this,0x4b);
    QVariant::QVariant((QVariant *)&local_30,0);
    QTextFormat::setProperty((int)this,(QVariant *)0x2002);
    QVariant::~QVariant((QVariant *)&local_30);
    goto switchD_41b318d4_caseD_13;
  case 0x11:
    FUN_41b342b2(this,0x4b);
    QVariant::QVariant((QVariant *)&local_30,-1);
    QTextFormat::setProperty((int)this,(QVariant *)0x2002);
    QVariant::~QVariant((QVariant *)&local_30);
    *(undefined4 *)(iVar2 + 0x7c) = 0xc;
    uVar3 = 4;
    goto LAB_41b31a50;
  case 0x13:
    goto switchD_41b318d4_caseD_13;
  case 0x14:
    goto switchD_41b318d4_caseD_14;
  case 0x16:
    goto switchD_41b318d4_caseD_16;
  case 0x17:
    uVar3 = 0xfffffffc;
switchD_41b318d4_caseD_16:
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    iVar5 = FUN_41b314ec(iVar2,param_1);
    if (iVar5 != 0) {
      return;
    }
    goto switchD_41b318d4_caseD_13;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    FUN_41ae346c(&local_30,"Courier New,courier",0xffffffff);
    FUN_41b3428e(this,&local_30);
    FUN_41ad6ade(&local_30);
    goto LAB_41b31b34;
  case 0x1e:
    QString::operator=((QString *)(iVar2 + 4),0x2028);
    uVar3 = 1;
    goto LAB_41b31b48;
  case 0x20:
    uVar3 = 2;
    goto LAB_41b31bd2;
  case 0x21:
    uVar3 = 1;
LAB_41b31bd2:
    FUN_41b34300(this,uVar3);
    break;
  case 0x22:
    FUN_41ae346c(&local_30,"Courier New,courier",0xffffffff);
    FUN_41b3428e(this,&local_30);
    FUN_41ad6ade(&local_30);
    *(undefined4 *)(iVar2 + 0x84) = 0xc;
    *(undefined4 *)(iVar2 + 0x78) = 1;
    *(undefined4 *)(iVar2 + 0x7c) = 0xc;
LAB_41b31b34:
    FUN_41b342dc(this,1);
    break;
  case 0x23:
    *(undefined4 *)(iVar2 + 0x7c) = 0xc;
    *(undefined4 *)(iVar2 + 0x84) = 0xc;
    *(undefined4 *)(iVar2 + 0x88) = 0x28;
    *(undefined4 *)(iVar2 + 0x80) = 0x28;
    break;
  case 0x27:
    uVar3 = 8;
    goto LAB_41b31acc;
  case 0x29:
    *(undefined4 *)(iVar2 + 0x88) = 0x1e;
    break;
  case 0x2a:
    QTextCharFormat::setUnderlineStyle(this,1);
    break;
  case 0x2b:
    QVariant::QVariant((QVariant *)&local_30,true);
    pQVar4 = (QVariant *)0x2007;
LAB_41b319f2:
    QTextFormat::setProperty((int)this,pQVar4);
    QVariant::~QVariant((QVariant *)&local_30);
    break;
  case 0x2c:
    uVar3 = 2;
LAB_41b31b48:
    *(undefined4 *)(iVar2 + 0x78) = uVar3;
    break;
  case 0x2f:
    uVar3 = 1;
    goto LAB_41b31bc2;
  case 0x30:
    FUN_41b342b2(this,0x4b);
switchD_41b318d4_caseD_14:
    uVar3 = 0x84;
LAB_41b31bc2:
    FUN_41b343c8(iVar2 + 0x20,uVar3);
  }
  return;
switchD_41b318d4_caseD_13:
  uVar3 = 0xc;
LAB_41b31acc:
  *(undefined4 *)(iVar2 + 0x7c) = uVar3;
  goto LAB_41b31a50;
}
