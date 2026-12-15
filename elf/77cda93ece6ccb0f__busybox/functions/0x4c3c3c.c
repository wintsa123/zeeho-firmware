// 功能：功能未能确认；根据 uVar1 & 0x7f 分派处理分支。
// rea decompile_all
// name: FUN_004c3c3c
// address: 0x4c3c3c
// body: available
// range: 0x4c3c3c-0x4c41b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c3c3c(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  byte bVar17;
  byte *pbVar18;
  long lVar19;
  char *pcVar20;
  uint uVar21;
  double dVar22;
  uint *local_c8 [2];
  long local_b8;
  int local_b0;
  int local_ac;
  uint *local_a0 [4];
  long local_80 [4];
  char *local_60 [4];
  undefined8 local_40 [8];
  
  local_c8[0] = param_1;
  lVar8 = FUN_004c15ac(4);
  local_80[2] = 0;
  local_80[3] = 0;
  uVar1 = *local_c8[0];
  local_c8[0] = *(uint **)(local_c8[0] + 2);
  uVar21 = uVar1;
  for (lVar19 = 0; uVar3 = (uint)lVar19, local_c8[0] != (uint *)0x0 && (int)uVar3 < 4;
      lVar19 = lVar19 + 1) {
    puVar9 = (uint *)FUN_004c14e4(local_c8);
    local_a0[lVar19] = puVar9;
    if ((uVar21 & 0x9000000) != 0) {
      lVar10 = FUN_004055c8(puVar9,lVar8 + lVar19 * 0x20);
      local_80[lVar19] = lVar10;
    }
    if ((uVar21 >> 0x1b & 1) != 0) {
      lVar10 = FUN_004c1f00(local_80[lVar19]);
      local_80[lVar19 + 4] = lVar10;
    }
    uVar21 = uVar21 >> 1;
  }
  if (uVar3 < uVar1 >> 0x1e) {
    FUN_004c1df8("Too few arguments for builtin");
  }
  switch(uVar1 & 0x7f) {
  case 0:
    uVar16 = FUN_004c19b4(local_80[0]);
    uVar14 = FUN_004c19b4(local_80[1]);
    dVar22 = (double)FUN_00408c28(uVar16,uVar14);
    goto LAB_004c4180;
  case 1:
    iVar4 = FUN_00401240(local_60[1]);
    iVar5 = FUN_00401240(local_60[0]);
    iVar7 = 0;
    if ((0 < iVar4 && iVar5 - iVar4 < 0) == iVar4 < 1) {
      if (*(int *)(DAT_00529358 + -0x18) == 0) {
        lVar19 = FUN_0043aac0(local_60[0],local_60[1]);
        if (lVar19 != 0) {
          iVar7 = (int)lVar19 - (int)local_60[0];
LAB_004c3fc4:
          iVar7 = iVar7 + 1;
        }
      }
      else {
        lVar19 = 0;
        do {
          iVar7 = (int)lVar19;
          iVar6 = FUN_0043b0e8(local_60[0] + lVar19,local_60[1],(long)iVar4);
          if (iVar6 == 0) goto LAB_004c3fc4;
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 <= iVar5 - iVar4);
        iVar7 = 0;
      }
    }
    dVar22 = (double)iVar7;
    goto LAB_004c4180;
  case 2:
    puVar15 = (undefined8 *)FUN_004c3924(local_a0[1],local_40);
    iVar7 = FUN_004597f0(puVar15,local_60[0],1,&local_b0,0);
    lVar19 = DAT_00529358;
    if (iVar7 == 0) {
      local_b0 = local_b0 + 1;
      local_ac = local_ac + 1;
    }
    else {
      local_ac = -1;
      local_b0 = 0;
    }
    FUN_004c1b04(*(undefined8 *)(DAT_00529358 + -0x70),"RSTART");
    FUN_004c2638((double)local_b0);
    FUN_004c1b04(*(undefined8 *)(lVar19 + -0x70),"RLENGTH");
    FUN_004c2638((double)(local_ac - local_b0));
    FUN_004c2638((double)local_b0,param_2);
    if (puVar15 == local_40) {
      FUN_00459658(puVar15);
    }
    goto switchD_004c3d1c_default;
  case 3:
    if ((int)uVar3 < 3) {
      local_a0[2] = (uint *)(DAT_00529358 + 0x200);
    }
    else if ((*local_a0[2] & 0xff00) != 0x2100) {
      FUN_004055c8(local_a0[2],lVar8 + 0x40);
      uVar16 = FUN_004c1f00();
      local_a0[2] = (uint *)FUN_004c1884(uVar16,DAT_00529358 + 0x160);
    }
    iVar4 = FUN_004c1f88(local_60[0],local_a0[2],local_40);
    FUN_004c154c(local_80[1]);
    FUN_004c178c();
    for (iVar7 = 1; iVar7 <= iVar4; iVar7 = iVar7 + 1) {
      uVar16 = FUN_004c14b0(local_40);
      FUN_004c25fc(local_80[1],iVar7,uVar16);
    }
    FUN_00437fd0(local_40[0]);
    dVar22 = (double)iVar4;
    goto LAB_004c4180;
  case 4:
    iVar4 = FUN_00401240(local_60[0]);
    dVar22 = (double)FUN_004c19b4(local_80[1]);
    iVar7 = iVar4;
    if ((int)(dVar22 - 1.0) < iVar4) {
      iVar7 = (int)(dVar22 - 1.0);
    }
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    iVar4 = iVar4 - iVar7;
    if (2 < (int)uVar3) {
      dVar22 = (double)FUN_004c19b4(local_80[2]);
      iVar4 = (int)dVar22;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    pbVar13 = (byte *)FUN_004a59d8(local_60[0] + iVar7,iVar4);
    goto LAB_004c3f38;
  case 5:
    if ((int)uVar3 < 2) {
      FUN_0043c3e8(&local_b8);
    }
    else {
      dVar22 = (double)FUN_004c19b4(local_80[1]);
      local_b8 = (long)dVar22;
    }
    lVar19 = DAT_00529358;
    uVar16 = *(undefined8 *)(DAT_00529358 + -0x20);
    pcVar20 = local_60[0];
    if (uVar3 == 0) {
      pcVar20 = "%a %b %d %H:%M:%S %Z %Y";
    }
    uVar14 = FUN_0043bd50(&local_b8);
    iVar7 = FUN_00441558(uVar16,0xf0,pcVar20,uVar14);
    *(undefined1 *)(*(long *)(lVar19 + -0x20) + (long)iVar7) = 0;
    FUN_004c24f8(param_2,*(undefined8 *)(lVar19 + -0x20));
    goto switchD_004c3d1c_default;
  case 6:
    iVar7 = FUN_004c1d74(local_60[0]);
    goto LAB_004c417c;
  case 7:
  case 8:
    pbVar13 = (byte *)FUN_004a59b4(local_60[0]);
    for (pbVar18 = pbVar13; bVar2 = *pbVar18, bVar2 != 0; pbVar18 = pbVar18 + 1) {
      bVar17 = bVar2 | 0x20;
      if ((byte)(bVar17 + 0x9f) < 0x1a) {
        if ((uVar1 & 0x7f) == 8) {
          bVar17 = bVar2 & 0xdf;
        }
        *pbVar18 = bVar17;
      }
    }
LAB_004c3f38:
    FUN_004c24c8(param_2,pbVar13);
    goto switchD_004c3d1c_default;
  case 9:
    dVar22 = (double)FUN_004c19b4(local_80[2]);
    FUN_004c39e0(local_a0[0],local_60[1],(int)dVar22,local_80[3],param_2,1);
    goto switchD_004c3d1c_default;
  case 10:
    uVar16 = 0;
    goto LAB_004c4170;
  case 0xb:
    uVar16 = 1;
LAB_004c4170:
    iVar7 = FUN_004c39e0(local_a0[0],local_60[1],uVar16,local_80[2],local_80[2],0);
LAB_004c417c:
    dVar22 = (double)iVar7;
    goto LAB_004c4180;
  case 0xc:
    uVar11 = FUN_004c1a7c(local_80[0]);
    uVar12 = FUN_004c1a7c(local_80[1]);
    uVar11 = uVar11 & uVar12;
    break;
  case 0xd:
    uVar11 = FUN_004c1a7c(local_80[0]);
    uVar11 = ~uVar11;
    break;
  case 0xe:
    lVar19 = FUN_004c1a7c(local_80[0]);
    uVar11 = FUN_004c1a7c(local_80[1]);
    uVar11 = lVar19 << (uVar11 & 0x3f);
    break;
  case 0xf:
    uVar11 = FUN_004c1a7c(local_80[0]);
    uVar12 = FUN_004c1a7c(local_80[1]);
    uVar11 = uVar11 | uVar12;
    break;
  case 0x10:
    uVar11 = FUN_004c1a7c(local_80[0]);
    uVar12 = FUN_004c1a7c(local_80[1]);
    uVar11 = uVar11 >> (uVar12 & 0x3f);
    break;
  case 0x11:
    uVar11 = FUN_004c1a7c(local_80[0]);
    uVar12 = FUN_004c1a7c(local_80[1]);
    uVar11 = uVar11 ^ uVar12;
    break;
  default:
    goto switchD_004c3d1c_default;
  }
  dVar22 = (double)uVar11;
LAB_004c4180:
  FUN_004c2638(dVar22,param_2);
switchD_004c3d1c_default:
  FUN_004c2ed8(lVar8);
  return param_2;
}

