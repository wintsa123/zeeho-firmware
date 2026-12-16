// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012590、VectorSignedToFloat、QGuiApplication::primaryScreen、QScreen::geometry、QGuiApplication::keyboardModifiers，操作全局量 LAB_000126bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000125a8
// 地址：0x125a8
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_000125a8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_00012590();
  }
  fVar7 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x14),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x18),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x18),
                                     (byte)(in_fpscr >> 0x16) & 3);
  QGuiApplication::primaryScreen();
  QScreen::geometry();
  cVar1 = *(char *)(param_1 + 0x44);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  local_50 = (float)VectorSignedToFloat((local_38 - local_40) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_4c = (float)VectorSignedToFloat((local_34 - local_3c) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_50 = local_50 * (fVar7 / fVar9);
  local_4c = local_4c * (fVar6 / fVar8);
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x45) == '\0') goto LAB_000126bc;
    local_50 = *(float *)(param_1 + 0x50);
    local_4c = *(float *)(param_1 + 0x54);
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x2c);
  local_48 = 0;
  local_44 = 0;
  QGuiApplication::keyboardModifiers();
  fVar6 = (float)VectorSignedToFloat(iVar3 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(iVar2 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
  QWindowSystemInterface::handleTabletEvent
            (fVar6 / fVar7,0,0,0,cVar1,&local_48,&local_50,2,uVar4,0,0,0);
LAB_000126bc:
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
    FUN_0001259c(param_1);
  }
  *(undefined1 *)(param_1 + 0x45) = *(undefined1 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  *(float *)(param_1 + 0x50) = local_50;
  *(float *)(param_1 + 0x54) = local_4c;
  return;
}
