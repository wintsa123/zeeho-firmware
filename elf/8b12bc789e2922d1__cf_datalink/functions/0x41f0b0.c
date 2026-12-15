// 功能：功能未能确认；可见对 open、__fxstat 的调用。
// rea decompile_all
// name: FUN_0041f0b0
// address: 0x41f0b0
// body: available
// range: 0x41f0b0-0x41f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f0b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long *plVar2;
  char *__file;
  void *pvVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined1 auStack_80 [48];
  size_t local_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar2 = operator_new(0x30);
  *plVar2 = (long)&PTR_LAB_00449630;
  plVar2[1] = 0x100000001;
  __file = (char *)*param_4;
  *(undefined4 *)(plVar2 + 2) = 0xffffffff;
  plVar2[3] = 0;
  plVar2[4] = 0;
  *(undefined1 *)(plVar2 + 5) = 0;
                    /* try { // try from 0041f104 to 0041f1db has its CatchHandler @ 0041f1f4 */
  iVar1 = open(__file,0);
  *(int *)(plVar2 + 2) = iVar1;
  if (iVar1 != -1) {
    iVar1 = __fxstat(0,iVar1,(stat *)auStack_80);
    if (iVar1 == -1) {
      if ((void *)plVar2[4] != (void *)0x0) {
        munmap((void *)plVar2[4],plVar2[3]);
        plVar2[4] = 0;
      }
      if ((int)plVar2[2] != -1) {
        close((int)plVar2[2]);
        *(undefined4 *)(plVar2 + 2) = 0xffffffff;
      }
      plVar2[3] = 0;
    }
    else {
      plVar2[3] = local_50;
      pvVar3 = mmap((void *)0x0,local_50,1,2,(int)plVar2[2],0);
      plVar2[4] = (long)pvVar3;
      if ((pvVar3 == (void *)0xffffffffffffffff) && (plVar2[3] == 0)) {
        munmap((void *)0xffffffffffffffff,0);
        plVar2[4] = 0;
        if ((int)plVar2[2] != -1) {
          close((int)plVar2[2]);
          *(undefined4 *)(plVar2 + 2) = 0xffffffff;
        }
        plVar2[3] = 0;
        *(undefined1 *)(plVar2 + 5) = 1;
      }
    }
  }
  pcVar5 = *(code **)(*plVar2 + 0x20);
  param_1[1] = plVar2;
  uVar4 = (*pcVar5)(plVar2,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar4;
  return;
}

