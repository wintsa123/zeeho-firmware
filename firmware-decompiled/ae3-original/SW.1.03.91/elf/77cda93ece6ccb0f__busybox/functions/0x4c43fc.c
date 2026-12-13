// 功能：功能未能确认；可见将 0xc000 写入 lVar4 偏移 0x1a0 处的操作。
// rea decompile_all
// name: FUN_004c43fc
// address: 0x4c43fc
// body: available
// range: 0x4c43fc-0x4c4823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c43fc(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 local_50;
  long local_48;
  long local_40;
  long local_38;
  char *local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_38 = 0;
  local_30 = "CONVFMT";
  local_28 = "%.6g";
  local_48 = 0;
  local_40 = 0;
  lVar4 = FUN_004a5984(0x420);
  DAT_00529358 = lVar4 + 0xe0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  iVar3 = 0;
  *(undefined4 *)(lVar4 + 0x1a0) = 0xc000;
  *(undefined4 *)(lVar4 + 0x1d8) = 1;
  uVar5 = FUN_004a593c(0xf1);
  *(undefined8 *)(lVar4 + 0xc0) = uVar5;
  uVar5 = FUN_004c151c();
  *(undefined8 *)(lVar4 + 0x70) = uVar5;
  uVar5 = FUN_004c151c();
  *(undefined8 *)(lVar4 + 0x78) = uVar5;
  uVar5 = FUN_004c151c();
  *(undefined8 *)(lVar4 + 0x80) = uVar5;
  uVar5 = FUN_004c151c();
  *(undefined8 *)(lVar4 + 0x88) = uVar5;
  while (lVar4 = DAT_00529358, *local_30 != '\0') {
    uVar9 = *(undefined8 *)(DAT_00529358 + -0x70);
    lVar4 = DAT_00529358 + (long)iVar3 * 8;
    uVar5 = FUN_004c14b0(&local_30);
    puVar6 = (uint *)FUN_004c1b04(uVar9,uVar5);
    *(uint **)(lVar4 + 0x18) = puVar6;
    if (*local_28 == -1) {
      FUN_004c2638(0);
    }
    else {
      uVar5 = FUN_004c14b0(&local_28);
      FUN_004c24f8(puVar6,uVar5);
    }
    if (*local_30 == '*') {
      local_30 = local_30 + 1;
      *puVar6 = *puVar6 | 0x400;
    }
    iVar3 = iVar3 + 1;
  }
  FUN_004c2304(*(undefined8 *)(DAT_00529358 + 0x28));
  FUN_004c2304(*(undefined8 *)(lVar4 + 0x40));
  puVar7 = (undefined8 *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),"/dev/stdin");
  *puVar7 = PTR_DAT_00525950;
  puVar7 = (undefined8 *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),"/dev/stdout");
  *puVar7 = PTR_DAT_00525948;
  puVar7 = (undefined8 *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),"/dev/stderr");
  *puVar7 = PTR_DAT_00525940;
  plVar10 = DAT_00527ed0;
  if (DAT_00527ed0 != (long *)0x0) {
    for (; lVar13 = *plVar10, lVar13 != 0; plVar10 = plVar10 + 1) {
      puVar8 = (undefined1 *)FUN_00401f70(lVar13,0x3d);
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
        uVar5 = FUN_004c154c(*(undefined8 *)(lVar4 + 0xa8));
        uVar5 = FUN_004c1b04(uVar5,lVar13);
        FUN_004c252c(uVar5,puVar8 + 1);
        *puVar8 = 0x3d;
      }
    }
  }
  uVar1 = FUN_004c6410(param_2,"+F:v:*f:*e:*W:",&local_50,&local_48,&local_40,&local_38,0);
  lVar14 = (long)DAT_00526cd0;
  lVar13 = param_2 + lVar14 * 8;
  if ((uVar1 >> 4 & 1) != 0) {
    FUN_004a516c("warning: option -W is ignored");
  }
  if ((uVar1 & 1) != 0) {
    FUN_004c1d38(local_50);
    FUN_004c24f8(*(undefined8 *)(lVar4 + 0x28),local_50);
  }
  while (local_48 != 0) {
    FUN_004a4c00(&local_48);
    iVar3 = FUN_004c2548();
    if (iVar3 == 0) goto LAB_004c4668;
  }
  while( true ) {
    while (local_40 != 0) {
      lVar11 = 0;
      iVar3 = 1;
      uVar5 = FUN_004a4c00(&local_40);
      *(undefined8 *)(lVar4 + -0x50) = uVar5;
      uVar5 = FUN_004cad0c();
      do {
        lVar11 = FUN_004a5960(lVar11,(long)(iVar3 + 0x1000));
        iVar2 = FUN_0042aa70(lVar11 + iVar3,1,0xffe,uVar5);
        iVar3 = iVar3 + iVar2;
      } while (0 < iVar2);
      *(undefined1 *)(lVar11 + iVar3) = 0;
      FUN_0042a198(uVar5);
      FUN_004c371c(lVar11 + 1);
      FUN_00437fd0(lVar11);
    }
    *(char **)(lVar4 + -0x50) = "cmd. line";
    while (local_38 != 0) {
      FUN_004a4c00(&local_38);
      FUN_004c371c();
    }
    if ((uVar1 & 0xc) != 0) goto LAB_004c4724;
    if (*(long *)(param_2 + lVar14 * 8) != 0) break;
LAB_004c4668:
    FUN_004a3edc();
  }
  lVar13 = lVar13 + 8;
  FUN_004c371c();
LAB_004c4724:
  uVar12 = 0;
  FUN_004c25fc(*(undefined8 *)(lVar4 + 0x78),0,&DAT_0050e72a);
  while( true ) {
    iVar3 = (int)uVar12;
    uVar12 = uVar12 + 1;
    if (*(long *)(lVar13 + uVar12 * 8 + -8) == 0) break;
    FUN_004c25fc(*(undefined8 *)(lVar4 + 0x78),uVar12 & 0xffffffff);
  }
  FUN_004c2638((double)(iVar3 + 1),*(undefined8 *)(lVar4 + 0x70));
  FUN_004055c8(*(undefined8 *)(lVar4 + -0xd8),&local_20);
  if (*(long *)(lVar4 + -0xc0) != 0) goto LAB_004c4794;
  if (*(long *)(lVar4 + -0xa8) != 0) goto LAB_004c4794;
  do {
    FUN_004c3898(0);
LAB_004c4794:
    if (*(long *)(lVar4 + -0x78) == 0) {
      uVar5 = FUN_004c29e0();
      *(undefined8 *)(lVar4 + -0x78) = uVar5;
    }
    while (*(long *)(lVar4 + -0x78) != 0) {
      *(undefined4 *)(lVar4 + -0xc) = 0;
      FUN_004c2638(0,*(undefined8 *)(lVar4 + 0x88));
      do {
        iVar3 = FUN_004c2694(*(undefined8 *)(lVar4 + -0x78),*(undefined8 *)(lVar4 + 0x60));
        if (iVar3 < 1) {
          if (iVar3 != 0) {
            FUN_00439f10(*DAT_00529350);
            FUN_004c1df8();
          }
          break;
        }
        *(undefined4 *)(lVar4 + -0x10) = 0;
        FUN_004c2674(*(undefined8 *)(lVar4 + 0x90));
        FUN_004c2674(*(undefined8 *)(lVar4 + 0x88));
        FUN_004055c8(*(undefined8 *)(lVar4 + -0xc0),&local_20);
      } while (*(int *)(lVar4 + -0xc) == 0);
      uVar5 = FUN_004c29e0();
      *(undefined8 *)(lVar4 + -0x78) = uVar5;
    }
  } while( true );
}

