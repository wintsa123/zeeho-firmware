// 功能：功能未能确认；可见对 att_pkt_create、read_uint16 的调用。
// rea decompile_all
// name: att_handle_read_common_req
// address: 0x4e9888
// body: available
// range: 0x4e9888-0x4e9adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_read_common_req(undefined2 *param_1,long param_2,long param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  
  uVar3 = 0;
  uVar5 = att_pkt_create(param_2,**(byte **)(param_2 + 0x30) & 0x3e | 1);
  plVar10 = (long *)(param_2 + 0x38);
  *plVar10 = *(long *)(param_2 + 0x30) + 1;
  uVar6 = read_uint16(plVar10);
  if ((**(byte **)(param_2 + 0x30) & 0x3f) == 0xc) {
    uVar3 = read_uint16(plVar10);
  }
  if (param_3 != 0) {
    sVar4 = *(short *)(param_3 + 8);
    if (sVar4 == 0) {
      lVar8 = att_attr_find(param_1,*(undefined2 *)(param_3 + 6),0);
      if (lVar8 == 0) {
        return 1;
      }
      if ((*(ushort *)(lVar8 + 4) & 0x110) == 0x100) {
        att_attr_read(param_2 + 0x58,lVar8,uVar3,uVar5);
      }
      else {
        att_pkt_write(param_2,*(undefined8 *)(param_3 + 0x10),*(undefined2 *)(param_3 + 10));
      }
      goto LAB_004e9940;
    }
    pbVar9 = *(byte **)(param_2 + 0x30);
    uVar6 = (uint)*(ushort *)(param_3 + 6);
    goto LAB_004e996c;
  }
  lVar8 = att_attr_find(param_1,uVar6,0);
  if (lVar8 == 0) {
    sVar4 = 1;
  }
  else {
    if (*(short *)(param_2 + 8) != 0) {
      if ((*(ushort *)(param_2 + 10) & 0x18) == 0) {
        uVar2 = *(ushort *)(lVar8 + 4) >> 0xb;
      }
      else {
        uVar2 = *(ushort *)(lVar8 + 4) >> 10;
      }
      if ((uVar2 & 1) != 0) {
        att_access_ind(*param_1,*(short *)(param_2 + 8),uVar6,0x1000,uVar3,0,0);
        return 0;
      }
      uVar7 = att_attr_perm(param_1,lVar8);
      if ((uVar7 >> 1 & 1) == 0) {
        sVar4 = 2;
        goto LAB_004e99f4;
      }
    }
    sVar4 = FUN_004e8578(param_1,param_2,lVar8,2);
    if (sVar4 == 0) {
      uVar2 = *(ushort *)(lVar8 + 4);
      if ((uVar2 & 0x314) != 0) {
        uVar7 = 0x8001;
        if ((uVar2 & 0x100) == 0) {
          uVar7 = 1;
        }
        uVar1 = uVar7 | 0x2000;
        if ((uVar2 & 0x200) == 0) {
          uVar1 = uVar7;
        }
        att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),uVar6,uVar1,uVar3,0,0);
        att_pkt_free(param_2);
        return 0;
      }
      sVar4 = 7;
      if (uVar3 <= *(ushort *)(lVar8 + 0x18)) {
        att_attr_read(param_2 + 0x58,lVar8,uVar3,uVar5);
LAB_004e9940:
        att_pkt_send(param_2);
        return 1;
      }
    }
    else if (sVar4 == -0x7f) {
      return 0;
    }
  }
LAB_004e99f4:
  pbVar9 = *(byte **)(param_2 + 0x30);
LAB_004e996c:
  att_send_error_rsp(param_2,*pbVar9 & 0x3f,uVar6,sVar4);
  return 1;
}

