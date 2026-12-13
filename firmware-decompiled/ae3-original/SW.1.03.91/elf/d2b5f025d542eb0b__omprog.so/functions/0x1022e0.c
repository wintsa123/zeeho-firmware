// 功能：功能未能确认；可见对 read、open64 的调用。
// rea decompile_all
// name: FUN_001022e0
// address: 0x1022e0
// body: available
// range: 0x1022e0-0x10241b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 498f208f0921f8c658e15ad87d23b8c8219f66ea34b6905bec47b910dd60e3de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001022e0(long *param_1)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  undefined8 uVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined1 auStack_1400 [1024];
  undefined1 auStack_1000 [4096];
  
LAB_00102314:
  do {
    __n = read(*(int *)((long)param_1 + 0x14),auStack_1000,0x1000);
    if ((long)__n < 1) {
      return;
    }
    if (*(int *)((long)param_1 + 0xc) == -1) {
      iVar1 = open64(*(char **)(*param_1 + 0x28),0x441,0x180);
      *(int *)((long)param_1 + 0xc) = iVar1;
      if (iVar1 == -1) {
        if (_Debug != 0) {
          uVar5 = *(undefined8 *)(*param_1 + 0x28);
          piVar2 = __errno_location();
          uVar3 = rs_strerror_r(*piVar2,auStack_1400,0x400);
          dbgprintf("omprog: error opening output file %s: %s\n",uVar5,uVar3);
        }
        goto LAB_00102314;
      }
    }
    sVar4 = write(*(int *)((long)param_1 + 0xc),auStack_1000,__n);
    if ((__n != sVar4) && (_Debug != 0)) {
      uVar5 = *(undefined8 *)(*param_1 + 0x28);
      piVar2 = __errno_location();
      uVar3 = rs_strerror_r(*piVar2,auStack_1400,0x400);
      dbgprintf("omprog: problem writing output file %s: bytes requested %lld, written %lld, msg: %s\n"
                ,uVar5,__n,sVar4,uVar3);
    }
  } while( true );
}

