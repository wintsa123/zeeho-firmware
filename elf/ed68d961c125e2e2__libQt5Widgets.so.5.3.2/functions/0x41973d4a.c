// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer、FUN_41973b5c、FUN_4195fee0、FUN_4195ff1a、FUN_41970a3c，操作全局量 LAB_41973e6c、LAB_41973e66，根据条件分支处理，包含循环遍历。
// 名称：FUN_41973d4a
// 地址：0x41973d4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973d4a(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QGraphicsItemPrivate *this;
  void **ppvVar8;
  int iVar9;
  int *extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  QObject::killTimer(*(int *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x80) = 0;
  iVar6 = param_1 + 0x90;
  FUN_41973b5c(param_1);
  iVar7 = param_1 + 0x8c;
  for (iVar5 = 0; iVar1 = FUN_4195fee0(iVar6), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar6,iVar5);
    iVar1 = *piVar2;
    local_40 = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(*(int *)(param_1 + 0x98) + 0xc) == *(int *)(*(int *)(param_1 + 0x98) + 8)) {
        uVar3 = FUN_4195fee0(iVar7);
        *(undefined4 *)(*(int *)(iVar1 + 4) + 0x7c) = uVar3;
        FUN_41970a3c(iVar7,&local_40);
      }
      else {
        ppvVar8 = (void **)(param_1 + 0x98);
        FUN_4192f314(&local_38,ppvVar8);
        iVar1 = *local_38;
        FUN_4192f314(&local_3c,ppvVar8);
        puVar4 = *(uint **)(param_1 + 0x98);
        if (1 < *puVar4) {
          iVar9 = local_3c - (int)(puVar4 + puVar4[2] + 4);
          FUN_4192f314(&local_38,ppvVar8);
          local_3c = (int)local_38 + iVar9;
        }
        QListData::erase(ppvVar8);
        *(int *)(*(int *)(local_40 + 4) + 0x7c) = iVar1;
        FUN_419609da(iVar7);
        *(int *)(*(int *)(param_1 + 0x8c) + (iVar1 + *(int *)(*(int *)(param_1 + 0x8c) + 8)) * 4 +
                0x10) = local_40;
      }
    }
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar5 = FUN_41973890(*(undefined4 *)(param_1 + 0x88));
    FUN_4195fee0(param_1 + 0x8c);
    uVar3 = FUN_41973890();
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    iVar7 = FUN_41972c60(param_1 + 0x44);
    if (iVar7 != 0) {
      if (iVar5 != *(int *)(param_1 + 0x7c)) {
        iVar5 = FUN_4195fee0(param_1 + 0x8c);
        iVar5 = *(int *)(param_1 + 0x88) - iVar5;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (100 < iVar5) goto LAB_41973e6c;
      }
      goto LAB_41973e66;
    }
  }
  else {
LAB_41973e66:
    if (*(char *)(param_1 + 0x85) == '\0') goto LAB_41973e96;
  }
LAB_41973e6c:
  *(undefined1 *)(param_1 + 0x85) = 0;
  FUN_41973146(param_1 + 0x44,param_1 + 0x6c,*(undefined4 *)(param_1 + 0x7c));
  FUN_419747c8(iVar6,param_1 + 0x8c);
  uVar3 = FUN_4195fee0(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
LAB_41973e96:
  for (iVar5 = 0; iVar7 = FUN_4195fee0(iVar6), iVar5 < iVar7; iVar5 = iVar5 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar6,iVar5);
    iVar7 = *piVar2;
    local_3c = iVar7;
    if (iVar7 != 0) {
      this = *(QGraphicsItemPrivate **)(iVar7 + 4);
      iVar1 = FUN_4195f968(this);
      if (iVar1 == 0) {
        if (-1 < (int)((uint)(byte)this[0xa6] << 0x1e)) {
          QGraphicsItemPrivate::sceneEffectiveBoundingRect(this);
          local_38 = extraout_s0;
          local_34 = extraout_s1;
          local_30 = extraout_s2;
          local_2c = extraout_s3;
          FUN_41972d0e(param_1 + 0x44,iVar7,&local_38);
        }
      }
      else {
        FUN_41970a3c(param_1 + 0x94,&local_3c);
      }
    }
  }
  FUN_419747a4(iVar6);
  return;
}
