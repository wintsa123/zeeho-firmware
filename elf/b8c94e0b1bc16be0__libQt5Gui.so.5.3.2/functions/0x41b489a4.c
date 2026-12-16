// 功能：实现 rectValue：处理相关业务逻辑；调用 QCss::Declaration::rectValue、QVariant::userType、QVariant::constData、QVariant::convert、QVariant::toStringList，操作全局量 LAB_41b489c2、DAT_41bce3d0，根据条件分支处理，返回处理结果。
// 名称：rectValue
// 地址：0x41b489a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::rectValue() const */

void QCss::Declaration::rectValue(void)

{
  int *in_r0;
  int *piVar1;
  undefined4 uVar2;
  bool *pbVar3;
  int iVar4;
  int iVar5;
  int *in_r1;
  int iVar6;
  int iVar7;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  QVariant aQStack_48 [16];
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar7 = *in_r1;
  iVar6 = *(int *)(iVar7 + 0xc);
  if (*(int *)(iVar6 + 4) != 1) {
    *in_r0 = 0;
    in_r0[1] = 0;
LAB_41b489c2:
    in_r0[2] = -1;
    in_r0[3] = -1;
    return;
  }
  if ((*(uint *)(iVar7 + 0x18) & 0x3fffffff) != 0) {
    iVar6 = ::QVariant::userType();
    if (iVar6 == 0x13) {
      piVar1 = (int *)::QVariant::constData();
      local_38 = *piVar1;
      iStack_34 = piVar1[1];
      local_30 = piVar1[2];
      local_2c = piVar1[3];
    }
    else {
      local_38 = 0;
      iStack_34 = 0;
      local_30 = -1;
      local_2c = -1;
      iVar6 = ::QVariant::convert(iVar7 + 0x10,(void *)0x13);
      if (iVar6 == 0) {
        *in_r0 = 0;
        in_r0[1] = 0;
        goto LAB_41b489c2;
      }
    }
    *in_r0 = local_38;
    in_r0[1] = iStack_34;
    in_r0[2] = local_30;
    in_r0[3] = local_2c;
    return;
  }
  if (*(int *)(iVar6 + *(int *)(iVar6 + 0xc)) != 9) {
    *in_r0 = 0;
    in_r0[1] = 0;
    goto LAB_41b489c2;
  }
  ::QVariant::toStringList();
  iVar6 = FUN_41b4cab4(auStack_50);
  if (iVar6 == 2) {
    uVar2 = FUN_41b4cabe(auStack_50,0);
    FUN_41ae827e(&local_38,&DAT_41bce3d0);
    iVar6 = QString::compare(uVar2,local_38,iStack_34,1);
    if (iVar6 == 0) {
      uVar2 = FUN_41b0be24(auStack_50,1);
      QString::split(auStack_4c,uVar2,0x20,1,1);
      iVar6 = FUN_41b4cab4(auStack_4c);
      if (iVar6 == 4) {
        pbVar3 = (bool *)FUN_41b0be24(auStack_4c,0);
        iVar6 = QString::toInt(pbVar3,0);
        pbVar3 = (bool *)FUN_41b0be24(auStack_4c,1);
        iVar7 = QString::toInt(pbVar3,0);
        pbVar3 = (bool *)FUN_41b0be24(auStack_4c,2);
        iVar4 = QString::toInt(pbVar3,0);
        pbVar3 = (bool *)FUN_41b0be24(auStack_4c,3);
        iVar5 = QString::toInt(pbVar3,0);
        local_30 = iVar6 + iVar4 + -1;
        iVar4 = *in_r1;
        local_2c = iVar5 + iVar7 + -1;
        local_38 = iVar6;
        iStack_34 = iVar7;
        ::QVariant::QVariant(aQStack_48,0x13,&local_38,0);
        std::swap<QVariant::Private>((Private *)(iVar4 + 0x10),(Private *)aQStack_48);
        ::QVariant::~QVariant(aQStack_48);
        *in_r0 = local_38;
        in_r0[1] = iStack_34;
        in_r0[2] = local_30;
        in_r0[3] = local_2c;
      }
      else {
        *in_r0 = 0;
        in_r0[1] = 0;
        in_r0[2] = -1;
        in_r0[3] = -1;
      }
      FUN_41ada9e8(auStack_4c);
      goto LAB_41b48a50;
    }
  }
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = -1;
  in_r0[3] = -1;
LAB_41b48a50:
  FUN_41ada9e8(auStack_50);
  return;
}
