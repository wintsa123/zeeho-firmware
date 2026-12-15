// 功能：功能未能确认；可见对 printf、fprintf 的调用。
// rea decompile_all
// name: FUN_00401f3c
// address: 0x401f3c
// body: available
// range: 0x401f3c-0x402187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e8e43ce24d83301d2ac0bcf7302868e7a5b2d0332bae40aeb9fd3c80829a6a0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401f3c(long param_1)

{
  long lVar1;
  byte bVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_8;
  undefined1 local_4;
  
  for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x50); uVar4 = uVar4 + 1) {
    lVar5 = uVar4 * 0x38;
    lVar1 = *(long *)(param_1 + 0x48) + lVar5;
    local_8 = *(undefined4 *)(lVar1 + 3);
    local_4 = 0;
    local_10 = *(undefined2 *)(*(long *)(param_1 + 0x48) + lVar5);
    local_e = *(undefined1 *)(lVar1 + 2);
    local_d = 0;
    if (*(long *)(lVar1 + 0x18) == 0) {
      printf("%s language(%s)\n",(char *)&local_8,(char *)&local_10);
    }
    else {
      printf("%s language(%s) description(%s)\n",(char *)&local_8,(char *)&local_10,
             *(char **)(lVar1 + 8));
    }
    FUN_00401df0(" ",*(long *)(param_1 + 0x48) + lVar5 + 0x20);
  }
  for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x60); uVar4 = uVar4 + 1) {
    lVar1 = *(long *)(param_1 + 0x58) + uVar4 * 0x38;
    local_8 = *(undefined4 *)(lVar1 + 3);
    local_4 = 0;
    if (*(long *)(lVar1 + 0x18) == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = *(char **)(lVar1 + 8);
    }
    printf("%s description(%s)\n",(char *)&local_8,pcVar3);
    FUN_00401df0(" ",*(long *)(param_1 + 0x58) + uVar4 * 0x38 + 0x20);
  }
  for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x40); uVar4 = uVar4 + 1) {
    lVar5 = uVar4 * 0x38;
    lVar1 = *(long *)(param_1 + 0x38) + lVar5;
    local_8 = *(undefined4 *)(lVar1 + 3);
    local_4 = 0;
    local_10 = *(undefined2 *)(*(long *)(param_1 + 0x38) + lVar5);
    local_e = *(undefined1 *)(lVar1 + 2);
    local_d = 0;
    if (*(long *)(lVar1 + 0x18) == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = *(char **)(lVar1 + 8);
    }
    printf("%s description(%s) language(%s):\n",(char *)&local_8,pcVar3,(char *)&local_10);
    FUN_00401df0(" ",*(long *)(param_1 + 0x38) + lVar5 + 0x20);
  }
  for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x70); uVar4 = uVar4 + 1) {
    lVar1 = *(long *)(param_1 + 0x68) + uVar4 * 0x48;
    bVar2 = *(byte *)(*(long *)(param_1 + 0x68) + uVar4 * 0x48);
    if (bVar2 < 0x15) {
      pcVar3 = (&PTR_s_other_004141b8)[(int)(uint)bVar2];
    }
    else {
      pcVar3 = "invalid type";
    }
    fprintf(stderr,"APIC type(%i, %s) mime(%s) size(%lu)\n",(uint)bVar2,pcVar3,
            *(char **)(lVar1 + 0x20),*(ulong *)(lVar1 + 0x38));
    FUN_00401df0(" ",lVar1 + 8);
  }
  return;
}

