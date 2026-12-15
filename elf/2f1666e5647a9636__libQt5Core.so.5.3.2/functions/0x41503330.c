// 功能：内部函数：作为内部辅助例程执行数据处理；调用 isspace、__aeabi_uldivmod、isascii、isalpha、isupper，操作全局量 LAB_4150336e、LAB_41503430，根据条件分支处理，包含循环遍历。
// 名称：FUN_41503330
// 地址：0x41503330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41503330(byte *param_1,undefined4 *param_2,uint param_3,undefined1 *param_4)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r2;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  longlong lVar13;
  uint local_48;
  uint uStack_44;

  pbVar11 = param_1;
  do {
    pbVar10 = pbVar11;
    pbVar11 = pbVar10 + 1;
    uVar8 = (uint)*pbVar10;
    iVar2 = isspace(uVar8);
  } while (iVar2 != 0);
  if (uVar8 == 0x2d) {
    uVar8 = (uint)*pbVar11;
    pbVar11 = pbVar10 + 2;
    iVar2 = 1;
  }
  else {
    if (uVar8 == 0x2b) {
      uVar8 = (uint)*pbVar11;
      pbVar11 = pbVar10 + 2;
    }
    iVar2 = 0;
  }
  if (param_3 == 0) {
    if (uVar8 == 0x30) goto LAB_4150336e;
    param_3 = 10;
  }
  else if ((param_3 == 0x10) && (uVar8 == 0x30)) {
LAB_4150336e:
    if ((*pbVar11 & 0xdf) == 0x58) {
      uVar8 = (uint)pbVar11[1];
      pbVar11 = pbVar11 + 2;
      param_3 = 0x10;
    }
    else {
      uVar8 = 0x30;
      if (param_3 == 0) {
        param_3 = 8;
      }
    }
  }
  uVar3 = iVar2 - 1;
  uVar5 = (iVar2 != 0) + 0x7fffffff;
  lVar13 = __aeabi_uldivmod(uVar3,uVar5,param_3,0);
  uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
  uStack_44 = 0;
  local_48 = 0;
  iVar9 = 0;
  while( true ) {
    iVar4 = isascii(uVar8);
    if (iVar4 == 0) break;
    uVar7 = uVar8 - 0x30;
    if (9 < uVar7) {
      iVar4 = isalpha(uVar8);
      if (iVar4 == 0) break;
      iVar4 = isupper(uVar8);
      if (iVar4 == 0) {
        iVar4 = 0x57;
      }
      else {
        iVar4 = 0x37;
      }
      uVar7 = uVar8 - iVar4;
    }
    uVar7 = uVar7 & 0xff;
    if ((int)param_3 <= (int)uVar7) break;
    if (iVar9 < 0) {
LAB_41503430:
      iVar9 = -1;
    }
    else {
      bVar12 = uStack_44 <= uVar6;
      if (uVar6 == uStack_44) {
        bVar12 = local_48 <= (uint)lVar13;
      }
      if ((!bVar12) || ((lVar13 == CONCAT44(uStack_44,local_48) && (extraout_r2 < (int)uVar7))))
      goto LAB_41503430;
      uVar1 = (ulonglong)local_48;
      uVar8 = (uint)(uVar1 * param_3);
      iVar9 = 1;
      local_48 = uVar8 + uVar7;
      uStack_44 = param_3 * uStack_44 + (int)(uVar1 * param_3 >> 0x20) + (uint)CARRY4(uVar8,uVar7);
    }
    uVar8 = (uint)*pbVar11;
    pbVar11 = pbVar11 + 1;
  }
  if (iVar9 < 0) {
    local_48 = uVar3;
    uStack_44 = uVar5;
    if (param_4 == (undefined1 *)0x0) {
      if (param_2 == (undefined4 *)0x0) goto LAB_41503486;
LAB_41503478:
      *param_2 = param_1;
      uVar3 = local_48;
      uVar5 = uStack_44;
      goto LAB_41503480;
    }
    *param_4 = 0;
    if (param_2 != (undefined4 *)0x0) goto LAB_41503478;
  }
  else {
    if (iVar2 != 0) {
      bVar12 = local_48 != 0;
      local_48 = -local_48;
      uStack_44 = -uStack_44 - (uint)bVar12;
    }
    uVar3 = local_48;
    uVar5 = uStack_44;
    if (param_2 != (undefined4 *)0x0) {
      param_1 = pbVar11 + -1;
      goto LAB_41503478;
    }
LAB_41503480:
    if (param_4 == (undefined1 *)0x0) goto LAB_41503486;
  }
  *param_4 = 0 < iVar9;
LAB_41503486:
  return CONCAT44(uVar5,uVar3);
}
