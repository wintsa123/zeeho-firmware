// 功能：功能未能确认；可见对 ap_get_module、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_004b9ce0
// address: 0x4b9ce0
// body: available
// range: 0x4b9ce0-0x4b9f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004b9ce0(byte param_1,void *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if (DAT_00726478 == '\0') {
    iVar3 = ap_get_module();
    if (3 < iVar3 - 0x8701U) {
      return 1;
    }
    DAT_007264b8 = 0x180a;
    DAT_007264b6 = 0;
    DAT_007264ba = 1;
    uVar5 = 0;
  }
  else {
    uVar2 = (uint)(ushort)(DAT_00726488 + DAT_0072647a) +
            ((uint)param_1 + (uint)DAT_007264c0 & 0xff) & 0xffff;
    if ((DAT_007264e4 < uVar2) || (_DAT_007264e6 < uVar2)) {
      uVar5 = 0;
      DAT_007264b8 = 0x180e;
      DAT_007264b6 = 0;
      DAT_007264ba = 1;
    }
    else {
      uVar2 = (uint)param_1 + (uint)(ushort)(DAT_00726488 + DAT_0072647a) + (uint)DAT_007264c0;
      uVar1 = (undefined2)uVar2;
      DAT_007264ee = DAT_007264ee + 1;
      pcVar4 = (char *)CsrPmemAlloc(uVar1);
      *pcVar4 = DAT_00726478;
      sdp_uint16_w(pcVar4,1,DAT_007264ee);
      sdp_uint16_w(pcVar4,3,(uint)param_1 +
                            (uint)DAT_00726488 + (uint)DAT_0072647a + (DAT_007264c0 - 5));
      if (DAT_00726478 == '\x04') {
        sdp_uint32_w(pcVar4,5,DAT_00726498);
        sdp_uint16_w(pcVar4,9,DAT_0072649c);
        memcpy(pcVar4 + 0xb,DAT_00726490,(ulong)DAT_00726488);
      }
      else if (DAT_00726478 == '\x06') {
        uVar6 = (uint)DAT_0072647a;
        memcpy(pcVar4 + 5,DAT_00726480,(ulong)DAT_0072647a);
        sdp_uint16_w(pcVar4,uVar6 + 5,DAT_0072649c);
        memcpy(pcVar4 + (ulong)DAT_0072647a + 7,DAT_00726490,(ulong)DAT_00726488);
      }
      else if (DAT_00726478 == '\x02') {
        uVar6 = (uint)DAT_0072647a;
        memcpy(pcVar4 + 5,DAT_00726480,(ulong)DAT_0072647a);
        sdp_uint16_w(pcVar4,uVar6 + 5,DAT_0072649c >> 2);
      }
      (pcVar4 + (int)((uVar2 & 0xffff) - (uint)param_1))[-1] = param_1;
      if (param_2 != (void *)0x0) {
        memcpy(pcVar4 + (int)((uVar2 & 0xffff) - (uint)param_1),param_2,(ulong)param_1);
      }
      uVar5 = 1;
      DAT_007264d8 = pcVar4;
      DAT_007264e0 = uVar1;
      if (DAT_007264e2 == '\0') {
        L2CA_DataWriteReqEx(DAT_007264d0,uVar2 & 0xffff,pcVar4,0);
        timer_start(&DAT_007264bc,30000000,&LAB_004ba2c8,0,0);
        DAT_007264e2 = 1;
        DAT_007264d8 = (char *)0x0;
        return 1;
      }
    }
  }
  return uVar5;
}

