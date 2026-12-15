// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_do_unjoin
// address: 0x159890
// body: available
// range: 0x159890-0x159a33 inclusive
// range: 0x159a38-0x159a3b inclusive
// range: 0x159a40-0x159a43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_do_unjoin(long param_1,void *param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  lVar1 = param_1 + 0x170;
  _mcount();
  lVar4 = *(long *)(param_1 + 0x8a0);
  local_8 = 0x100000000;
  if (((*(long *)(lVar4 + 0x770) != 0) && (*(int *)(lVar4 + 0x778) != 1)) &&
     (*(int *)(lVar4 + 0x624) != 0)) {
    if (4 < *(uint *)(param_1 + 0x3b0)) {
      printk(&DAT_002c0d48,atbm_log);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x159a30);
      (*pcVar2)();
    }
    if (*(uint *)(param_1 + 0x3b0) != 4) {
      return 0;
    }
    iVar3 = memcmp(param_2,(void *)(param_1 + 0x3b4),6);
    if (iVar3 == 0) {
      printk(&DAT_002c0d70,atbm_log);
      *(undefined2 *)(param_1 + 0x3b8) = 0;
      *(undefined4 *)(param_1 + 0x3b4) = 0;
      local_10[0] = 0;
      *(undefined4 *)(param_1 + 0x3b0) = 0;
      iVar3 = wsm_write_mib(lVar4,0x1025,local_10,4,*(undefined4 *)(param_1 + 0x178));
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x159a44);
        (*pcVar2)();
      }
      iVar3 = wsm_reset(lVar4,&local_8,*(undefined4 *)(param_1 + 0x178));
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x159a3c);
        (*pcVar2)();
      }
      local_10[0] = 0x12;
      iVar3 = wsm_write_mib(lVar4,0x1006,local_10,4,*(undefined4 *)(param_1 + 0x178));
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x159a34);
        (*pcVar2)();
      }
      *(undefined1 *)(param_1 + 0x24d) = 0;
      *(undefined1 *)(param_1 + 0x373) = 0;
      *(undefined4 *)(param_1 + 0x3bc) = 0;
      *(undefined4 *)(param_1 + 0x3d0) = 0;
      atbm_update_filtering(lVar1);
      *(undefined1 *)(param_1 + 0x3a0) = 0;
      *(undefined8 *)(param_1 + 500) = 0;
      *(undefined8 *)(param_1 + 0x1fc) = 0;
      *(undefined8 *)(param_1 + 0x204) = 0;
      *(undefined8 *)(param_1 + 0x20c) = 0;
      *(undefined8 *)(param_1 + 0x214) = 0;
      *(undefined8 *)(param_1 + 0x21c) = 0;
      *(undefined8 *)(param_1 + 0x224) = 0;
      *(undefined8 *)(param_1 + 0x22c) = 0;
      *(undefined2 *)(param_1 + 0x238) = 0;
      *(undefined4 *)(param_1 + 0x234) = 0;
      *(undefined4 *)(param_1 + 0x23e) = 0;
      atbm_set_pm(lVar1,param_1 + 0x23a);
      printk(&DAT_002c0d88,atbm_log);
      *(undefined1 *)(param_1 + 0x8b0) = 0;
      atbm_clear_priv_queue_cap(lVar1);
      return 0;
    }
  }
  return 0xffffffff;
}

