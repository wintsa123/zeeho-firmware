// 功能：功能未能确认；可见对 SIG_SignalCreate、CsrMblkMap 的调用。
// rea decompile_all
// name: SIG_SignalCreateGetInfoRsp
// address: 0x4df734
// body: available
// range: 0x4df734-0x4df94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SIG_SignalCreateGetInfoRsp(undefined1 param_1,ushort param_2)

{
  ushort uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  byte *local_8;
  
  if (param_2 != 2) {
    if (param_2 < 3) {
      if (param_2 != 1) {
LAB_004df850:
        lVar2 = SIG_SignalCreate(0,4,0xb,param_1,2,param_2,1);
        return lVar2;
      }
      uVar3 = 6;
      uVar5 = 2;
      goto LAB_004df768;
    }
    if (param_2 == 3) {
      uVar3 = 0xc;
      uVar5 = 8;
      goto LAB_004df768;
    }
    if (param_2 != 0x4cba) goto LAB_004df850;
  }
  uVar3 = 8;
  uVar5 = 4;
LAB_004df768:
  lVar2 = SIG_SignalCreate(0,uVar3,0xb,param_1,2,param_2,0);
  local_8 = (byte *)CsrMblkMap(*(undefined8 *)(lVar2 + 0x10),8,uVar5);
  for (plVar4 = (long *)DAT_00736640; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    if (param_2 == 3) {
      uVar1 = *(ushort *)((long)plVar4 + 10);
      if ((uVar1 == 0x3f) || (uVar1 < 8)) {
        local_8[uVar1 >> 3] = (byte)(1 << (ulong)(uVar1 & 7)) | local_8[uVar1 >> 3];
      }
    }
  }
  *local_8 = *local_8 & 0x8f;
  if (param_2 == 2) {
    for (plVar4 = (long *)mcb; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    }
    write_uint32(&local_8);
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      write_uint16(&local_8,0x29e);
    }
  }
  else if (param_2 == 3) {
    *local_8 = *local_8 | 2;
  }
  else if (param_2 == 0x4cba) {
    write_uint32(&local_8);
  }
  CsrMblkUnmap(*(undefined8 *)(lVar2 + 0x10),local_8);
  return lVar2;
}

