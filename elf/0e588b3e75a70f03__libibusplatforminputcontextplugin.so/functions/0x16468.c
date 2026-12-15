// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00015f30、FUN_00016264、FUN_00016280、FUN_00016290、FUN_000162a0，使用字符串 "Destroy"，并访问全局量 LAB_00016872，按多分支选择处理路径。
// 名称：FUN_00016468
// 地址：0x16468
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00016468(QList *param_1,int param_2,int param_3,int *param_4)

{
  QDBusPendingReplyData *this;
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  QDBusPendingCall *pQVar4;
  undefined4 *puVar5;
  QDBusPendingReplyData aQStack_3c [4];
  undefined4 local_38;
  undefined4 *local_34;
  undefined1 auStack_30 [4];
  QString aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar5 = (undefined4 *)*param_4;
      if (param_3 == 0) {
switchD_00016824_caseD_b:
        if (*(int *)param_4[1] == 0) {
          uVar1 = FUN_00015f30();
          *puVar5 = uVar1;
          return;
        }
        goto switchD_00016824_caseD_c;
      }
      switch(param_3) {
      case 0xb:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
        goto switchD_00016824_caseD_b;
      default:
switchD_00016824_caseD_c:
        *puVar5 = 0xffffffff;
        return;
      }
    }
    if (param_2 != 10) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    piVar3 = (int *)param_4[1];
    if ((*piVar3 == 0x16265) && (piVar3[1] == 0)) {
      *puVar5 = 0;
    }
    if (*piVar3 == 0x16281) {
      if (piVar3[1] == 0) {
        *puVar5 = 1;
        goto LAB_00016872;
      }
LAB_00016896:
      if ((*piVar3 == 0x162b1) && (piVar3[1] == 0)) {
        *puVar5 = 4;
      }
    }
    else {
LAB_00016872:
      if (*piVar3 != 0x16291) {
LAB_00016884:
        if (*piVar3 == 0x162a1) {
          if (piVar3[1] != 0) goto LAB_000168a8;
          *puVar5 = 3;
        }
        goto LAB_00016896;
      }
      if (piVar3[1] == 0) {
        *puVar5 = 2;
        goto LAB_00016884;
      }
    }
LAB_000168a8:
    if ((*piVar3 == 0x162c1) && (piVar3[1] == 0)) {
      *puVar5 = 5;
    }
    if (*piVar3 == 0x162f1) {
      if (piVar3[1] == 0) {
        *puVar5 = 6;
        goto LAB_000168cc;
      }
      goto LAB_000168f0;
    }
LAB_000168cc:
    if (*piVar3 == 0x16301) {
      if (piVar3[1] == 0) {
        *puVar5 = 7;
        goto LAB_000168de;
      }
LAB_00016902:
      if ((*piVar3 == 0x16331) && (piVar3[1] == 0)) {
        *puVar5 = 10;
      }
    }
    else {
LAB_000168de:
      if (*piVar3 != 0x16311) {
LAB_000168f0:
        if (*piVar3 == 0x16321) {
          if (piVar3[1] != 0) goto LAB_00016914;
          *puVar5 = 9;
        }
        goto LAB_00016902;
      }
      if (piVar3[1] == 0) {
        *puVar5 = 8;
        goto LAB_000168f0;
      }
    }
LAB_00016914:
    if ((*piVar3 == 0x16341) && (piVar3[1] == 0)) {
      *puVar5 = 0xb;
    }
    if (*piVar3 == 0x16361) {
      if (piVar3[1] == 0) {
        *puVar5 = 0xc;
        goto LAB_00016938;
      }
    }
    else {
LAB_00016938:
      if (*piVar3 == 0x16371) {
        if (piVar3[1] != 0) goto LAB_0001695c;
        *puVar5 = 0xd;
      }
      if ((*piVar3 == 0x16381) && (piVar3[1] == 0)) {
        *puVar5 = 0xe;
      }
    }
LAB_0001695c:
    if (*piVar3 == 0x16391) {
      if (piVar3[1] != 0) goto LAB_00016980;
      *puVar5 = 0xf;
    }
    if ((*piVar3 == 0x163b9) && (piVar3[1] == 0)) {
      *puVar5 = 0x10;
    }
LAB_00016980:
    if ((*piVar3 == 0x163e1) && (piVar3[1] == 0)) {
      *puVar5 = 0x11;
    }
    if (*piVar3 != 0x16411) {
      return;
    }
    if (piVar3[1] == 0) {
      *puVar5 = 0x12;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00016264(param_1,param_4[1]);
    break;
  case 1:
    FUN_00016280();
    break;
  case 2:
    FUN_00016290();
    break;
  case 3:
    FUN_000162a0();
    break;
  case 4:
    FUN_000162b0();
    break;
  case 5:
    FUN_000162c0(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  case 6:
    FUN_000162f0();
    break;
  case 7:
    FUN_00016300();
    break;
  case 8:
    FUN_00016310();
    break;
  case 9:
    FUN_00016320();
    break;
  case 10:
    FUN_00016330();
    break;
  case 0xb:
    FUN_00016340(param_1,param_4[1]);
    break;
  case 0xc:
    FUN_00016360();
    break;
  case 0xd:
    FUN_00016370();
    break;
  case 0xe:
    FUN_00016380();
    break;
  case 0xf:
    FUN_00016390(param_1,param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 0x10:
    FUN_000163b8(param_1,param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 0x11:
    FUN_000163e0(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined1 *)param_4[3]);
    break;
  case 0x12:
    FUN_00016410(param_1,param_4[1]);
    break;
  case 0x13:
    pcVar2 = "Destroy";
    goto LAB_00016572;
  case 0x14:
    pcVar2 = "Disable";
    goto LAB_00016572;
  case 0x15:
    pcVar2 = "Enable";
    goto LAB_00016572;
  case 0x16:
    pcVar2 = "FocusIn";
    goto LAB_00016572;
  case 0x17:
    pcVar2 = "FocusOut";
    goto LAB_00016572;
  case 0x18:
    local_34 = &QListData::shared_null;
    FUN_00014718(&local_28,"GetEngine");
    FUN_0001479a(auStack_30,local_28,uStack_24);
    QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_2c,param_1);
    QDBusPendingReplyData::QDBusPendingReplyData((QDBusPendingReplyData *)&local_38);
    QDBusPendingReplyData::assign((QDBusPendingCall *)&local_38);
    FUN_000161a8((QDBusPendingReplyData *)&local_38);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_2c);
    FUN_000147b4(auStack_30);
    FUN_000148b0(&local_34);
    pQVar4 = (QDBusPendingCall *)*param_4;
    if (pQVar4 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar4);
      FUN_000161a8(pQVar4);
    }
    goto LAB_0001665c;
  case 0x19:
    local_34 = &QListData::shared_null;
    FUN_00014718(&local_28,"IsEnabled");
    FUN_0001479a(auStack_30,local_28,uStack_24);
    QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_2c,param_1);
    QDBusPendingReplyData::QDBusPendingReplyData((QDBusPendingReplyData *)&local_38);
    QDBusPendingReplyData::assign((QDBusPendingCall *)&local_38);
    FUN_00016b44((QDBusPendingReplyData *)&local_38);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_2c);
    FUN_000147b4(auStack_30);
    FUN_000148b0(&local_34);
    pQVar4 = (QDBusPendingCall *)*param_4;
    if (pQVar4 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar4);
      FUN_00016b44(pQVar4);
    }
LAB_0001665c:
    this = (QDBusPendingReplyData *)&local_38;
    goto LAB_0001665e;
  case 0x1a:
    FUN_00014d24(&local_28,param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    pQVar4 = (QDBusPendingCall *)*param_4;
    if (pQVar4 != (QDBusPendingCall *)0x0) {
      QDBusPendingReplyData::assign(pQVar4);
      FUN_00016b44(pQVar4);
    }
    goto LAB_000166fc;
  case 0x1b:
    FUN_00016aa4(&local_28,param_1,param_4[1],*(undefined4 *)param_4[2]);
    goto LAB_00016710;
  case 0x1c:
    pcVar2 = "Reset";
LAB_00016572:
    local_34 = &QListData::shared_null;
    this = (QDBusPendingReplyData *)&local_38;
    FUN_00014718(&local_28,pcVar2);
    FUN_0001479a(auStack_30,local_28,uStack_24);
    QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_2c,param_1);
    FUN_000148c6(this,aQStack_2c);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_2c);
    FUN_000147b4(auStack_30);
    FUN_000148b0(&local_34);
    if (*param_4 != 0) {
      FUN_00016a88(*param_4,this);
    }
LAB_0001665e:
    QDBusPendingReplyData::~QDBusPendingReplyData(this);
    break;
  case 0x1d:
    this = aQStack_3c;
    local_38 = *(undefined4 *)param_4[1];
    local_34 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_28,3,&local_38,0);
    FUN_00014b7a(&local_34,(QVariant *)&local_28);
    QVariant::~QVariant((QVariant *)&local_28);
    FUN_00014718((QVariant *)&local_28,"SetCapabilities");
    FUN_0001479a(auStack_30,local_28,uStack_24);
    QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_2c,param_1);
    goto LAB_0001677c;
  case 0x1e:
    FUN_00014bac(&local_28,param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3],*(undefined4 *)param_4[4]);
LAB_00016710:
    if (*param_4 != 0) {
      FUN_00016a88(*param_4,&local_28);
    }
LAB_000166fc:
    this = (QDBusPendingReplyData *)&local_28;
    goto LAB_0001665e;
  case 0x1f:
    this = (QDBusPendingReplyData *)&local_38;
    local_34 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_28,10,(void *)param_4[1],0);
    FUN_00014b7a(&local_34,(QVariant *)&local_28);
    QVariant::~QVariant((QVariant *)&local_28);
    FUN_00014718((QVariant *)&local_28,"SetEngine");
    FUN_0001479a(auStack_30,local_28,uStack_24);
    QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_2c,param_1);
LAB_0001677c:
    FUN_000148c6(this,(QDBusPendingCall *)aQStack_2c);
    QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_2c);
    FUN_000147b4(auStack_30);
    FUN_000148b0(&local_34);
    if (*param_4 != 0) {
      FUN_00016a88(*param_4,this);
    }
    goto LAB_0001665e;
  }
  return;
}
