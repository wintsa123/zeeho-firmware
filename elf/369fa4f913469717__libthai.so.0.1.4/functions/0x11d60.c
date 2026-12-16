// 功能：实现 th_prev_cell：处理相关业务逻辑；操作全局量 LAB_00011e06、LAB_00011d8a，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff。
// 名称：th_prev_cell
// 地址：0x11d60
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

byte * th_prev_cell(byte *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;

  if (param_2 == 0) {
    uVar2 = 0;
    bVar5 = 0;
    uVar10 = 0;
    pbVar11 = (byte *)0x0;
LAB_00011e06:
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = uVar2;
      param_3[1] = (char)uVar10;
      param_3[2] = bVar5;
    }
    return pbVar11;
  }
  uVar6 = 0;
  pbVar8 = param_1 + param_2 + -1;
  uVar10 = 0;
  uVar3 = 0;
LAB_00011d8a:
  uVar2 = (undefined1)uVar3;
  bVar5 = *pbVar8;
  uVar9 = (uint)bVar5;
  uVar4 = uVar3;
  uVar7 = uVar6;
  switch(*(undefined4 *)(_th_chlevel_tbl + uVar9 * 4)) {
  case 0:
    uVar4 = uVar9;
    if (param_4 != 0 && uVar9 == 0xd3) {
      uVar10 = 0xd3;
      uVar4 = uVar3;
    }
    break;
  case 1:
    if ((uVar10 == 0) ||
       (iVar1 = uVar10 * 4, uVar7 = uVar10, uVar10 = uVar9, *(int *)(_th_chlevel_tbl + iVar1) != 3))
    goto switchD_00011d96_caseD_ffffffff;
    break;
  case 2:
switchD_00011d96_caseD_2:
    pbVar11 = param_1 + (param_2 - (int)pbVar8);
    uVar6 = uVar9;
    if (pbVar8 != param_1) goto LAB_00011dba;
    goto LAB_00011e06;
  case 3:
    if (uVar10 != 0) goto switchD_00011d96_caseD_2;
  case 0xffffffff:
    goto switchD_00011d96_caseD_ffffffff;
  }
switchD_00011d96_default:
  bVar5 = (byte)uVar7;
  uVar2 = (undefined1)uVar4;
  pbVar11 = param_1 + (param_2 - (int)pbVar8);
  uVar3 = uVar4;
  uVar6 = uVar7;
  if (pbVar8 == param_1) goto LAB_00011e06;
LAB_00011dba:
  bVar5 = (byte)uVar6;
  uVar2 = (undefined1)uVar3;
  pbVar8 = pbVar8 + -1;
  if (*(short *)(TACio_op_ +
                (*(short *)(TACchtype_ + (uint)*pbVar8 * 2) * 0x11 +
                (int)*(short *)(TACchtype_ + uVar9 * 2)) * 2) == 1) goto LAB_00011d8a;
  if ((uVar10 != 0xd3) || (uVar3 != 0)) goto LAB_00011e06;
  if ((uVar6 == 0) && ((int)((uint)*(ushort *)(_th_ctype_tbl + (uint)*pbVar8 * 2) << 0x18) < 0)) {
    uVar3 = 0;
    goto LAB_00011d8a;
  }
  if (-1 < (int)((uint)*(ushort *)(_th_ctype_tbl + (uint)*pbVar8 * 2) << 0x1e)) goto LAB_00011e06;
  goto LAB_00011d8a;
switchD_00011d96_caseD_ffffffff:
  uVar7 = uVar6;
  uVar10 = uVar9;
  goto switchD_00011d96_default;
}
