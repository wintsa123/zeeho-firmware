// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b367b0、FUN_41b2c6bc、QTextFrameFormat::topMargin、VectorFloatToSignedFixed、QTextFrameFormat::bottomMargin，操作全局量 LAB_41b3a788、LAB_41b3a8b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3a6a0
// 地址：0x41b3a6a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b3a6a0(int param_1,QTextFrame *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar8;
  float fVar9;
  undefined1 auStack_ac [4];
  iterator aiStack_a8 [20];
  undefined8 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  QTextFrame *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = FUN_41b367b0(param_2);
  FUN_41b2c6bc((QTextFrameFormat *)&local_80,param_2);
  uVar7 = QTextFrameFormat::topMargin((QTextFrameFormat *)&local_80);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x14) = uVar7;
  uVar7 = QTextFrameFormat::bottomMargin((QTextFrameFormat *)&local_80);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x18) = uVar7;
  uVar7 = QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_80);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x1c) = uVar7;
  uVar7 = QTextFrameFormat::rightMargin((QTextFrameFormat *)&local_80);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x20) = uVar7;
  uVar7 = QTextFormat::doubleProperty((QTextFormat *)&local_80,0x4000);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x24) = uVar7;
  uVar7 = QTextFormat::doubleProperty((QTextFormat *)&local_80,0x4002);
  uVar7 = VectorFloatToSignedFixed(uVar7,0x20,6);
  *(undefined4 *)(iVar1 + 0x28) = uVar7;
  iVar2 = QTextFrame::parentFrame(param_2);
  if (iVar2 == 0) {
    *(int *)(iVar1 + 0x38) =
         *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x28);
    iVar2 = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x28);
LAB_41b3a788:
    *(int *)(iVar1 + 0x3c) = iVar2;
  }
  else {
    iVar3 = FUN_41b367b0();
    *(int *)(iVar1 + 0x38) =
         *(int *)(iVar3 + 0x38) + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x24) +
         *(int *)(iVar1 + 0x28);
    *(int *)(iVar1 + 0x3c) =
         *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x14) + *(int *)(iVar3 + 0x3c) +
         *(int *)(iVar1 + 0x28);
    iVar2 = FUN_41b3c594(iVar2);
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0x38) =
           *(int *)(iVar3 + 0x54) + *(int *)(iVar3 + 0x24) + *(int *)(iVar3 + 0x58) +
           *(int *)(iVar1 + 0x38);
      iVar2 = *(int *)(iVar3 + 0x54) + *(int *)(iVar3 + 0x24) + *(int *)(iVar3 + 0x58) +
              *(int *)(iVar1 + 0x3c);
      goto LAB_41b3a788;
    }
  }
  iVar6 = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x28);
  iVar3 = *(int *)(iVar1 + 0x1c);
  iVar2 = *(int *)(iVar1 + 0x20);
  if (param_6 != -0x40) {
    param_6 = ((param_6 + iVar6 * -2) - *(int *)(iVar1 + 0x14)) - *(int *)(iVar1 + 0x18);
  }
  *(int *)(iVar1 + 0x30) = param_6;
  QTextFormat::~QTextFormat((QTextFormat *)&local_80);
  iVar4 = FUN_41b3597e(param_2);
  if (iVar4 != 0) {
    return 0;
  }
  iVar2 = ((param_5 + iVar6 * -2) - iVar3) - iVar2;
  local_6c = FUN_41b3c594(param_2);
  *(int *)(iVar1 + 0x2c) = iVar2;
  if (local_6c != 0) {
    uVar7 = FUN_41b39740(param_1,local_6c,param_3,param_4,param_7);
    return uVar7;
  }
  local_64 = 0x1fffffc0;
  local_5c = &QListData::shared_null;
  local_38 = 0;
  local_34 = 0;
  local_7c = *(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x28);
  local_78 = local_7c + iVar2;
  local_30 = 0;
  local_2c = 0;
  local_70 = *(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x14);
  local_74 = *(int *)(iVar1 + 8) + param_7;
  local_48 = 0;
  local_60 = *(int *)(iVar1 + 0x34) != iVar2;
  local_44 = 0;
  local_40 = 0x4f000000;
  local_3c = 0x4f000000;
  *(int *)(iVar1 + 0x34) = iVar2;
  local_80 = param_2;
  local_68 = local_6c;
  local_58 = local_6c;
  local_54 = local_6c;
  local_50 = local_6c;
  local_4c = local_6c;
  local_94 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
  local_58 = VectorFloatToSignedFixed((int)((ulonglong)local_94 >> 0x20),0x20,6);
  if (local_58 < 0) {
    local_58 = 0x1fffffc0;
  }
  else {
    iVar3 = 0;
    if (local_58 == 0) goto LAB_41b3a8b6;
  }
  iVar3 = FUN_41b35a64(local_74,local_58);
  iVar3 = iVar3 >> 6;
LAB_41b3a8b6:
  local_50 = *(undefined4 *)(iVar1 + 0x38);
  local_4c = *(int *)(iVar1 + 0x3c);
  local_54 = (iVar3 * local_58 + local_58) - local_4c;
  iVar3 = QTextFrame::parentFrame(param_2);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  QTextFrame::begin();
  QTextFrame::iterator::iterator((iterator *)&local_94,aiStack_a8);
  FUN_41b389fe(param_1,(iterator *)&local_94,(QTextFormat *)&local_80,param_3,param_4,0);
  iVar6 = 0;
  QTextFrame::childFrames();
  iVar3 = 0;
  while( true ) {
    iVar4 = FUN_41b3c5b4(auStack_ac);
    if (iVar4 <= iVar6) break;
    puVar5 = (undefined4 *)FUN_41b3c5be(auStack_ac,iVar6);
    iVar6 = iVar6 + 1;
    iVar4 = FUN_41b367b0(*puVar5);
    if (iVar3 < *(int *)(iVar4 + 0xc)) {
      iVar3 = *(int *)(iVar4 + 0xc);
    }
  }
  iVar4 = *(int *)(iVar1 + 0x1c) + (*(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x28)) * 2 +
          *(int *)(iVar1 + 0x20);
  iVar6 = QTextFrame::parentFrame(param_2);
  if (iVar6 == 0) {
    iVar6 = iVar3;
    if (iVar3 < local_6c) {
      iVar6 = local_6c;
    }
    fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(param_1 + 0x9c) = fVar9 * 0.015625 + fVar8 * 0.015625;
  }
  iVar6 = local_6c;
  if (local_6c < iVar2) {
    iVar6 = iVar2;
  }
  if (iVar3 < iVar6) {
    iVar3 = iVar6;
  }
  if (0 < iVar2) {
    iVar2 = iVar3;
  }
  *(int *)(iVar1 + 0x2c) = iVar2;
  *(int *)(iVar1 + 0x40) = local_68;
  *(undefined4 *)(iVar1 + 0x44) = local_64;
  if (*(int *)(iVar1 + 0x30) == -0x40) {
    iVar2 = *(int *)(iVar1 + 0x24) + local_70 + *(int *)(iVar1 + 0x28);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x30) + (*(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x28)) * 2 +
            *(int *)(iVar1 + 0x14);
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x18) + iVar2;
  *(undefined1 *)(iVar1 + 0x4c) = 0;
  *(int *)(iVar1 + 0xc) = iVar3 + iVar4;
  iVar1 = FUN_41b3c37a((QRectF *)&local_38);
  if (iVar1 != 0) {
    QRectF::operator|((QRectF *)&local_48,(QRectF *)&local_38);
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = extraout_s2;
    local_3c = extraout_s3;
  }
  local_94._0_4_ = local_48;
  local_94._4_4_ = local_44;
  local_8c = local_40;
  local_88 = local_3c;
  FUN_41b2735a(auStack_ac);
  FUN_41b2735a(&local_5c);
  return (undefined4)local_94;
}
