// 功能：功能未能确认；可见对 read_uint16、att_attr_find 的调用。
// rea decompile_all
// name: att_handle_prepare_write_req
// address: 0x4ef738
// body: available
// range: 0x4ef738-0x4ef97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_prepare_write_req(undefined2 *param_1,long param_2,long param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  short *psVar9;
  long *plVar10;
  
  plVar10 = (long *)(param_2 + 0x38);
  *plVar10 = *(long *)(param_2 + 0x30) + 1;
  sVar3 = read_uint16(plVar10);
  uVar5 = read_uint16(plVar10);
  if (param_3 == 0) {
    lVar7 = att_attr_find(param_1,sVar3,0);
    if (lVar7 == 0) {
LAB_004ef858:
      sVar4 = 1;
      goto LAB_004ef790;
    }
    if (*(short *)(param_2 + 8) != 0) {
      if ((*(ushort *)(param_2 + 10) & 0x18) == 0) {
        uVar1 = *(ushort *)(lVar7 + 4) >> 0xb;
      }
      else {
        uVar1 = *(ushort *)(lVar7 + 4) >> 10;
      }
      if ((uVar1 & 1) != 0) {
        att_access_ind(*param_1,*(short *)(param_2 + 8),sVar3,0x1000,0,0,0);
        return 0;
      }
      uVar8 = att_attr_perm_ext(param_1,lVar7);
      if (((uVar8 & 1) == 0) && (uVar6 = att_attr_perm(param_1,lVar7), (uVar6 >> 3 & 1) == 0)) {
        sVar4 = 3;
        goto LAB_004ef790;
      }
    }
    sVar4 = FUN_004eda78(param_1,param_2,lVar7,8);
    if (sVar4 != 0) {
      if (sVar4 == -0x7f) {
        return 0;
      }
      goto LAB_004ef790;
    }
    uVar1 = *(ushort *)(lVar7 + 4);
    if ((uVar1 & 0x334) != 0) {
      psVar9 = *(short **)(param_2 + 0x10);
      while( true ) {
        if (psVar9 == (short *)0x0) {
          uVar6 = 2;
          if ((uVar1 & 0x100) != 0) {
            uVar6 = 0x8002;
          }
          if ((uVar1 >> 9 & 1) != 0) {
            uVar6 = uVar6 | 0x2000;
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),sVar3,uVar6,0,0,0);
          return 0;
        }
        if (*psVar9 == sVar3) break;
        psVar9 = *(short **)(psVar9 + 4);
      }
    }
  }
  else {
    sVar4 = *(short *)(param_3 + 8);
    if (sVar4 != 0) goto LAB_004ef790;
    lVar7 = att_attr_find(param_1,sVar3,0);
    if (lVar7 == 0) goto LAB_004ef858;
  }
  sVar2 = *(short *)(param_2 + 0x40) -
          ((short)*(undefined8 *)(param_2 + 0x38) - (short)*(undefined8 *)(param_2 + 0x30));
  sVar4 = att_wq_add(param_2,sVar3,uVar5,sVar2);
  if (sVar4 == 0) {
    att_pkt_create(param_2,0x17);
    write_uint16(param_2 + 0x58,sVar3);
    write_uint16(param_2 + 0x58,uVar5);
    att_pkt_write(param_2,*(undefined8 *)(param_2 + 0x38),sVar2);
    att_pkt_send(param_2);
    return 1;
  }
LAB_004ef790:
  att_send_error_rsp(param_2,0x16,sVar3,sVar4);
  return 1;
}

