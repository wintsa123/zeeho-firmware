// 功能：功能未能确认；可见对 ap_get_module、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_004b47a8
// address: 0x4b47a8
// body: available
// range: 0x4b47a8-0x4b4a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004b47a8(byte param_1,void *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if (DAT_00710b90 == '\0') {
    iVar3 = ap_get_module();
    if (3 < iVar3 - 0x8701U) {
      return 1;
    }
    DAT_00710bd0 = 0x180a;
    DAT_00710bc8._6_2_ = 0;
    DAT_00710bd2 = 1;
    uVar5 = 0;
  }
  else {
    uVar2 = (uint)(ushort)(DAT_00710ba0 + DAT_00710b92) +
            ((uint)param_1 + (uint)DAT_00710bd8 & 0xff) & 0xffff;
    if ((_DAT_00710bfc < uVar2) || (_DAT_00710bfe < uVar2)) {
      uVar5 = 0;
      DAT_00710bd0 = 0x180e;
      DAT_00710bc8._6_2_ = 0;
      DAT_00710bd2 = 1;
    }
    else {
      uVar2 = (uint)param_1 + (uint)(ushort)(DAT_00710ba0 + DAT_00710b92) + (uint)DAT_00710bd8;
      uVar1 = (undefined2)uVar2;
      DAT_00710c06 = DAT_00710c06 + 1;
      pcVar4 = (char *)CsrPmemAlloc(uVar1);
      *pcVar4 = DAT_00710b90;
      sdp_uint16_w(pcVar4,1,DAT_00710c06);
      sdp_uint16_w(pcVar4,3,(uint)param_1 +
                            (uint)DAT_00710ba0 + (uint)DAT_00710b92 + (DAT_00710bd8 - 5));
      if (DAT_00710b90 == '\x04') {
        sdp_uint32_w(pcVar4,5,DAT_00710bb0);
        sdp_uint16_w(pcVar4,9,DAT_00710bb4);
        memcpy(pcVar4 + 0xb,DAT_00710ba8,(ulong)DAT_00710ba0);
      }
      else if (DAT_00710b90 == '\x06') {
        uVar6 = (uint)DAT_00710b92;
        memcpy(pcVar4 + 5,DAT_00710b98,(ulong)DAT_00710b92);
        sdp_uint16_w(pcVar4,uVar6 + 5,DAT_00710bb4);
        memcpy(pcVar4 + (ulong)DAT_00710b92 + 7,DAT_00710ba8,(ulong)DAT_00710ba0);
      }
      else if (DAT_00710b90 == '\x02') {
        uVar6 = (uint)DAT_00710b92;
        memcpy(pcVar4 + 5,DAT_00710b98,(ulong)DAT_00710b92);
        sdp_uint16_w(pcVar4,uVar6 + 5,DAT_00710bb4 >> 2);
      }
      (pcVar4 + (int)((uVar2 & 0xffff) - (uint)param_1))[-1] = param_1;
      if (param_2 != (void *)0x0) {
        memcpy(pcVar4 + (int)((uVar2 & 0xffff) - (uint)param_1),param_2,(ulong)param_1);
      }
      uVar5 = 1;
      DAT_00710bf0 = pcVar4;
      DAT_00710bf8 = uVar1;
      if (DAT_00710bfa == '\0') {
        L2CA_DataWriteReqEx(DAT_00710be8,uVar2 & 0xffff,pcVar4,0);
        timer_start(&DAT_00710bd4,30000000,&LAB_004b4d90,0,0);
        DAT_00710bfa = 1;
        DAT_00710bf0 = (char *)0x0;
        return 1;
      }
    }
  }
  return uVar5;
}

