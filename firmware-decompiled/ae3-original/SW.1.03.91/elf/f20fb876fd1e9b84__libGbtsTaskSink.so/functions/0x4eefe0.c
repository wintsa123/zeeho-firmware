// 功能：功能未能确认；可见对 att_send_error_rsp、att_pkt_create 的调用。
// rea decompile_all
// name: att_handle_read_multi_req
// address: 0x4eefe0
// body: available
// range: 0x4eefe0-0x4ef2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_read_multi_req(undefined2 *param_1,long param_2,long param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ushort local_2;
  
  local_2 = 0xffff;
  uVar4 = (uint)*(ushort *)(param_2 + 0x40) -
          ((int)*(undefined8 *)(param_2 + 0x38) - (int)*(undefined8 *)(param_2 + 0x30));
  uVar8 = uVar4 & 0xffff;
  if ((uVar4 & 1) != 0) {
    att_send_error_rsp(param_2,0xe,0,4);
    return 1;
  }
  sVar2 = att_pkt_create(param_2,0xf);
  if (param_3 == 0) {
    lVar6 = 0;
  }
  else {
    if (*(short *)(param_3 + 8) != 0) {
      att_send_error_rsp(param_2,0xe,*(undefined2 *)(param_3 + 6));
      return 1;
    }
    lVar6 = att_attr_find(param_1,*(undefined2 *)(param_3 + 6),0);
    if (lVar6 != 0) {
      if ((*(ushort *)(lVar6 + 4) & 0x110) == 0x100) {
        sVar3 = att_attr_read(param_2 + 0x58,lVar6,0,sVar2);
        sVar2 = sVar2 - sVar3;
      }
      else {
        sVar2 = att_pkt_write(param_2,*(undefined8 *)(param_3 + 0x10),*(undefined2 *)(param_3 + 10))
        ;
      }
    }
  }
  do {
    while( true ) {
      if ((sVar2 == 0) || (uVar8 == 0)) {
        att_pkt_send(param_2);
        return 1;
      }
      uVar4 = read_uint16(param_2 + 0x38);
      uVar5 = (uint)local_2;
      uVar8 = uVar8 - 2 & 0xffff;
      uVar7 = uVar4 & 0xffff;
      if ((uVar4 & 0xffff) < (uint)local_2) break;
      if (lVar6 == 0) goto LAB_004ef0f8;
joined_r0x004ef0c8:
      do {
        if (uVar7 == uVar5) {
          uVar1 = *(ushort *)(lVar6 + 4);
          if (*(short *)(param_2 + 8) != 0) {
            if ((*(ushort *)(param_2 + 10) & 0x18) == 0) {
              uVar1 = uVar1 >> 0xb;
            }
            else {
              uVar1 = uVar1 >> 10;
            }
            if ((uVar1 & 1) != 0) {
              att_access_ind(*param_1,*(short *)(param_2 + 8),uVar7,0x1000,0,0,0);
              return 0;
            }
            uVar5 = att_attr_perm(param_1,lVar6);
            if ((uVar5 >> 1 & 1) == 0) {
              sVar3 = 2;
              goto LAB_004ef0fc;
            }
            sVar3 = FUN_004eda78(param_1,param_2,lVar6,2);
            if (sVar3 != 0) {
              if (sVar3 == -0x7f) {
                return 0;
              }
              goto LAB_004ef0fc;
            }
            uVar1 = *(ushort *)(lVar6 + 4);
          }
          if ((uVar1 & 0x314) != 0) {
            uVar4 = 0x8001;
            if ((uVar1 & 0x100) == 0) {
              uVar4 = 1;
            }
            if ((uVar1 >> 9 & 1) != 0) {
              uVar4 = uVar4 | 0x2000;
            }
            att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),uVar7,uVar4,0,0,0);
            att_pkt_free(param_2);
            return 0;
          }
          sVar3 = att_attr_read(param_2 + 0x58,lVar6,0,sVar2);
          sVar2 = sVar2 - sVar3;
          break;
        }
        lVar6 = att_attr_next(param_1,lVar6,&local_2);
        if (lVar6 == 0) goto LAB_004ef0f8;
        uVar5 = (uint)local_2;
      } while (uVar5 <= uVar7);
      if ((uint)local_2 < (uVar4 & 0xffff)) goto LAB_004ef0f8;
    }
    lVar6 = att_attr_find(param_1,uVar4,&local_2);
    if (lVar6 == 0) break;
    uVar5 = (uint)local_2;
    if (uVar5 <= (uVar4 & 0xffff)) goto joined_r0x004ef0c8;
  } while (uVar7 <= uVar5);
LAB_004ef0f8:
  sVar3 = 1;
LAB_004ef0fc:
  att_send_error_rsp(param_2,0xe,uVar4 & 0xffff,sVar3);
  return 1;
}

