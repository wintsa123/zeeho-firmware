// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_00415b20
// address: 0x415b20
// body: available
// range: 0x415b20-0x415ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415b20(long param_1,long param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  uint uVar14;
  long *plVar15;
  undefined8 uVar16;
  byte bVar17;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  plVar15 = *(long **)(param_1 + 0x428);
  if (*(int *)(*plVar15 + 0xc) == 2) {
    local_18 = CONCAT44(local_18._4_4_,*(int *)((long)plVar15 + 0xc));
    if (*(int *)((long)plVar15 + 0xc) == -1) {
      iVar6 = *(int *)(*plVar15 + 8);
      if ((iVar6 == 0) || (iVar6 = FUN_003faa18(param_2,iVar6,&local_18), iVar6 == 0)) {
        local_18 = local_18 & 0xffffffff00000000;
      }
      *(int *)((long)plVar15 + 0xc) = (int)local_18;
    }
    iVar6 = (int)local_18;
    if ((int)local_18 != 0) {
      pcVar13 = (char *)(*(long *)(param_3 + 0xc0) + 0x13);
      uVar16 = *(undefined8 *)(param_2 + 0x70);
      lVar11 = (long)&local_18 + 4;
      pcVar9 = pcVar13 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14;
      for (; pcVar13 != pcVar9; pcVar13 = pcVar13 + 0x14) {
        if (*pcVar13 == '\x04') {
          local_18 = CONCAT44(*(undefined4 *)(pcVar13 + -0x13),iVar6);
          _local_10 = CONCAT44(uStack_c,iVar6);
          cVar4 = FUN_00416058(plVar15 + 6,&local_18,2,uVar16);
          if ((cVar4 == '\0') && (cVar4 = FUN_00416058(plVar15 + 6,lVar11,2,uVar16), cVar4 == '\0'))
          {
            cVar4 = FUN_00416058(plVar15 + 8,&local_18,2,uVar16);
            if ((cVar4 == '\0') &&
               (cVar4 = FUN_00416058(plVar15 + 8,lVar11,2,uVar16), cVar4 == '\0')) {
              cVar4 = FUN_00416058(plVar15 + 4,&local_18,2,uVar16);
              if (cVar4 == '\0') {
                cVar5 = FUN_00416058(plVar15 + 4,lVar11,2,uVar16);
                cVar4 = '\x04';
                if (cVar5 == '\0') goto LAB_00415c00;
              }
            }
            cVar4 = '\v';
          }
          else {
            cVar4 = '\b';
          }
LAB_00415c00:
          *pcVar13 = cVar4;
        }
      }
    }
  }
  pbVar1 = (byte *)(*(long *)(param_3 + 0xc0) + 0xf);
  pbVar10 = pbVar1;
  do {
    if (pbVar1 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14 == pbVar10) goto LAB_00415e00;
    bVar17 = *pbVar10;
    pbVar10 = pbVar10 + 0x14;
  } while ((bVar17 & 0xf) != 4);
  iVar6 = FUN_003faa18(param_2,0x25cc,&local_34);
  if (iVar6 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_30 = 0x25cc;
    FUN_00413910(&local_30);
    local_30 = local_34;
    FUN_003f4880(param_3);
    *(undefined4 *)(param_3 + 0xac) = 0;
    bVar17 = 0;
    while ((*(uint *)(param_3 + 0xac) < *(uint *)(param_3 + 0xb0) &&
           (*(char *)(param_3 + 0xa8) == '\0'))) {
      lVar11 = *(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14;
      bVar3 = *(byte *)(lVar11 + 0xf);
      if ((bVar3 & 0xf) == 4 && bVar3 != bVar17) {
        local_8 = local_20;
        _local_10 = CONCAT44(uStack_24,*(undefined4 *)(lVar11 + 8));
        local_18 = CONCAT44(*(undefined4 *)(lVar11 + 4),local_30);
        _local_10 = CONCAT17(*(undefined1 *)(lVar11 + 0xf),_local_10);
        while ((((*(uint *)(param_3 + 0xac) < *(uint *)(param_3 + 0xb0) &&
                 (*(char *)(param_3 + 0xa8) == '\0')) &&
                (lVar11 = *(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14,
                *(byte *)(lVar11 + 0xf) == bVar3)) && (*(char *)(lVar11 + 0x12) == '\x0f'))) {
          FUN_003fff34(param_3);
        }
        FUN_003f49c8(param_3,&local_18);
        bVar17 = bVar3;
      }
      else {
        FUN_003fff34(param_3);
      }
    }
    FUN_003f48e8(param_3);
  }
LAB_00415e00:
  uVar2 = *(uint *)(param_3 + 0xb0);
  if (uVar2 != 0) {
    uVar7 = FUN_0041388c(param_3,0);
    uVar14 = 0;
    while (uVar14 < uVar2) {
      uVar16 = *(undefined8 *)(param_2 + 0x70);
      switch(*(byte *)(*(long *)(param_3 + 0xc0) + (ulong)uVar14 * 0x14 + 0xf) & 0xf) {
      case 0:
      case 1:
switchD_00415e5c_caseD_0:
        FUN_00414f3c(*(undefined8 *)(param_1 + 0x428),uVar16,param_3,uVar14,uVar7);
        break;
      case 2:
      case 4:
        uVar12 = FUN_00413c90();
        if (((uVar12 & 2) == 0) ||
           (*(char *)(*(long *)(param_3 + 0xc0) + (ulong)(uVar7 - 1) * 0x14 + 0x12) != '\f'))
        goto switchD_00415e5c_caseD_0;
      }
      uVar8 = FUN_0041388c(param_3,uVar7);
      uVar14 = uVar7;
      uVar7 = uVar8;
    }
  }
  return;
}

