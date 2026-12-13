// 功能：功能未能确认；可见对 CdcVeStopProcInfo、IspDestroy 的调用。
// rea decompile_all
// name: H264UnInitVer2
// address: 0x130de8
// body: available
// range: 0x130de8-0x1313d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 H264UnInitVer2(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_4;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0xf08);
    uVar2 = *(undefined8 *)(param_1 + 0xf10);
    uVar3 = *(undefined8 *)(param_1 + 0x1660);
    if (*(char *)(param_1 + 0x1b1c) != '\0') {
      CdcVeStopProcInfo(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10),
                        (char)*(undefined4 *)(param_1 + 0x1b2c));
    }
    if (*(long *)(param_1 + 0x40) != 0) {
      IspDestroy(*(undefined8 *)(param_1 + 0x40));
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    if (*(long *)(param_1 + 0x1378) != 0) {
      BitStreamDestroy(*(undefined8 *)(param_1 + 0x1378));
      *(undefined8 *)(param_1 + 0x1378) = 0;
    }
    if (*(long *)(param_1 + 0x11c8) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x11c8));
      *(undefined8 *)(param_1 + 0x11c8) = 0;
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x11d4); local_4 = local_4 + 1) {
      if (*(long *)(param_1 + ((long)local_4 + 0x23a) * 8 + 8) != 0) {
        __EncAdapterMemPfree
                  (uVar3,*(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 8 + 8),uVar1,uVar2);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 8 + 8) = 0;
      }
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x1290); local_4 = local_4 + 1) {
      if (*(long *)(param_1 + ((long)local_4 + 0x252) * 8 + 8) != 0) {
        __EncAdapterMemPfree
                  (uVar3,*(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 8 + 8),uVar1,uVar2);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 8 + 8) = 0;
      }
    }
    if (*(long *)(param_1 + 0x15f0) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x15f0),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x15f0) = 0;
    }
    if (*(long *)(param_1 + 0x15f8) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x15f8));
      *(undefined8 *)(param_1 + 0x15f8) = 0;
    }
    if (*(long *)(param_1 + 0x1328) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1328),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1328) = 0;
    }
    if (*(long *)(param_1 + 0x160) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x160));
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
    if (*(long *)(param_1 + 0x1338) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1338),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1338) = 0;
    }
    if (*(long *)(param_1 + 0x1390) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1390),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1390) = 0;
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x15b8); local_4 = local_4 + 1) {
      if (*(long *)(param_1 + ((long)local_4 + 0x2b8) * 8) != 0) {
        __EncAdapterMemPfree
                  (uVar3,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 8),uVar1,uVar2);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 8) = 0;
      }
    }
    if (*(long *)(param_1 + 0x1250) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1250),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1250) = 0;
    }
    if (*(long *)(param_1 + 0x1618) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1618),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1618) = 0;
    }
    if (*(long *)(param_1 + 0x1608) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1608),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1608) = 0;
    }
    if (*(long *)(param_1 + 0x1f78) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1f78),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1f78) = 0;
    }
    if (*(long *)(param_1 + 0x1638) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1638),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1638) = 0;
    }
    if (*(long *)(param_1 + 0x1a30) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1a30),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1a30) = 0;
    }
    if (*(long *)(param_1 + 0x1a40) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x1a40));
      *(undefined8 *)(param_1 + 0x1a40) = 0;
    }
    if (*(long *)(param_1 + 0x1a48) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x1a48));
      *(undefined8 *)(param_1 + 0x1a48) = 0;
    }
    if (*(long *)(param_1 + 0x1a58) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x1a58));
      *(undefined8 *)(param_1 + 0x1a58) = 0;
    }
    if (*(long *)(param_1 + 0x1a68) != 0) {
      cdc_free(*(undefined8 *)(param_1 + 0x1a68));
      *(undefined8 *)(param_1 + 0x1a68) = 0;
    }
    if (*(long *)(param_1 + 0xed0) != 0) {
      fclose(*(FILE **)(param_1 + 0xed0));
    }
    if (*(long *)(param_1 + 0x1ab8) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1ab8),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1ab8) = 0;
    }
    if (*(long *)(param_1 + 0x1ae0) != 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0x1ae0),uVar1,uVar2);
      *(undefined8 *)(param_1 + 0x1ae0) = 0;
    }
  }
  return 0;
}

