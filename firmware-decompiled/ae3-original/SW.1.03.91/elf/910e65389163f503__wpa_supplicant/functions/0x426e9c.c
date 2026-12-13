// 功能：功能未能确认；根据 *puVar11 分派处理分支。
// rea decompile_all
// name: FUN_00426e9c
// address: 0x426e9c
// body: available
// range: 0x426e9c-0x427233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426e9c(undefined1 *param_1,long param_2,long *param_3,uint param_4)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  uint local_24;
  long local_18;
  long local_10;
  
  bVar2 = (int)param_4 < 0;
  if (bVar2) {
    param_4 = 0;
  }
  memset(param_3,0,0x98);
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  uVar10 = 0;
  puVar11 = param_1;
  while (1 < (long)(param_1 + (param_2 - (long)puVar11))) {
    bVar3 = puVar11[1];
    uVar12 = (ulong)bVar3;
    puVar9 = puVar11 + 2;
    if ((long)(param_1 + (param_2 - (long)puVar9)) < (long)uVar12) break;
    switch(*puVar11) {
    case 0x30:
      FUN_004162a8(2,"FT: RSNE",puVar9,uVar12);
      param_3[9] = (long)puVar9;
      param_3[10] = uVar12;
      iVar4 = FUN_004269b4(puVar11,uVar12 + 2,auStack_30);
      if (iVar4 < 0) {
        pcVar6 = "FT: Failed to parse RSN IE: %d";
        goto LAB_00427000;
      }
      if ((local_18 == 1) && (local_10 != 0)) {
        param_3[0xb] = local_10;
      }
      *(uint *)(param_3 + 0x12) = local_24;
      *(undefined4 *)((long)param_3 + 0x94) = local_2c;
      if (bVar2) {
        param_4 = (uint)((local_24 & 0x12a0000) != 0);
        bVar2 = false;
      }
      break;
    case 0x36:
      FUN_004162a8(2,"FT: MDE",puVar9,uVar12);
      if (bVar3 < 3) {
        return 0xffffffff;
      }
      *param_3 = (long)puVar9;
      param_3[1] = uVar12;
      break;
    case 0x37:
      FUN_004162a8(2,"FT: FTE",puVar9,uVar12);
      if (param_4 == 0) {
        if (bVar3 < 0x52) {
          return 0xffffffff;
        }
        FUN_004162a8(2,"FT: FTE-MIC Control",puVar9);
        FUN_004162a8(2,"FT: FTE-MIC",puVar11 + 4,0x10);
        FUN_004162a8(2,"FT: FTE-ANonce",puVar11 + 0x14,0x20);
        FUN_004162a8(2,"FT: FTE-SNonce",puVar11 + 0x34,0x20);
        uVar8 = 0;
        bVar3 = puVar11[3];
      }
      else {
        if (bVar3 < 0x5a) {
          return 0xffffffff;
        }
        FUN_004162a8(2,"FT: FTE-MIC Control",puVar9);
        FUN_004162a8(2,"FT: FTE-MIC",puVar11 + 4,0x18);
        FUN_004162a8(2,"FT: FTE-ANonce",puVar11 + 0x1c,0x20);
        FUN_004162a8(2,"FT: FTE-SNonce",puVar11 + 0x3c,0x20);
        bVar3 = puVar11[3];
        uVar8 = 1;
      }
      uVar10 = (uint)bVar3;
      iVar4 = FUN_00424d5c(puVar9,uVar12,param_3,uVar8);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      break;
    case 0x38:
      FUN_004162a8(2,"FT: Timeout Interval",puVar9,uVar12);
      if (bVar3 == 5) {
        param_3[0xc] = (long)puVar9;
        param_3[0xd] = 5;
      }
      break;
    case 0x39:
      if (param_3[0x10] == 0) {
        param_3[0x10] = (long)puVar11;
      }
    }
    puVar11 = puVar9 + uVar12;
  }
  if (uVar10 == 0) {
    return 0;
  }
  iVar4 = ((uVar10 - (param_3[9] != 0)) - (uint)(*param_3 != 0)) - (uint)(param_3[2] != 0);
  if (iVar4 < 0) {
    pcVar6 = "FT: Some required IEs not included in the protected IE count";
  }
  else {
    lVar7 = param_3[0x10];
    if (iVar4 != 0) {
      lVar5 = lVar7;
      if (lVar7 != 0) {
        for (; ((1 < (long)(param_1 + (param_2 - lVar5)) &&
                (lVar1 = (ulong)*(byte *)(lVar5 + 1) + 2,
                lVar1 <= (long)(param_1 + (param_2 - lVar5)))) && (iVar4 != 0)); iVar4 = iVar4 + -1)
        {
          lVar5 = lVar5 + lVar1;
        }
        param_3[0x11] = lVar5 - lVar7;
        if (iVar4 == 0) {
          return 0;
        }
      }
      pcVar6 = "FT: %d protected IEs missing from frame";
LAB_00427000:
      FUN_004161dc(2,pcVar6,iVar4);
      return 0xffffffff;
    }
    if (lVar7 == 0) {
      return 0;
    }
    pcVar6 = "FT: RIC IE(s) in the frame, but not included in protected IE count";
  }
  FUN_004161dc(2,pcVar6);
  return 0xffffffff;
}

