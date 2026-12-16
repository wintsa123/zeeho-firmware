// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41506d50、FUN_415079dc、FUN_41506fac、FUN_41506d0e、FUN_41506a5e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415084b2
// 地址：0x415084b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415084b2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_f4;
  undefined4 local_e8;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [56];
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [60];

  *(undefined1 *)(param_1 + 0x2e) = 1;
  FUN_41506d50();
  uVar1 = FUN_415079dc(param_1);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  uVar1 = FUN_41506fac(param_1,0);
  FUN_41506d0e(auStack_e0);
  FUN_41506a5e(auStack_d0,param_1);
  FUN_41507e58(auStack_d0,auStack_e0);
  FUN_41506a5e(auStack_98,param_1);
  FUN_41507e58(auStack_98,auStack_e0);
  FUN_41506a5e(auStack_60,param_1);
  FUN_41508c80(param_1,auStack_60);
  FUN_41506ffa(param_1,uVar1,0);
  FUN_41506b04(auStack_60);
  FUN_41508288(auStack_d0,auStack_60);
  FUN_41508288(auStack_d0,auStack_98);
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_4150a2fa();
  }
  iVar6 = param_1 + 8;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0xc); iVar5 = iVar5 + 1) {
    iVar2 = FUN_4150a57c(iVar6,iVar5);
    if (*(int *)(iVar2 + 4) == -3) {
      if (*(char *)(param_1 + 0x34) == '\0') {
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x1c) = iVar2 + 1;
      }
      iVar3 = FUN_4150a57c(iVar6,iVar5);
      *(int *)(iVar3 + 4) = iVar2;
    }
    else if (*(int *)(iVar2 + 4) == -2) {
      iVar2 = FUN_4150a57c(iVar6,iVar5);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x1c);
      FUN_4150a23c(param_1 + 0x14,param_1 + 0x1c);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
  }
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    local_e8 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = QArrayData::shared_null;
    FUN_4150b118(auStack_e4,(undefined4 *)(param_1 + 8));
    FUN_4150a32e(auStack_e4);
    FUN_4150a32e(&local_e8);
  }
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x18); iVar5 = iVar5 + 1) {
    FUN_4150a23c(param_1 + 0x14,param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x74) + 4) == 0) {
    iVar6 = *(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar5 = *(int *)(iVar6 + 0x10);
    bVar7 = *(int *)(iVar5 + 4) != 0;
    *(bool *)(param_1 + 0x2c) = bVar7;
    if ((bVar7) && (*(int *)(iVar5 + 0xc) != 0)) {
      for (pQVar4 = *(QMapNodeBase **)(iVar5 + 0x14);
          pQVar4 != (QMapNodeBase *)(*(int *)(iVar6 + 0x10) + 8);
          pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar4)) {
        if ((*(int *)(pQVar4 + 0x10) < 0) || (-1 < *(int *)(pQVar4 + 0x10) << 0x1e)) {
          *(undefined1 *)(param_1 + 0x2c) = 0;
          break;
        }
      }
    }
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 4);
    for (local_f4 = 0; local_f4 < iVar5; local_f4 = local_f4 + 1) {
      FUN_4150aea8((int *)(param_1 + 4));
      iVar6 = *(int *)(param_1 + 4) + local_f4 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc);
      if (*(int *)(*(int *)(iVar6 + 0x10) + 4) != 0) {
        iVar3 = iVar6 + 0x10;
        FUN_4150af72(iVar3);
        iVar2 = *(int *)(iVar6 + 0x10);
        if (*(int *)(iVar2 + 0xc) == 0) {
          pQVar4 = (QMapNodeBase *)(iVar2 + 8);
        }
        else {
          pQVar4 = *(QMapNodeBase **)(iVar2 + 0x14);
        }
        while (FUN_4150af72(iVar3), pQVar4 != (QMapNodeBase *)(*(int *)(iVar6 + 0x10) + 8)) {
          if (*(int *)(pQVar4 + 0x10) == 0) {
            pQVar4 = (QMapNodeBase *)FUN_4150b094(iVar3,pQVar4);
          }
          else {
            pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar4);
          }
        }
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 0x58);
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_4150a092(auStack_60);
  FUN_4150a092(auStack_98);
  FUN_4150a092(auStack_d0);
  FUN_4150a2e6(auStack_e0);
  return uVar1;
}
