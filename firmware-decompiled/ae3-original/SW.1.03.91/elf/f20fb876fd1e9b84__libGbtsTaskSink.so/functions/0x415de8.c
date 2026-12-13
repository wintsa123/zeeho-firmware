// 功能：功能未能确认；可见对 CsrMblkMallocCreateMeta、CsrBtWriteUint8Val 的调用。
// rea decompile_all
// name: FUN_00415de8
// address: 0x415de8
// body: available
// range: 0x415de8-0x41640b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00415de8(byte *param_1,ushort param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_18 [8];
  long local_10;
  long local_8;
  
  local_10 = 0;
  if (6 < *param_1) {
    uVar11 = 0;
    local_18[0] = 0;
    uVar8 = CsrMblkMallocCreateMeta(&local_8,3,local_18,1);
    local_10 = local_8;
    CsrBtWriteUint8Val(&local_10,1);
    CsrBtWriteUint8Val(&local_10,0);
    CsrBtWriteUint8Val(&local_10,*param_1);
    goto LAB_00415e70;
  }
  uVar10 = (uint)param_2;
  switch(*param_1) {
  case 0:
    uVar11 = 0;
    if (1 < uVar10) {
      uVar11 = 2;
    }
    break;
  case 1:
    if ((uVar10 < 2) || ((int)(uVar10 - 1) <= (int)((uint)param_1[1] * 2))) {
LAB_004160ac:
      uVar11 = 0;
      uVar8 = 0;
      goto LAB_00415ed4;
    }
    uVar11 = (param_1[1] + 1) * 2;
    if (((*(byte *)(param_3 + 0x18) & 7) != 1) && ((*(byte *)(param_3 + 0x18) >> 5 & 1) != 0))
    break;
    local_18[0] = 0;
    uVar8 = CsrMblkMallocCreateMeta(&local_8,4,local_18,1);
    local_10 = local_8;
    CsrBtWriteUint8Val(&local_10,1);
    CsrBtWriteUint8Val(&local_10,2);
    bVar1 = param_1[1];
    if (((bVar1 - 2 & 0xfd) == 0) || (bVar1 == 0x10)) {
      sVar5 = sdp_get_uuid(param_1 + 2,bVar1);
      if (sVar5 == 0x1115) {
        sVar6 = sdp_get_uuid(param_1 + (ulong)bVar1 + 2,bVar1);
        if (sVar6 == 0x1117) {
          if ((*(byte *)(param_3 + 0x18) & 7) == 0) {
            bVar1 = *(byte *)(param_3 + 0x14);
            if (-1 < (char)bVar1) goto LAB_004161d4;
LAB_004161c0:
            sVar7 = sVar6;
            if (sVar6 == 0x1116) {
              bVar1 = bVar1 >> 1;
              sVar6 = 0x1116;
joined_r0x004163c8:
              if ((bVar1 & 1) == 0) goto LAB_004161d4;
LAB_00416374:
              sVar6 = sVar7;
              if ((DAT_00726428 != 0) && ((sVar5 != DAT_00726428 || (DAT_00726462 != sVar6))))
              goto LAB_004161d4;
              CsrBtWriteUint16Val(&local_10,0);
            }
            else {
              if ((bVar1 >> 2 & 1) != 0) goto LAB_00416374;
              sVar6 = 0x1117;
LAB_004161d4:
              CsrBtWriteUint16Val(&local_10,4);
            }
            sVar7 = CsrBtReadUint16Val(local_8,2);
            if (sVar7 == 0) {
              DAT_00726428 = sVar5;
              DAT_00726462 = sVar6;
              CsrSchedTimerCancel(*(undefined4 *)(param_3 + 0x20),0,0);
              *(undefined4 *)(param_3 + 0x20) = 0;
              *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) & 0xf8 | 1;
              FUN_00415408(0,param_3);
              goto LAB_0041616c;
            }
          }
          else {
LAB_00416254:
            if (*DAT_00726420 == 0) {
              if (sVar5 == 0x1115) {
                if ((char)DAT_00726468 < '\0') goto LAB_0041633c;
                goto LAB_00416268;
              }
              if (sVar5 == 0x1116) {
                if ((DAT_00726468 >> 5 & 1) != 0) goto LAB_0041633c;
                goto LAB_00416268;
              }
              if ((DAT_00726468 >> 6 & 1) == 0) goto LAB_00416268;
LAB_0041633c:
              if (sVar6 == 0x1115) {
                bVar1 = DAT_00726468 >> 3;
              }
              else if (sVar6 == 0x1116) {
                bVar1 = DAT_00726468 >> 1;
              }
              else {
                bVar1 = DAT_00726468 >> 2;
              }
              if ((bVar1 & 1) == 0) goto LAB_00416268;
              CsrBtWriteUint16Val(&local_10,0);
            }
            else {
LAB_00416268:
              CsrBtWriteUint16Val(&local_10,4);
            }
            sVar7 = CsrBtReadUint16Val(local_8,2);
            if ((sVar7 == 0) && ((DAT_00726428 != sVar5 || (DAT_00726462 != sVar6)))) {
              DAT_00726428 = sVar5;
              DAT_00726462 = sVar6;
              puVar9 = (undefined2 *)CsrPmemAlloc(6);
              uVar3 = DAT_00726464;
              *puVar9 = 0x116;
              puVar9[1] = sVar6;
              puVar9[2] = sVar5;
              CsrSchedMessagePut(uVar3,0x111,puVar9);
              goto LAB_0041616c;
            }
          }
        }
        else {
          if ((ushort)(sVar6 + 0xeeebU) < 2) goto LAB_00416188;
LAB_0041613c:
          CsrBtWriteUint16Val(&local_10,2);
        }
      }
      else if ((ushort)(sVar5 + 0xeeeaU) < 2) {
        sVar6 = sdp_get_uuid(param_1 + (ulong)bVar1 + 2,bVar1);
        if (sVar6 != 0x1117) {
          if (1 < (ushort)(sVar6 + 0xeeebU)) goto LAB_0041613c;
          if (sVar6 == 0x1115) goto LAB_00416188;
          sVar6 = 0x1116;
        }
        if ((*(byte *)(param_3 + 0x14) & 1) != 0) {
LAB_00416188:
          if ((*(byte *)(param_3 + 0x18) & 7) != 0) goto LAB_00416254;
          if (sVar5 == 0x1115) {
            bVar1 = *(byte *)(param_3 + 0x14);
            if ((char)bVar1 < '\0') goto LAB_004161b4;
          }
          else {
            bVar1 = *(byte *)(param_3 + 0x14);
            if (sVar5 == 0x1116) {
              bVar2 = bVar1 >> 5;
            }
            else {
              bVar2 = bVar1 >> 6;
            }
            if ((bVar2 & 1) != 0) {
LAB_004161b4:
              if (sVar6 != 0x1115) goto LAB_004161c0;
              bVar1 = bVar1 >> 3;
              sVar7 = sVar6;
              goto joined_r0x004163c8;
            }
          }
          goto LAB_004161d4;
        }
        CsrBtWriteUint16Val(&local_10,4);
      }
      else {
        CsrBtWriteUint16Val(&local_10,1);
      }
    }
    else {
      CsrBtWriteUint16Val(&local_10,3);
    }
    goto LAB_00415e70;
  case 2:
    if (uVar10 < 3) goto LAB_004160ac;
    uVar11 = 3;
    if ((*(byte *)(param_3 + 0x18) & 0x27) != 0x20) break;
    CsrSchedTimerCancel(*(undefined4 *)(param_3 + 0x20),0,0);
    *(undefined4 *)(param_3 + 0x20) = 0;
    if (CONCAT11(param_1[1],param_1[2]) != 0) {
      uVar8 = 0;
      FUN_00415408(0xddb2,param_3);
      *(byte *)(param_3 + 0x19) = *(byte *)(param_3 + 0x19) | 2;
      L2CA_DisconnectReq(*(undefined2 *)(param_3 + 0x10));
      goto LAB_00415e70;
    }
    *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) & 0xf8 | 1;
    uVar8 = 0;
    FUN_00415408(0,param_3);
LAB_0041616c:
    FUN_00415d00(0x108);
    FUN_00415c5c(param_3);
LAB_00415e70:
    if ((local_10 != 0) && (cVar4 = FUN_0041551c(uVar8,param_3), cVar4 != '\0')) {
      return uVar11;
    }
    goto LAB_00415ed4;
  default:
    if ((uVar10 < 3) || ((int)(uVar10 - 2) <= (int)(uint)CONCAT11(param_1[1],param_1[2])))
    goto LAB_004160ac;
    uVar11 = (uint)(ushort)(CONCAT11(param_1[1],param_1[2]) + 3);
    if ((*(byte *)(param_3 + 0x18) & 7) == 1) {
      local_18[0] = 0;
      uVar8 = CsrMblkMallocCreateMeta(&local_8,4,local_18,1);
      local_10 = local_8;
      CsrBtWriteUint8Val(&local_10,1);
      CsrBtWriteUint8Val(&local_10,*param_1 + 1);
      CsrBtWriteUint16Val(&local_10,1);
      goto LAB_00415e70;
    }
    break;
  case 4:
  case 6:
    uVar8 = 0;
    uVar11 = 0;
    if (2 < uVar10) {
      uVar11 = 3;
    }
    goto LAB_00415ed4;
  }
  uVar8 = 0;
LAB_00415ed4:
  CsrMblkDestroy(uVar8);
  return uVar11;
}

