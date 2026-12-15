// 功能：功能未能确认；可见对 X509_get0_pubkey 的调用。
// rea decompile_all
// name: FUN_00147ac4
// address: 0x147ac4
// body: available
// range: 0x147ac4-0x147beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00147ac4(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_8;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
  uVar1 = *(uint *)(lVar5 + 0x20);
  if ((uVar1 & 0xab) == 0) {
LAB_00147aec:
    uVar8 = 1;
  }
  else {
    uVar2 = *(uint *)(lVar5 + 0x1c);
    uVar4 = X509_get0_pubkey(*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1b8));
    lVar5 = FUN_0012c874(uVar4,&local_8);
    if ((lVar5 == 0) || ((uVar1 & *(uint *)(lVar5 + 4)) == 0)) {
      uVar7 = 0xe0d;
      uVar4 = 0xdd;
LAB_00147b40:
      uVar6 = 0x28;
    }
    else {
      if ((*(uint *)(lVar5 + 4) >> 3 & 1) != 0) {
        iVar3 = FUN_00133504(*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1b8),param_1);
        if (iVar3 == 0) {
          FUN_0014345c(param_1,0x28,0x82,0x130,"ssl/statem/statem_clnt.c",0xe16);
          return 0;
        }
        goto LAB_00147aec;
      }
      if (((uVar2 & 0x41) != 0) && (local_8 != 0)) {
        uVar7 = 0xe1e;
        uVar4 = 0xa9;
        goto LAB_00147b40;
      }
      if (((uVar2 >> 1 & 1) == 0) || (*(long *)(*(long *)(param_1 + 0xa8) + 0x408) != 0))
      goto LAB_00147aec;
      uVar7 = 0xe25;
      uVar4 = 0x44;
      uVar6 = 0x50;
    }
    uVar8 = 0;
    FUN_0014345c(param_1,uVar6,0x82,uVar4,"ssl/statem/statem_clnt.c",uVar7);
  }
  return uVar8;
}

