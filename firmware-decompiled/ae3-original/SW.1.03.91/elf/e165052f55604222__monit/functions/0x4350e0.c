// 功能：设置 header。
// rea decompile_all
// name: set_header
// address: 0x4350e0
// body: available
// range: 0x4350e0-0x43524f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43513c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_header(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_1 == 0) {
    pcVar2 = "AssertException: res at %s:%d\naborting..\n";
    uVar5 = 0xf7;
  }
  else {
    if (param_2 != 0) {
      puVar3 = (undefined8 *)Mem_calloc(1,0x18,"set_header","src/http/processor.c",0xfa);
      uVar5 = Str_dup(param_2);
      *puVar3 = uVar5;
      local_e0 = auStack_30;
      uStack_d8 = 0xffffff80ffffffd8;
      local_f0 = (undefined1 *)register0x00000008;
      puStack_e8 = (undefined1 *)register0x00000008;
      uVar5 = Str_vcat(param_3,&local_f0);
      plVar6 = *(long **)(param_1 + 0x20);
      puVar3[1] = uVar5;
      if (plVar6 == (long *)0x0) {
        *(undefined8 **)(param_1 + 0x20) = puVar3;
      }
      else {
        while( true ) {
          if ((*plVar6 != 0) && (iVar1 = Str_isEqual(*plVar6,param_2), iVar1 != 0)) {
            Mem_free(plVar6[1],"set_header","src/http/processor.c",0x104);
            plVar6[1] = 0;
            lVar4 = Str_dup(puVar3[1]);
            plVar6[1] = lVar4;
            FUN_00434dd0(puVar3);
            return;
          }
          if ((long *)plVar6[2] == (long *)0x0) break;
          plVar6 = (long *)plVar6[2];
        }
        plVar6[2] = (long)puVar3;
      }
      return;
    }
    pcVar2 = "AssertException: name at %s:%d\naborting..\n";
    uVar5 = 0xf8;
  }
  LogCritical(pcVar2,"src/http/processor.c",uVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}

