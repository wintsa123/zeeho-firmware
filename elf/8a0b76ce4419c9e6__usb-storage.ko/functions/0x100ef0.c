// 功能：功能未能确认；可见对 _mcount、sg_nents 的调用。
// rea decompile_all
// name: usb_stor_access_xfer_buf
// address: 0x100ef0
// body: available
// range: 0x100ef0-0x10102b inclusive
// range: 0x101030-0x10104b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint usb_stor_access_xfer_buf
               (void *param_1,uint param_2,long param_3,long *param_4,uint *param_5,int param_6)

{
  void *__src;
  uint uVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  undefined1 auStack_48 [8];
  void *local_40;
  undefined8 local_38;
  long local_28;
  
  _mcount();
  lVar6 = *param_4;
  if (lVar6 == 0) {
    uVar4 = *(undefined4 *)(param_3 + 200);
    lVar6 = *(long *)(param_3 + 0xc0);
  }
  else {
    uVar4 = sg_nents(lVar6);
  }
  uVar5 = 4;
  if (param_6 != 1) {
    uVar5 = 2;
  }
  uVar7 = 0;
  sg_miter_start(auStack_48,lVar6,uVar4,uVar5);
  cVar2 = sg_miter_skip(auStack_48,*param_5);
  if (cVar2 != '\0') {
    bVar3 = sg_miter_next(auStack_48);
    __src = param_1;
    uVar1 = param_2;
    for (bVar3 = bVar3 & param_2 != 0; bVar3 != 0; bVar3 = bVar3 & uVar7 < param_2) {
      if ((uint)local_38 <= uVar1) {
        uVar1 = (uint)local_38;
      }
      if (param_6 == 1) {
        memcpy((void *)((long)param_1 + (ulong)uVar7),local_40,(ulong)uVar1);
      }
      else {
        memcpy(local_40,__src,(ulong)uVar1);
      }
      if (uVar1 + *param_5 < *(uint *)(local_28 + 0xc)) {
        *param_5 = uVar1 + *param_5;
        *param_4 = local_28;
      }
      else {
        *param_5 = 0;
        lVar6 = sg_next();
        *param_4 = lVar6;
      }
      uVar7 = uVar7 + uVar1;
      uVar1 = param_2 - uVar7;
      bVar3 = sg_miter_next(auStack_48);
      __src = (void *)((long)param_1 + (ulong)uVar7);
    }
    sg_miter_stop(auStack_48);
  }
  return uVar7;
}

