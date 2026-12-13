// 功能：功能未能确认；可见对 dl_iterate_phdr 的调用。
// rea decompile_all
// name: _Unwind_Find_FDE
// address: 0x10fc60
// body: available
// range: 0x10fc60-0x10fe7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010fe44) */

long _Unwind_Find_FDE(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  int iVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  undefined4 local_8;
  
  if (DAT_001233f0 == 0) {
LAB_0010fc90:
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 1;
    local_30 = param_1;
    iVar4 = dl_iterate_phdr(&LAB_0010f438,&local_30);
    if (iVar4 < 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = local_10;
      if (local_10 != 0) {
        *param_2 = local_28;
        param_2[1] = local_20;
        param_2[2] = local_18;
      }
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001233b8);
    for (puVar8 = DAT_001233f8; puVar8 != (ulong *)0x0; puVar8 = (ulong *)puVar8[5]) {
      if (*puVar8 <= param_1) {
        lVar9 = FUN_0010ed70(puVar8,param_1);
        if (lVar9 != 0) goto LAB_0010fd3c;
        break;
      }
    }
    do {
      puVar8 = DAT_001233e8;
      if (DAT_001233e8 == (ulong *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233b8);
        goto LAB_0010fc90;
      }
      DAT_001233e8 = (ulong *)DAT_001233e8[5];
      lVar9 = FUN_0010ed70(puVar8,param_1);
      puVar5 = DAT_001233f8;
      if ((DAT_001233f8 == (ulong *)0x0) || (*DAT_001233f8 < *puVar8)) {
        puVar7 = (ulong *)&DAT_001233f8;
      }
      else {
        do {
          puVar7 = puVar5 + 5;
          puVar5 = (ulong *)puVar5[5];
          if (puVar5 == (ulong *)0x0) break;
        } while (*puVar8 <= *puVar5);
      }
      puVar8[5] = (ulong)puVar5;
      *puVar7 = (ulong)puVar8;
    } while (lVar9 == 0);
LAB_0010fd3c:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233b8);
    uVar2 = puVar8[4];
    uVar1 = puVar8[2];
    *param_2 = puVar8[1];
    param_2[1] = uVar1;
    if (((byte)uVar2 >> 2 & 1) == 0) {
      uVar3 = (ushort)puVar8[4] >> 3 & 0xff;
    }
    else {
      uVar3 = FUN_0010e4a0((lVar9 + 4) - (long)*(int *)(lVar9 + 4));
    }
    uVar3 = uVar3 & 0xff;
    uVar6 = 0;
    if (uVar3 != 0xff) {
      uVar6 = FUN_0010e608(uVar3,puVar8 + 1,puVar8 + 2);
    }
    FUN_0010e358(uVar3,uVar6,lVar9 + 8,&local_30);
    param_2[2] = local_30;
  }
  return lVar9;
}

