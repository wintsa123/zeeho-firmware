// 功能：功能未能确认；可见对 att_conn_find、att_pkt_create 的调用。
// rea decompile_all
// name: FUN_004f0df4
// address: 0x4f0df4
// body: available
// range: 0x4f0df4-0x4f0fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_004f0df4(undefined8 param_1,undefined1 param_2,undefined4 param_3,ushort param_4,
                   ushort param_5,ushort param_6,uint *param_7)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  
  lVar3 = att_conn_find(param_1,param_3);
  if (lVar3 == 0) {
    return 0xff7b;
  }
  uVar2 = *(ushort *)(lVar3 + 0x18);
  if ((uVar2 & 0x1f) != 0) {
    return 0xff75;
  }
  if ((param_5 < param_4) || (param_4 == 0)) {
    return 1;
  }
  if (param_6 < 2) {
    att_pkt_create(lVar3,param_2);
    write_uint16(lVar3 + 0x58,param_4);
    write_uint16(lVar3 + 0x58,param_5);
    if (param_6 != 1) goto LAB_004f0ef4;
  }
  else {
    if (param_6 != 2) {
      return 0xff78;
    }
    if (((((*param_7 & 0xffff0000) != 0) || (param_7[1] != 0x1000)) || (param_7[2] != 0x80000080))
       || (param_7[3] != 0x5f9b34fb)) {
      lVar1 = lVar3 + 0x58;
      att_pkt_create(lVar3,param_2);
      write_uint16(lVar1,param_4);
      write_uint16(lVar1,param_5);
      puVar4 = param_7 + 3;
      do {
        write_uint16(lVar1,(short)*puVar4);
        puVar5 = puVar4 + -1;
        write_uint16(lVar1,*puVar4 >> 0x10);
        puVar4 = puVar5;
      } while (puVar5 != param_7 + -1);
      goto LAB_004f0ef4;
    }
    att_pkt_create(lVar3,param_2);
    write_uint16(lVar3 + 0x58,param_4);
    write_uint16(lVar3 + 0x58,param_5);
  }
  write_uint16(lVar3 + 0x58,(short)*param_7);
LAB_004f0ef4:
  att_pkt_send(lVar3);
  return uVar2 & 0x1f;
}

