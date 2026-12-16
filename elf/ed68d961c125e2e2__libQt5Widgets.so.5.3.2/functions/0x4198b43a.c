// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198bb84、FUN_4198662c、QScrollEvent::QScrollEvent、QCoreApplication::sendSpontaneousEvent、QScrollEvent::~QScrollEvent，操作全局量 LAB_4198b62e、LAB_4198b52c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198b43a
// 地址：0x4198b43a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198b43a(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  undefined8 local_48;
  float local_40 [8];

  iVar6 = *(int *)(param_1 + 0x10);
  fVar9 = *(float *)(iVar6 + 0x34);
  if (fVar9 != 0.0) {
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) / fVar9;
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) / fVar9;
  }
  local_60 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x3c);
  local_5c = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x40);
  local_54 = local_5c + param_2[1];
  local_58 = *param_2 + local_60;
  local_50 = FUN_4198bb84(&local_60,param_1 + 0x24);
  local_48 = FUN_4198bb84(&local_58,param_1 + 0x24);
  iVar4 = *(int *)(iVar6 + 0x44);
  fVar9 = *(float *)(iVar6 + 0x34);
  fVar10 = *(float *)(iVar6 + 0x38);
  if ((iVar4 == 1) || ((*(int *)(param_1 + 0x48) == 2 && (fVar9 == 0.0)))) {
    bVar2 = true;
  }
  else if (fVar10 == 0.0) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)(iVar6 + 0x48) == 1) ||
     (((*(int *)(param_1 + 0x48) == 2 && (fVar9 == 0.0)) || (fVar10 == 0.0)))) {
    if (bVar2) {
      bVar2 = false;
      goto LAB_4198b62e;
    }
    bVar2 = false;
    if (iVar4 != 2) {
      bVar2 = true;
      goto LAB_4198b52c;
    }
  }
  else {
    if (bVar2) {
      bVar1 = false;
LAB_4198b54a:
      if (*(int *)(iVar6 + 0x48) == 2) {
        bVar2 = true;
      }
      else if (*(float *)(param_1 + 0x30) == 0.0) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = false;
      if (iVar4 == 2) {
        bVar1 = true;
        goto LAB_4198b54a;
      }
LAB_4198b52c:
      bVar1 = *(float *)(param_1 + 0x2c) != 0.0;
      if (!bVar2) goto LAB_4198b54a;
      bVar2 = false;
    }
    if (!bVar1) {
LAB_4198b62e:
      local_70 = 0.0;
      goto LAB_4198b570;
    }
  }
  local_70 = local_58 - (float)local_48;
LAB_4198b570:
  if (bVar2) {
    local_6c = local_54 - (float)((ulonglong)local_48 >> 0x20);
  }
  else {
    local_6c = 0.0;
  }
  local_68 = fVar10 * *(float *)(param_1 + 0x1c);
  fVar10 = fVar10 * *(float *)(param_1 + 0x20);
  fVar8 = local_6c;
  if (fVar9 != 0.0) {
    local_70 = local_70 * fVar9;
    fVar8 = local_6c * fVar9;
  }
  local_40[0] = -local_68;
  if (fVar9 != 0.0) {
    local_6c = fVar8;
  }
  local_64 = fVar10;
  puVar3 = (undefined4 *)FUN_4198662c((QEvent *)local_40,&local_70,&local_68);
  local_40[0] = -fVar10;
  uVar7 = *puVar3;
  puVar3 = (undefined4 *)FUN_4198662c((QEvent *)local_40,&local_6c,&local_64);
  uVar5 = *puVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar7;
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(undefined8 *)(param_1 + 0x34) = local_48;
  QScrollEvent::QScrollEvent
            ((QScrollEvent *)local_40,(undefined8 *)(param_1 + 0x34),param_1 + 0x3c,
             *(byte *)(param_1 + 0x4c) ^ 1);
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 8),(QEvent *)local_40);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  QScrollEvent::~QScrollEvent((QScrollEvent *)local_40);
  return;
}
