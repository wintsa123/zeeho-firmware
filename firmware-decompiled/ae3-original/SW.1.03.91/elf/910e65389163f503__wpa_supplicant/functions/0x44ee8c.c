// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044ee8c
// address: 0x44ee8c
// body: available
// range: 0x44ee8c-0x44f073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044ee8c(int *param_1,undefined4 *param_2,undefined1 param_3)

{
  void *__src;
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  void *__dest;
  long lVar6;
  size_t __n;
  byte bVar7;
  undefined8 uVar8;
  
  *param_2 = 0;
  FUN_004161dc(2,"EAP-WSC: Generating Response");
  bVar7 = 1;
  lVar6 = *(long *)(param_1 + 8);
  uVar3 = *(ulong *)(param_1 + 10);
  __n = *(long *)(*(long *)(param_1 + 4) + 8) - lVar6;
  param_2[3] = 1;
  if (uVar3 < __n + 2) {
    if (lVar6 == 0) {
      __n = uVar3 - 4;
      bVar7 = 3;
    }
    else {
      __n = uVar3 - 2;
    }
  }
  else {
    bVar7 = 0;
  }
  lVar6 = __n + 4;
  if ((bVar7 & 2) == 0) {
    lVar6 = __n + 2;
  }
  lVar6 = FUN_00494d30(0x372a,1,lVar6,2,param_3);
  if (lVar6 != 0) {
    iVar2 = param_1[7];
    puVar4 = (undefined1 *)FUN_00417188(lVar6,1);
    *puVar4 = (char)iVar2;
    pbVar5 = (byte *)FUN_00417188(lVar6,1);
    *pbVar5 = bVar7;
    if ((bVar7 & 2) != 0) {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 4) + 8);
      puVar4 = (undefined1 *)FUN_00417188(lVar6,2);
      puVar4[1] = (char)uVar8;
      *puVar4 = (char)((ulong)uVar8 >> 8);
    }
    __src = (void *)(*(long *)(*(long *)(param_1 + 4) + 0x10) + *(long *)(param_1 + 8));
    if (__src != (void *)0x0) {
      __dest = (void *)FUN_00417188(lVar6,__n);
      memcpy(__dest,__src,__n);
    }
    lVar1 = __n + *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar1;
    param_2[1] = 3;
    param_2[2] = 0;
    if (lVar1 == *(long *)(*(long *)(param_1 + 4) + 8)) {
      FUN_004161dc(2,"EAP-WSC: Sending out %lu bytes (message sent completely)",__n);
      FUN_0041711c(*(undefined8 *)(param_1 + 4));
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      iVar2 = param_1[7];
      if ((((*param_1 == 3) && (iVar2 == 2)) || (iVar2 == 3)) || (iVar2 == 5)) {
        FUN_0044ee2c(param_1,3);
        param_2[1] = 4;
        return lVar6;
      }
      uVar8 = 1;
    }
    else {
      FUN_004161dc(2,"EAP-WSC: Sending out %lu bytes (%lu more to send)",__n,
                   *(long *)(*(long *)(param_1 + 4) + 8) - lVar1);
      uVar8 = 2;
    }
    FUN_0044ee2c(param_1,uVar8);
  }
  return lVar6;
}

