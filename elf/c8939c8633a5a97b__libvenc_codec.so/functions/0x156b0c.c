// 功能：功能未能确认；可见对 CdcVeStopProcInfo、IspDestroy 的调用。
// rea decompile_all
// name: H265UnInit
// address: 0x156b0c
// body: available
// range: 0x156b0c-0x157263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 H265UnInit(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_4;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = param_1[0xbfc];
    uVar2 = param_1[0xbfd];
    uVar3 = *param_1;
    if (*(char *)(param_1 + 0xef6) != '\0') {
      CdcVeStopProcInfo(param_1[0xbfc],param_1[0xbfd],(char)*(undefined4 *)(param_1 + 0xef8));
    }
    if (param_1[0xc70] != 0) {
      IspDestroy(param_1[0xc70]);
      param_1[0xc70] = 0;
    }
    if (param_1[0xcd3] != 0) {
      BitStreamDestroy(param_1[0xcd3]);
      param_1[0xcd3] = 0;
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      if (param_1[(long)local_4 + 0xcb0] != 0) {
        __EncAdapterMemPfree(uVar3,param_1[(long)local_4 + 0xcb0],uVar1,uVar2);
        param_1[(long)local_4 + 0xcb0] = 0;
      }
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0xcbf); local_4 = local_4 + 1) {
      if (param_1[(long)local_4 + 0xcc0] != 0) {
        __EncAdapterMemPfree(uVar3,param_1[(long)local_4 + 0xcc0],uVar1,uVar2);
        param_1[(long)local_4 + 0xcc0] = 0;
      }
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      if (param_1[(long)local_4 + 0xeb1] != 0) {
        __EncAdapterMemPfree(uVar3,param_1[(long)local_4 + 0xeb1],uVar1,uVar2);
        param_1[(long)local_4 + 0xeb1] = 0;
      }
    }
    if (param_1[0xeb6] != 0) {
      cdc_free(param_1[0xeb6]);
      param_1[0xeb6] = 0;
    }
    if (param_1[0xeb7] != 0) {
      cdc_free(param_1[0xeb7]);
      param_1[0xeb7] = 0;
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0xcaf); local_4 = local_4 + 1) {
      if (param_1[(long)local_4 + 0xe7c] != 0) {
        __EncAdapterMemPfree(uVar3,param_1[(long)local_4 + 0xe7c],uVar1,uVar2);
        param_1[(long)local_4 + 0xe7c] = 0;
      }
    }
    if (param_1[0xeca] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xeca],uVar1,uVar2);
      param_1[0xeca] = 0;
    }
    if (param_1[0xecb] != 0) {
      cdc_free(param_1[0xecb]);
      param_1[0xecb] = 0;
    }
    if (param_1[0xecc] != 0) {
      cdc_free(param_1[0xecc]);
      param_1[0xecc] = 0;
    }
    if (param_1[0xece] != 0) {
      cdc_free(param_1[0xece]);
      param_1[0xece] = 0;
    }
    if (param_1[0xed0] != 0) {
      cdc_free(param_1[0xed0]);
      param_1[0xed0] = 0;
    }
    if (param_1[0xed3] != 0) {
      cdc_free(param_1[0xed3]);
      param_1[0xed3] = 0;
    }
    if (param_1[0xed2] != 0) {
      cdc_free(param_1[0xed2]);
      param_1[0xed2] = 0;
    }
    if (param_1[0xed4] != 0) {
      cdc_free(param_1[0xed4]);
      param_1[0xed4] = 0;
    }
    if (param_1[0xed5] != 0) {
      fclose((FILE *)param_1[0xed5]);
      param_1[0xed5] = 0;
    }
    if (param_1[0xeaa] != 0) {
      fclose((FILE *)param_1[0xeaa]);
      param_1[0xeaa] = 0;
    }
    if (param_1[0xcdc] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xcdc],uVar1,uVar2);
      param_1[0xcdc] = 0;
    }
    if (param_1[0xe74] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xe74],uVar1,uVar2);
      param_1[0xe74] = 0;
    }
    if (param_1[0xe72] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xe72],uVar1,uVar2);
      param_1[0xe72] = 0;
    }
    if (param_1[0xec2] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xec2],uVar1,uVar2);
      param_1[0xec2] = 0;
    }
    if (param_1[0xd91] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xd91],uVar1,uVar2);
      param_1[0xd91] = 0;
    }
    if (param_1[0xc12] != 0) {
      cdc_free(param_1[0xc12]);
      param_1[0xc12] = 0;
      param_1[0xc13] = 0;
      *(undefined4 *)(param_1 + 0xc14) = 0;
      *(undefined4 *)((long)param_1 + 0x60a4) = 0;
    }
    if (param_1[0xc15] != 0) {
      cdc_free(param_1[0xc15]);
      param_1[0xc15] = 0;
      param_1[0xc16] = 0;
      *(undefined4 *)(param_1 + 0xc17) = 0;
      *(undefined4 *)((long)param_1 + 0x60bc) = 0;
    }
    if (param_1[0xf93] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xf93],uVar1,uVar2);
      param_1[0xf93] = 0;
    }
    if (param_1[0xf91] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xf91],uVar1,uVar2);
      param_1[0xf91] = 0;
    }
    if (param_1[0xfaa] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xfaa],uVar1,uVar2);
      param_1[0xfaa] = 0;
    }
    if (param_1[0xfa4] != 0) {
      __EncAdapterMemPfree(uVar3,param_1[0xfa4],uVar1,uVar2);
      param_1[0xfa4] = 0;
    }
    if (param_1[0xed6] != 0) {
      cdc_free(param_1[0xed6]);
      param_1[0xed6] = 0;
    }
    if (param_1[0xed7] != 0) {
      cdc_free(param_1[0xed7]);
      param_1[0xed7] = 0;
    }
    if (param_1[0xed8] != 0) {
      cdc_free(param_1[0xed8]);
      param_1[0xed8] = 0;
    }
  }
  return 0;
}

