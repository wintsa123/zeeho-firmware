// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QPageLayout::isValid、FUN_41ad6b6c、QPageLayout::units、FUN_41ad6ade，操作全局量 DAT_41bd0dbc、LAB_41b7710c，按多分支选择处理路径，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b76f2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPageLayout const&) */

int * operator<<(int *param_1,int *param_2,QPageLayout *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QTextStream *this;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  float extraout_s1;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  undefined4 in_stack_ffffff50;
  undefined2 uVar5;
  undefined4 *local_98;
  undefined4 *local_94;
  QPageSize aQStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined *local_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 *local_6c;
  float local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38 [2];
  undefined4 local_30;
  float local_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffff50 >> 0x10);
  iVar1 = QPageLayout::isValid();
  if (iVar1 == 0) {
    ppuVar4 = local_38;
    *(undefined1 *)(*param_2 + 0x14) = 0;
    local_38[0] = (undefined4 *)&DAT_41bd0dbc;
    FUN_41ad6b6c(param_2,ppuVar4);
    goto LAB_41b7710c;
  }
  local_98 = (undefined4 *)&DAT_41bd0c7c;
  local_94 = &QArrayData::shared_null;
  uVar2 = QPageLayout::units(param_3);
  switch(uVar2) {
  case 0:
    puVar3 = (undefined4 *)&DAT_41bd0ce4;
    break;
  case 1:
    puVar3 = (undefined4 *)&DAT_41bd0cfc;
    break;
  case 2:
    puVar3 = (undefined4 *)&DAT_41bd0d14;
    break;
  case 3:
    puVar3 = (undefined4 *)&DAT_41bd0d2c;
    break;
  case 4:
    puVar3 = (undefined4 *)&DAT_41bd0d44;
    break;
  case 5:
    puVar3 = (undefined4 *)&DAT_41bd0d5c;
    break;
  default:
    goto switchD_41b76f5e_default;
  }
  local_38[0] = local_94;
  local_94 = puVar3;
  FUN_41ad6ade(local_38);
switchD_41b76f5e_default:
  QPageLayout::pageSize();
  QPageSize::name();
  uVar2 = CONCAT22(uVar5,0x20);
  QString::arg(auStack_88,&local_98,auStack_8c,0,uVar2);
  uVar5 = (undefined2)((uint)uVar2 >> 0x10);
  iVar1 = QPageLayout::orientation(param_3);
  if (iVar1 == 0) {
    local_84 = &DAT_41bd0d74;
  }
  else {
    local_84 = &DAT_41bd0d98;
  }
  QString::arg(auStack_80,auStack_88,&local_84,0,CONCAT22(uVar5,0x20));
  local_68 = (float)QPageLayout::margins(param_3);
  local_60 = extraout_s2;
  local_5c = extraout_s3;
  QString::arg(SUB84((double)local_68,0),auStack_7c,auStack_80,0,0x67,0xffffffff,0x20);
  local_58 = QPageLayout::margins(param_3);
  local_50 = extraout_s2_00;
  local_4c = extraout_s3_00;
  QString::arg(SUB84((double)extraout_s2_00,0),auStack_78,auStack_7c,0,0x67,0xffffffff,0x20);
  local_48 = QPageLayout::margins(param_3);
  local_40 = extraout_s2_01;
  local_3c = extraout_s3_01;
  QString::arg(SUB84((double)extraout_s1,0),auStack_74,auStack_78,0,0x67,0xffffffff,0x20);
  local_38[0] = (undefined4 *)QPageLayout::margins(param_3);
  uVar5 = 0xffff;
  local_30 = extraout_s2_02;
  local_2c = extraout_s3_02;
  QString::arg(SUB84((double)extraout_s3_02,0),auStack_70,auStack_74,0,0x67,0xffffffff,0x20);
  QString::arg(&local_6c,auStack_70,&local_94,0,CONCAT22(uVar5,0x20));
  puVar3 = local_6c;
  local_6c = local_98;
  local_98 = puVar3;
  FUN_41ad6ade(&local_6c);
  ppuVar4 = &local_98;
  FUN_41ad6ade(auStack_70);
  FUN_41ad6ade(auStack_74);
  FUN_41ad6ade(auStack_78);
  FUN_41ad6ade(auStack_7c);
  FUN_41ad6ade(auStack_80);
  FUN_41ad6ade(&local_84);
  FUN_41ad6ade(auStack_88);
  FUN_41ad6ade(auStack_8c);
  QPageSize::~QPageSize(aQStack_90);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  FUN_41ad6b6c(param_2,ppuVar4);
  FUN_41ad6ade(&local_94);
LAB_41b7710c:
  FUN_41ad6ade(ppuVar4);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return param_1;
}
