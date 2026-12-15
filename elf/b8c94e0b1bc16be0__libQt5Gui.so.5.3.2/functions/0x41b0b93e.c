// 功能：实现 toString：处理相关业务逻辑；调用 QFont::toString、family、pointSizeF、QString::number、pixelSize，返回处理结果。
// 名称：toString
// 地址：0x41b0b93e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::toString() const */

undefined4 QFont::toString(void)

{
  undefined4 in_r0;
  int iVar1;
  QFont *in_r1;
  float fVar2;
  undefined2 local_e4 [2];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 *local_b8;
  undefined2 *local_b4;
  undefined1 **local_b0;
  undefined1 *local_ac;
  undefined1 ***local_a8;
  undefined2 *puStack_a4;
  undefined4 ***local_a0;
  undefined1 *puStack_9c;
  undefined4 ***local_98;
  undefined2 *puStack_94;
  undefined4 ***local_90;
  undefined1 *puStack_8c;
  undefined4 ***local_88;
  undefined2 *puStack_84;
  undefined4 ***local_80;
  undefined1 *local_7c;
  undefined4 ***local_78;
  undefined2 *puStack_74;
  undefined4 ***local_70;
  undefined1 *puStack_6c;
  undefined4 ***local_68;
  undefined2 *puStack_64;
  undefined4 ***local_60;
  undefined1 *puStack_5c;
  undefined4 ***local_58;
  undefined2 *puStack_54;
  undefined4 ***local_50;
  undefined1 *puStack_4c;
  undefined4 ***local_48;
  undefined2 *puStack_44;
  undefined4 ***local_40;
  undefined1 *local_3c;
  undefined4 ***local_38;
  undefined2 *puStack_34;
  undefined4 ***local_30;
  undefined1 *puStack_2c;

  local_e4[0] = 0x2c;
  family();
  local_b8 = auStack_e0;
  local_b4 = local_e4;
  fVar2 = (float)pointSizeF(in_r1);
  QString::number((double)fVar2,(char)auStack_dc,0x67);
  local_b0 = &local_b8;
  local_a8 = &local_b0;
  local_ac = auStack_dc;
  puStack_a4 = local_e4;
  iVar1 = pixelSize(in_r1);
  QString::number((int)auStack_d8,iVar1);
  local_a0 = &local_a8;
  local_98 = &local_a0;
  puStack_9c = auStack_d8;
  puStack_94 = local_e4;
  iVar1 = styleHint(in_r1);
  QString::number((int)auStack_d4,iVar1);
  local_90 = &local_98;
  local_88 = &local_90;
  puStack_8c = auStack_d4;
  puStack_84 = local_e4;
  iVar1 = weight(in_r1);
  QString::number((int)auStack_d0,iVar1);
  local_80 = &local_88;
  local_78 = &local_80;
  local_7c = auStack_d0;
  puStack_74 = local_e4;
  iVar1 = style(in_r1);
  QString::number((int)auStack_cc,iVar1);
  local_70 = &local_78;
  local_68 = &local_70;
  puStack_6c = auStack_cc;
  puStack_64 = local_e4;
  iVar1 = underline(in_r1);
  QString::number((int)auStack_c8,iVar1);
  local_60 = &local_68;
  local_58 = &local_60;
  puStack_5c = auStack_c8;
  puStack_54 = local_e4;
  iVar1 = strikeOut(in_r1);
  QString::number((int)auStack_c4,iVar1);
  local_50 = &local_58;
  local_48 = &local_50;
  puStack_4c = auStack_c4;
  puStack_44 = local_e4;
  iVar1 = fixedPitch(in_r1);
  QString::number((int)auStack_c0,iVar1);
  local_40 = &local_48;
  local_38 = &local_40;
  local_3c = auStack_c0;
  puStack_34 = local_e4;
  iVar1 = rawMode(in_r1);
  QString::number((int)auStack_bc,iVar1);
  local_30 = &local_38;
  puStack_2c = auStack_bc;
  FUN_41b0c6de(in_r0,&local_30);
  FUN_41ad6ade(auStack_bc);
  FUN_41ad6ade(auStack_c0);
  FUN_41ad6ade(auStack_c4);
  FUN_41ad6ade(auStack_c8);
  FUN_41ad6ade(auStack_cc);
  FUN_41ad6ade(auStack_d0);
  FUN_41ad6ade(auStack_d4);
  FUN_41ad6ade(auStack_d8);
  FUN_41ad6ade(auStack_dc);
  FUN_41ad6ade(auStack_e0);
  return in_r0;
}
