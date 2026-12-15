// 功能：功能未能确认；可见对 sdp_uint16_r、free_handle_list 的调用。
// rea decompile_all
// name: sds_fn_search_response
// address: 0x4beae8
// body: available
// range: 0x4beae8-0x4bee27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sds_fn_search_response(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  long lVar8;
  
  lVar8 = sdscb;
  uVar3 = *(ushort *)(param_2 + 10);
  *(undefined8 *)(sdscb + 0x20) = *(undefined8 *)(param_2 + 0x10);
  *(ushort *)(lVar8 + 0x28) = uVar3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  puVar7 = *(undefined1 **)(lVar8 + 0x20);
  switch(*puVar7) {
  case 1:
    uVar6 = sdp_uint16_r(puVar7,5);
    *(undefined2 *)(lVar8 + 0x84) = uVar6;
    lVar8 = sdscb;
  default:
    if (*(short *)(lVar8 + 0x84) != 0) {
LAB_004bec84:
      free_handle_list();
      free_attribute_list();
      L2CA_DisconnectReq(*(undefined2 *)(sdscb + 0x18));
      FUN_004bc6d4();
      *(undefined2 *)(sdscb + 0x58) = 0;
      FUN_004bc678();
      lVar8 = sdscb;
      *(undefined1 *)(sdscb + 0x86) = 0;
      *(undefined2 *)(lVar8 + 0x88) = 0;
      FUN_004bc6d4();
      return 0xffffffff;
    }
    break;
  case 2:
    uVar6 = sdp_uint16_r(puVar7,uVar3 - 3);
    *(undefined2 *)(lVar8 + 0x58) = uVar6;
    sVar5 = FUN_004bc844(*(long *)(sdscb + 0x20) + 5);
    cVar2 = *(char *)(*(long *)(sdscb + 0x20) + (ulong)(ushort)(sVar5 + 8));
    lVar8 = sdscb;
    goto LAB_004bebe4;
  case 4:
    uVar6 = sdp_uint16_r(puVar7,9);
    *(undefined2 *)(lVar8 + 0x58) = uVar6;
    sVar5 = FUN_004bc844(*(long *)(sdscb + 0x20) + 0xb);
    cVar2 = *(char *)(*(long *)(sdscb + 0x20) + (ulong)(ushort)(sVar5 + 0xc));
    sVar5 = *(short *)(sdscb + 0x84);
    lVar8 = sdscb;
    goto joined_r0x004bec80;
  case 6:
    sVar5 = FUN_004bc844(puVar7 + 5);
    *(short *)(lVar8 + 0x28) = sVar5 + 9;
    uVar3 = *(ushort *)(sdscb + 0x28);
    sVar5 = FUN_004bc844(*(long *)(sdscb + 0x20) + ((ulong)uVar3 - 1));
    lVar8 = sdscb;
    uVar3 = uVar3 + sVar5;
    cVar2 = *(char *)(*(long *)(sdscb + 0x20) + (ulong)uVar3);
    *(ushort *)(sdscb + 0x2a) = uVar3;
    *(undefined2 *)(lVar8 + 0x58) = 0xffff;
LAB_004bebe4:
    sVar5 = *(short *)(lVar8 + 0x84);
joined_r0x004bec80:
    if (sVar5 != 0) goto LAB_004bec84;
    if (cVar2 != '\0') {
      if (*(char *)(lVar8 + 0x8a) == '\0') {
        uVar6 = sdp_uint16_r(*(long *)(lVar8 + 0x20) + 1,0);
        *(undefined2 *)(lVar8 + 0x3c) = uVar6;
        FUN_004be23c(5);
        FUN_004bc718();
        FUN_004bc678();
        lVar8 = sdscb;
        *(undefined1 *)(sdscb + 0x86) = 0;
        *(undefined2 *)(lVar8 + 0x88) = 0;
        FUN_004bc6d4();
        return 0xffffffff;
      }
      uVar6 = sdp_uint16_r(*(long *)(lVar8 + 0x20) + 1,0);
      *(undefined2 *)(lVar8 + 0x3c) = uVar6;
      lVar8 = sdscb;
      cVar2 = **(char **)(sdscb + 0x20);
      if (cVar2 == '\x04') {
        uVar3 = DAT_007090e8;
        if (*(ushort *)(sdscb + 0x1c) < DAT_007090e8) {
          uVar3 = *(ushort *)(sdscb + 0x1c);
        }
        if ((ushort)(uVar3 - 10) < *(ushort *)(sdscb + 0x58)) {
          *(ushort *)(sdscb + 0x58) = uVar3 - 10;
        }
      }
      else {
        if (cVar2 != '\x06') {
          if (cVar2 == '\x02') {
            uVar4 = (*(ushort *)(sdscb + 0x58) & 0x3fff) << 2;
            uVar1 = (uint)DAT_007090e8;
            if ((uint)*(ushort *)(sdscb + 0x1c) < (uint)DAT_007090e8) {
              uVar1 = (uint)*(ushort *)(sdscb + 0x1c);
            }
            if ((uVar1 - 0xc & 0xffff) <= uVar4) {
              uVar4 = uVar1 - 0xc;
            }
            *(ushort *)(sdscb + 0x58) = (ushort)(uVar4 >> 2) & 0x3fff;
            FUN_004be5a0();
            FUN_004bc718();
          }
          goto LAB_004beb54;
        }
        uVar6 = sdp_uint16_r(*(char **)(sdscb + 0x20),*(ushort *)(sdscb + 0x28) - 3);
        *(undefined2 *)(lVar8 + 0x58) = uVar6;
        uVar3 = DAT_007090e8;
        if (*(ushort *)(sdscb + 0x1c) < DAT_007090e8) {
          uVar3 = *(ushort *)(sdscb + 0x1c);
        }
        if ((ushort)(uVar3 - 10) < *(ushort *)(sdscb + 0x58)) {
          *(ushort *)(sdscb + 0x58) = uVar3 - 10;
        }
      }
      build_attr_srch_resp(0);
      FUN_004bc718();
      goto LAB_004beb54;
    }
  }
  if (*(char *)(lVar8 + 0x8a) != '\0') {
    free_handle_list();
    free_attribute_list();
    FUN_004bc678();
  }
  FUN_004be758();
LAB_004beb54:
  lVar8 = sdscb;
  *(undefined1 *)(sdscb + 0x86) = 0;
  *(undefined2 *)(lVar8 + 0x88) = 0;
  FUN_004bc6d4();
  return 0xffffffff;
}

