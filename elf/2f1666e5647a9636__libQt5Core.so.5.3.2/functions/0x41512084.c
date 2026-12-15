// 功能：实现 multiArg：处理相关业务逻辑；调用 QString::multiArg、FUN_4150c126、FUN_4150afbc、FUN_4150af72、QMapNodeBase::nextNode，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41512186，根据条件分支处理。
// 名称：multiArg
// 地址：0x41512084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::multiArg(int, QString const**) const */

int QString::multiArg(int param_1,QString **param_2)

{
  undefined4 uVar1;
  int in_r2;
  int iVar2;
  int in_r3;
  QString *pQVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  int iVar6;
  QMapNodeBase *this;
  undefined4 uVar7;
  int iVar8;
  undefined1 *local_48;
  int local_44;
  int local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  local_48 = QMapDataBase::shared_null;
  pQVar3 = *param_2;
  iVar8 = *(int *)(pQVar3 + 4);
  pQVar3 = pQVar3 + *(int *)(pQVar3 + 0xc);
  local_44 = 0;
  while (local_44 < iVar8 + -1) {
    if ((*(short *)(pQVar3 + local_44 * 2) == 0x25) &&
       (local_40 = FUN_4150c126(pQVar3,&local_44,iVar8,999), local_40 != -1)) {
      local_3c[0] = -1;
      local_3c[1] = -1;
      local_3c[2] = -1;
      local_3c[3] = -1;
      FUN_4150afbc(&local_48,&local_40,local_3c);
    }
    else {
      local_44 = local_44 + 1;
    }
  }
  FUN_4150af72(&local_48);
  if (*(int *)(local_48 + 0xc) == 0) {
    this = (QMapNodeBase *)(local_48 + 8);
  }
  else {
    this = *(QMapNodeBase **)(local_48 + 0x14);
  }
  FUN_4150af72(&local_48);
  iVar2 = 0;
  uVar7 = 0xffffffff;
  pQVar4 = (QMapNodeBase *)(local_48 + 8);
  for (; this != pQVar4; this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
    if (in_r2 <= iVar2) goto LAB_41512186;
    *(int *)(this + 0x10) = iVar2;
    iVar2 = iVar2 + 1;
    uVar7 = *(undefined4 *)(this + 0xc);
  }
  if (iVar2 < in_r2) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = 'y';
    local_3c[5] = '\x1d';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qstring.cpp";
    local_30 = "QString QString::multiArg(int, const QString**) const";
    local_2c = "default";
    FUN_414dc7d4((QByteArray *)&local_40,param_2);
    uVar1 = QByteArray::data((QByteArray *)&local_40);
    QMessageLogger::warning
              (local_3c,"QString::arg: %d argument(s) missing in %s",in_r2 - iVar2,uVar1);
    FUN_414d7bbc((QByteArray *)&local_40);
  }
LAB_41512186:
  local_44 = 0;
  do {
    while( true ) {
      if (iVar8 <= local_44) {
        FUN_41509fd4(&local_48);
        return param_1;
      }
      if ((*(short *)(pQVar3 + local_44 * 2) == 0x25) && (local_44 != iVar8 + -1)) break;
LAB_41512208:
      iVar2 = local_44 * 2;
      local_44 = local_44 + 1;
      FUN_414e76c0(param_1,*(undefined2 *)(pQVar3 + iVar2));
    }
    local_40 = FUN_4150c126(pQVar3,&local_44,iVar8,uVar7);
    FUN_4150af72(&local_48);
    if (*(int *)(local_48 + 0xc) == 0) {
LAB_415121f8:
      local_3c[0] = '\0';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      iVar2 = FUN_4150afbc(&local_48,&local_40,local_3c);
    }
    else {
      iVar2 = 0;
      iVar5 = *(int *)(local_48 + 0xc);
      do {
        if (*(int *)(iVar5 + 0xc) < local_40) {
          iVar6 = *(int *)(iVar5 + 8);
        }
        else {
          iVar6 = *(int *)(iVar5 + 4);
          iVar2 = iVar5;
        }
        iVar5 = iVar6;
      } while (iVar6 != 0);
      if ((iVar2 == 0) || (local_40 < *(int *)(iVar2 + 0xc))) goto LAB_415121f8;
    }
    if ((local_40 == -1) || (*(int *)(iVar2 + 0x10) == -1)) goto LAB_41512208;
    append((QString *)param_1,*(QString **)(in_r3 + *(int *)(iVar2 + 0x10) * 4));
  } while( true );
}
