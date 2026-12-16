// 功能：QVariantAnimation：设置 KeyValueAt。
// 名称：setKeyValueAt
// 地址：0x414d62f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::setKeyValueAt(float, QVariant const&) */

void __thiscall
QVariantAnimation::setKeyValueAt(QVariantAnimation *this,float param_1,QVariant *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  uint *puVar7;
  float *pfVar8;
  void *__dest;
  int iVar9;
  float *local_60 [2];
  QVariant aQStack_58 [16];
  float *local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  iVar4 = *(int *)(this + 4);
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_48 = (float *)0x1;
    uStack_44 = 0x143;
    local_40 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qvariantanimation.cpp"
    ;
    local_3c = "void QVariantAnimationPrivate::setValueAt(qreal, const QVariant&)";
    local_38 = "default";
    QMessageLogger::warning
              ((char *)&local_48,"QVariantAnimation::setValueAt: invalid step = %f",
               SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20));
  }
  else {
    iVar9 = iVar4 + 0xb8;
    local_60[0] = (float *)param_1;
    ::QVariant::QVariant(aQStack_58,param_2);
    FUN_414d6d90(iVar9);
    pfVar8 = (float *)(*(int *)(iVar4 + 0xb8) + *(int *)(*(int *)(iVar4 + 0xb8) + 0xc));
    iVar1 = FUN_414d6dc0(iVar9);
    iVar1 = (iVar1 - (int)pfVar8 >> 3) * -0x55555555;
    while (0 < iVar1) {
      iVar6 = iVar1 >> 1;
      local_48 = pfVar8;
      FUN_414d5962(&local_48,iVar6);
      iVar2 = FUN_414d57c2(local_48,local_60);
      if (iVar2 != 0) {
        pfVar8 = (float *)(extraout_r2 + 0x18);
        iVar6 = (iVar1 - iVar6) + -1;
      }
      iVar1 = iVar6;
    }
    pfVar3 = (float *)FUN_414d6dc0(iVar9);
    if ((pfVar8 == pfVar3) || (*pfVar8 != param_1)) {
      iVar1 = (int)pfVar8 - (*(int *)(iVar4 + 0xb8) + *(int *)(*(int *)(iVar4 + 0xb8) + 0xc));
      local_48 = local_60[0];
      ::QVariant::QVariant((QVariant *)&local_40,aQStack_58);
      puVar7 = *(uint **)(iVar4 + 0xb8);
      uVar5 = puVar7[1];
      if ((1 < *puVar7) || ((int)(puVar7[2] & 0x7fffffff) <= (int)uVar5)) {
        FUN_414d6bf4(iVar9,uVar5,uVar5 + 1,8);
      }
      iVar9 = *(int *)(iVar4 + 0xb8);
      pfVar8 = (float *)(iVar1 + *(int *)(iVar9 + 0xc) + iVar9);
      memmove(pfVar8 + 6,pfVar8,(*(int *)(iVar9 + 4) + (iVar1 >> 3) * 0x55555555) * 0x18);
      *pfVar8 = (float)local_48;
      ::QVariant::QVariant((QVariant *)(pfVar8 + 2),(QVariant *)&local_40);
      *(int *)(*(int *)(iVar4 + 0xb8) + 4) = *(int *)(*(int *)(iVar4 + 0xb8) + 4) + 1;
      ::QVariant::~QVariant((QVariant *)&local_40);
    }
    else if ((*(uint *)(param_2 + 8) & 0x3fffffff) == 0) {
      iVar1 = *(int *)(iVar4 + 0xb8);
      if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
        FUN_414d6d90(iVar9);
        iVar1 = (int)pfVar8 - (iVar1 + iVar2);
        __dest = (void *)(*(int *)(iVar4 + 0xb8) + *(int *)(*(int *)(iVar4 + 0xb8) + 0xc) + iVar1);
        ::QVariant::~QVariant((QVariant *)((int)__dest + 8));
        memmove(__dest,(void *)((int)__dest + 0x18),
                (*(int *)(*(int *)(iVar4 + 0xb8) + 4) + -1 + (iVar1 >> 3) * 0x55555555) * 0x18);
        *(int *)(*(int *)(iVar4 + 0xb8) + 4) = *(int *)(*(int *)(iVar4 + 0xb8) + 4) + -1;
      }
    }
    else {
      ::QVariant::operator=((QVariant *)(pfVar8 + 2),param_2);
    }
    FUN_414d5cf0(iVar4,1);
    ::QVariant::~QVariant(aQStack_58);
  }
  return;
}
