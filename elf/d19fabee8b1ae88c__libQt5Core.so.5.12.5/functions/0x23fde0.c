// 功能：功能未能确认；检查条件 param_2 < 0x80。
// rea decompile_all
// name: FUN_0023fde0
// address: 0x23fde0
// body: available
// range: 0x23fde0-0x23ffcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023fde0(undefined8 param_1,uint param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *__ptr;
  byte *pbVar4;
  undefined1 *__s;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_288 [8];
  undefined1 auStack_280 [128];
  undefined1 auStack_200 [512];
  
  uVar7 = (ulong)param_2;
  iVar1 = FUN_0023fcc0();
  if (iVar1 != 0) {
    if (param_2 < 0x80) {
      __ptr = auStack_280;
    }
    else {
      __ptr = malloc(uVar7 + 1);
    }
    FUN_0023fbbc(param_1,param_2,__ptr);
    for (pbVar4 = param_3; pbVar4 != param_3 + uVar7; pbVar4 = pbVar4 + 1) {
      *pbVar4 = *pbVar4 & 0x95;
    }
    if (param_2 < 0x81) {
      lVar6 = 0x80;
      __s = auStack_200;
    }
    else {
      __s = malloc(uVar7 << 2);
      memset(__s,0,uVar7 << 2);
      lVar6 = (long)(int)param_2;
    }
    *param_3 = *param_3 & 0xbf | 0x22;
    uVar2 = (*DAT_00504220)(__ptr,__s,lVar6);
    for (lVar6 = 0; (uint)lVar6 < uVar2; lVar6 = lVar6 + 1) {
      param_3[*(int *)(__s + lVar6 * 4)] = param_3[*(int *)(__s + lVar6 * 4)] | 0x6a;
    }
    if (uVar2 != 0) {
      param_3[*(int *)(__s + (ulong)(uVar2 - 1) * 4)] =
           param_3[*(int *)(__s + (ulong)(uVar2 - 1) * 4)] & 0xdf;
    }
    if (__s != auStack_200) {
      free(__s);
    }
    uVar2 = 0;
    while (uVar2 < param_2) {
      uVar3 = (*DAT_00504228)(__ptr + uVar2,param_2 - uVar2,auStack_288,1);
      param_3[uVar2] = param_3[uVar2] | 1;
      for (uVar5 = 1; uVar5 < uVar3; uVar5 = uVar5 + 1) {
        param_3[uVar2 + uVar5] = param_3[uVar2 + uVar5] & 0xfe;
      }
      uVar2 = uVar2 + uVar3;
      uVar5 = uVar2 - 1;
      if (__ptr[uVar5] == -0x2d) {
        param_3[uVar5] = param_3[uVar5] | 1;
      }
    }
    if (0x7f < param_2) {
      free(__ptr);
    }
  }
  return;
}

