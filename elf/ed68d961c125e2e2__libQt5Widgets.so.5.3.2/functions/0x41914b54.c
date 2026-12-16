// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191434a、FUN_4191774c、FUN_41914b38、FUN_41876aaa、QRectF::toAlignedRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41914b54
// 地址：0x41914b54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41914b54(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  QRect *pQVar3;
  float fVar4;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  int iVar5;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  QRectF aQStack_60 [16];
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if ((param_2[2] <= 0.0) || (param_2[3] <= 0.0)) {
    FUN_4191434a(param_1);
    return;
  }
  pQVar3 = *(QRect **)(param_1 + 4);
  iVar1 = FUN_4191774c();
  fVar4 = (float)FUN_41914b38(param_1);
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_78 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + iVar1;
  iVar5 = (int)fVar4;
  local_74 = (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + iVar5;
  local_6c = param_2[1] - 1.0;
  local_68 = param_2[2] + 1.0 + 1.0;
  local_64 = param_2[3] + 1.0 + 1.0;
  local_70 = *param_2 - 1.0;
  local_80 = iVar1;
  iStack_7c = iVar5;
  FUN_41876aaa(aQStack_60,&local_80);
  QRectF::operator&((QRectF *)&local_70,aQStack_60);
  local_50 = extraout_s0;
  iStack_4c = extraout_s1;
  iStack_48 = extraout_s2;
  iStack_44 = extraout_s3;
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = extraout_s2;
  local_34 = extraout_s3;
  local_30 = extraout_s0;
  local_2c = extraout_s1;
  local_28 = extraout_s2;
  local_24 = extraout_s3;
  QRectF::toAlignedRect();
  if (local_38 < local_40) {
    return;
  }
  if (local_34 < local_3c) {
    return;
  }
  local_40 = local_40 - iVar1;
  local_38 = local_38 - iVar1;
  local_3c = local_3c - iVar5;
  local_34 = local_34 - iVar5;
  QWidget::update(*(QWidget **)(param_1 + 0x150),(QRect *)&local_40);
  QPlainTextEdit::updateRequest(pQVar3,(int)&local_40);
  return;
}
