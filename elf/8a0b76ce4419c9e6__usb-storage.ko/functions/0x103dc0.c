// 功能：功能未能确认；可见对 _mcount、scsi_get_host_dev 的调用。
// rea decompile_all
// name: sierra_ms_init
// address: 0x103dc0
// body: available
// range: 0x103dc0-0x103eab inclusive
// range: 0x103eb0-0x103ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sierra_ms_init(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  
  _mcount();
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  scsi_get_host_dev(param_1 + -0x790);
  if (DAT_0010dbe0 == 3) {
    FUN_00103d60(uVar4);
    uVar4 = 0xfffffffb;
  }
  else {
    if (DAT_0010dbe0 == 2) {
LAB_00103eb8:
      device_create_file(*(long *)(param_1 + 0x30) + 0x30,&PTR_s_truinst_0010dbe8);
      return 0;
    }
    lVar2 = kmem_cache_alloc_trace(_DAT_00111328,0x24000c0,0x3c);
    if (lVar2 == 0) {
      uVar4 = 0xfffffff4;
    }
    else {
      iVar3 = 3;
      do {
        iVar3 = iVar3 + -1;
        iVar1 = FUN_00103bc8(uVar4,lVar2);
        if (-1 < iVar1) {
          if (0xeff < (ushort)(*(short *)(lVar2 + 9) + 0xdf00U) &&
              0xeff < (ushort)(*(short *)(lVar2 + 9) + 0x8f00U)) {
            FUN_00103d60(uVar4);
            kfree(lVar2);
            return 0xfffffffb;
          }
          kfree(lVar2);
          goto LAB_00103eb8;
        }
        schedule_timeout_uninterruptible(500);
      } while (iVar3 != 0);
      kfree(lVar2);
      uVar4 = 0xfffffffb;
    }
  }
  return uVar4;
}

