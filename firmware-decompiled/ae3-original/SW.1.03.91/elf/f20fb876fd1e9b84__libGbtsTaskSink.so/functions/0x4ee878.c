// 功能：功能未能确认；可见对 read_uint16、att_read_uuid 的调用。
// rea decompile_all
// name: att_handle_read_by_common_req
// address: 0x4ee878
// body: available
// range: 0x4ee878-0x4eed87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_read_by_common_req(undefined2 *param_1,long param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  ushort uVar12;
  long *plVar13;
  code *pcVar14;
  ushort uVar15;
  long local_28;
  ushort local_1a;
  long local_18;
  undefined1 auStack_10 [16];
  
  local_18 = 0;
  bVar1 = **(byte **)(param_2 + 0x30) & 0x3f;
  bVar3 = bVar1 == 6 || bVar1 == 0x10;
  plVar13 = (long *)(param_2 + 0x38);
  *plVar13 = (long)(*(byte **)(param_2 + 0x30) + 1);
  local_28 = param_3;
  uVar5 = read_uint16(plVar13);
  uVar6 = read_uint16(plVar13);
  sVar7 = att_read_uuid(param_2,auStack_10,bVar1 == 6);
  if (sVar7 == 2) {
    pcVar14 = att_attr_match_uuid128;
  }
  else {
    if ((sVar7 != 3) && (sVar7 != 1)) {
      pbVar11 = *(byte **)(param_2 + 0x30);
      sVar7 = 4;
      goto LAB_004ee930;
    }
    pcVar14 = att_attr_match_uuid;
  }
  if ((uVar6 < uVar5) || (uVar5 == 0)) {
    pbVar11 = *(byte **)(param_2 + 0x30);
    sVar7 = 1;
  }
  else {
    if (local_28 == 0) {
      uVar12 = 0;
      uVar15 = 0;
    }
    else {
      if (*(short *)(local_28 + 8) != 0) {
        att_send_error_rsp(param_2,**(byte **)(param_2 + 0x30) & 0x3f,*(undefined2 *)(local_28 + 6))
        ;
        return 1;
      }
      uVar15 = *(ushort *)(local_28 + 6);
      uVar5 = uVar15 + 1;
      if ((**(byte **)(param_2 + 0x30) & 0x3f) == 6) {
        uVar12 = 0xffff;
        if (((uint)*(ushort *)(local_28 + 10) ==
             ((uint)*(ushort *)(param_2 + 0x40) -
              ((int)*(void **)(param_2 + 0x38) - (int)*(byte **)(param_2 + 0x30)) & 0xffff)) &&
           (iVar9 = memcmp(*(void **)(param_2 + 0x38),*(void **)(local_28 + 0x10),
                           (ulong)*(ushort *)(local_28 + 10)), iVar9 == 0)) {
          local_18 = att_attr_find(param_1,uVar15,0);
        }
      }
      else {
        uVar12 = 0xffff;
        local_18 = att_attr_find(param_1,uVar15,0);
      }
    }
    lVar10 = att_attr_find(param_1,uVar5,&local_1a);
    if (lVar10 != 0) {
      do {
        if ((uVar6 < local_1a) && (local_18 == 0)) goto LAB_004eeb00;
        cVar4 = (*pcVar14)(lVar10,auStack_10);
        if (cVar4 == '\0') {
          if (((local_18 != 0) && (uVar12 == 0xffff)) && (bVar3)) {
            cVar4 = att_attr_isgroup(lVar10);
            if (cVar4 == '\0') {
              uVar12 = 0xffff;
              bVar3 = true;
            }
            else {
              bVar3 = true;
              uVar12 = local_1a - 1;
            }
          }
        }
        else {
          if (local_18 != 0) {
            if ((uVar12 == 0xffff) && (uVar12 = uVar15, bVar3)) {
              uVar12 = local_1a - 1;
            }
            cVar4 = FUN_004ee1fc(param_2,uVar15,uVar12,&local_18,&local_28);
            if ((cVar4 == '\0') || (uVar6 < local_1a)) break;
          }
          uVar2 = *(ushort *)(lVar10 + 4);
          if (*(short *)(param_2 + 8) != 0) {
            if ((*(ushort *)(param_2 + 10) & 0x18) == 0) {
              uVar2 = uVar2 >> 0xb;
            }
            else {
              uVar2 = uVar2 >> 10;
            }
            if ((uVar2 & 1) != 0) {
              att_access_ind(*param_1,*(short *)(param_2 + 8),local_1a,0x1000,0,0,0);
              return 0;
            }
            uVar8 = att_attr_perm(param_1,lVar10);
            if ((uVar8 >> 1 & 1) == 0) {
              sVar7 = 2;
              if (*(long *)(param_2 + 0x58) != 0) {
LAB_004eed58:
                if (local_18 == 0) goto LAB_004eeb08;
                goto LAB_004eeae8;
              }
            }
            else {
              sVar7 = FUN_004eda78(param_1,param_2,lVar10,2);
              if (sVar7 == 0) {
                uVar2 = *(ushort *)(lVar10 + 4);
                goto LAB_004eeb64;
              }
              if (*(long *)(param_2 + 0x58) != 0) goto LAB_004eed58;
              if (sVar7 == -0x7f) {
                return 0;
              }
            }
            pbVar11 = *(byte **)(param_2 + 0x30);
            uVar5 = local_1a;
            goto LAB_004ee930;
          }
LAB_004eeb64:
          if ((uVar2 & 0x314) != 0) {
            uVar8 = 0x8001;
            if ((uVar2 & 0x100) == 0) {
              uVar8 = 1;
            }
            if ((uVar2 >> 9 & 1) != 0) {
              uVar8 = uVar8 | 0x2000;
            }
            att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),local_1a,uVar8,0,0,0);
            return 0;
          }
          if ((**(byte **)(param_2 + 0x30) & 0x3f) == 6) {
            cVar4 = att_attr_isgroup(lVar10);
            if (cVar4 == '\0') {
              bVar3 = false;
            }
            if (((uint)*(ushort *)(lVar10 + 0x18) !=
                 ((uint)*(ushort *)(param_2 + 0x40) -
                  ((int)*(undefined8 *)(param_2 + 0x38) - (int)*(undefined8 *)(param_2 + 0x30)) &
                 0xffff)) || (cVar4 = att_attr_match(lVar10), cVar4 == '\0')) {
              uVar12 = local_1a - 1;
              goto LAB_004eeac8;
            }
          }
          uVar12 = 0xffff;
          local_18 = lVar10;
          uVar15 = local_1a;
        }
LAB_004eeac8:
        lVar10 = att_attr_next(param_1,lVar10,&local_1a);
      } while (lVar10 != 0);
    }
    if (local_18 != 0) {
LAB_004eeae8:
      FUN_004ee1fc(param_2,uVar15,uVar12,&local_18,&local_28);
    }
LAB_004eeb00:
    if (*(long *)(param_2 + 0x58) != 0) {
LAB_004eeb08:
      att_pkt_send(param_2);
      return 1;
    }
    pbVar11 = *(byte **)(param_2 + 0x30);
    sVar7 = 10;
  }
LAB_004ee930:
  att_send_error_rsp(param_2,*pbVar11 & 0x3f,uVar5,sVar7);
  return 1;
}

