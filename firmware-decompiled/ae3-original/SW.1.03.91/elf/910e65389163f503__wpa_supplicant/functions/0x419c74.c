// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00419c74
// address: 0x419c74
// body: available
// range: 0x419c74-0x419e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419c74(long param_1,undefined1 *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  void *__ptr;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  uint uVar10;
  
  uVar3 = *(undefined2 *)(param_3 + 0x3d);
  uVar10 = *(byte *)(param_3 + 9) >> 3 & 7;
  uVar8 = (ulong)(*(byte *)(param_3 + 8) >> 5) & 3;
  bVar9 = *(byte *)(param_3 + 8) >> 1 & 0xf;
  iVar4 = (int)uVar8;
  uVar2 = *(uint *)(&DAT_004ca1c0 + (long)(int)uVar10 * 4);
  if (iVar4 == 1) {
    uVar5 = uVar8;
  }
  else {
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        uVar5 = 2;
        goto LAB_00419cf4;
      }
      FUN_004161dc(5,"Invalid direction: %d",uVar8);
    }
    uVar5 = 0;
  }
LAB_00419cf4:
  uVar7 = (ulong)(uVar2 & 0xff);
  lVar1 = param_1 + (uVar7 * 3 + uVar5) * 8;
  if (*(long *)(lVar1 + 0xf68) == 0) {
    __ptr = (void *)FUN_0041b4cc(param_3,0x3f,uVar7);
    if (__ptr != (void *)0x0) {
      if (iVar4 != 1) {
        pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0x350);
        if (pcVar6 == (code *)0x0) {
          iVar4 = -1;
        }
        else {
          iVar4 = (*pcVar6)(*(undefined8 *)(param_1 + 0x160),bVar9,param_2,uVar10,uVar3);
        }
        FUN_004161dc(2,
                     "WMM AC: Add TS: addr=%02x:%02x:%02x:%02x:%02x:%02x TSID=%u admitted time=%u, ret=%d"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],bVar9,uVar3,
                     iVar4);
        if (iVar4 < 0) {
          free(__ptr);
          return 0xffffffff;
        }
      }
      *(void **)(lVar1 + 0xf68) = __ptr;
      FUN_004161dc(2,"Traffic stream was created successfully");
      FUN_0041654c(param_1,3,
                   "TSPEC-ADDED tsid=%d addr=%02x:%02x:%02x:%02x:%02x:%02x admitted_time=%d",bVar9,
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar3);
      return 0;
    }
  }
  else {
    FUN_004161dc(5,"WMM AC: tspec (ac=%d, dir=%d) already exists!",uVar7,uVar8);
  }
  return 0xffffffff;
}

