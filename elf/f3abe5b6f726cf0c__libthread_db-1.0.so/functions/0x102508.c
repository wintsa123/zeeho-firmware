// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_ta_tsd_iter
// address: 0x102508
// body: available
// range: 0x102508-0x1026e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int td_ta_tsd_iter(undefined **param_1,code *param_2,undefined8 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 auStack_a0 [16];
  ulong local_10;
  undefined8 local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_ta_tsd_iter\n",0xf);
  }
  ppuVar2 = (undefined **)PTR_LOOP_00117090;
  if ((undefined **)PTR_LOOP_00117090 != &PTR_LOOP_00117090) {
    do {
      if (param_1 == ppuVar2) {
        iVar1 = FUN_00104b58(param_1,param_1 + 0x2f,0x22,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar4 = param_1[0x2e];
        puVar3 = param_1[2];
        if (puVar4 == (undefined *)0x0) {
          iVar1 = FUN_00104620(puVar3,"libpthread.so.0",0x21,param_1 + 0x2e);
          if (iVar1 != 0) {
            return 1;
          }
          puVar3 = param_1[2];
          puVar4 = param_1[0x2e];
        }
        iVar1 = ps_pdread(puVar3,puVar4,auStack_a0,0);
        if (iVar1 != 0) {
          return 1;
        }
        if (*(int *)((long)param_1 + 0x17c) == 0) {
          return 0;
        }
        uVar5 = 0;
        do {
          iVar1 = FUN_00104ec0(param_1,param_1 + 0x31,0x24,0,auStack_a0,&local_10);
          if (iVar1 != 0) {
            return iVar1;
          }
          if ((local_10 & 1) != 0) {
            iVar1 = FUN_00104ec0(param_1,(long)param_1 + 0x194,0x25,0,auStack_a0,&local_8);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = (*param_2)(uVar5,local_8,param_3);
            if (iVar1 != 0) {
              return 0xf;
            }
          }
          uVar5 = uVar5 + 1;
          if (*(uint *)((long)param_1 + 0x17c) <= uVar5) {
            return 0;
          }
        } while( true );
      }
      ppuVar2 = (undefined **)*ppuVar2;
    } while (ppuVar2 != &PTR_LOOP_00117090);
  }
  return 8;
}

