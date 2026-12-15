// 功能：功能未能确认；可见对 CsrBtSdcGetUint8Direct、CsrBtSdcGetAttribute 的调用。
// rea decompile_all
// name: PutSdsVariables
// address: 0x40f47c
// body: available
// range: 0x40f47c-0x40f963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void PutSdsVariables(long param_1,ushort param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  long lVar8;
  short *psVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  char local_f;
  short local_e;
  uint local_c;
  int local_8;
  int local_4;
  
  psVar9 = *(short **)(param_1 + 200);
  uVar3 = *(ushort *)(&DAT_005e1d48 + (long)(int)(uint)*(byte *)(param_1 + 0x106) * 2);
  if (uVar3 == 0x101) {
    FUN_0040ef54(psVar9 + 8,param_2,param_3,0x101);
  }
  else if (uVar3 < 0x102) {
    if (uVar3 == 8) {
      uVar6 = CsrBtSdcGetUint8Direct(param_2,param_3,8,(long)psVar9 + 3);
      *(undefined1 *)(psVar9 + 1) = uVar6;
    }
    else if (uVar3 < 9) {
      if (uVar3 == 4) {
        cVar5 = CsrBtSdcGetAttribute(param_2,param_3,4,&local_f,&local_c,&local_8);
        uVar12 = local_c;
        if ((cVar5 != '\0') && (local_4 = 0, local_c != 0)) {
          bVar4 = false;
          uVar13 = 0;
          iVar10 = local_8;
          do {
            cVar5 = CsrBtSdcGetTypeDescriptorInsideList
                              (param_2,param_3,iVar10,&local_f,&local_c,&local_4);
            if (cVar5 == '\0') {
              return;
            }
            if ((local_f == '0') || (local_4 = local_4 + local_c, local_f != '\x18')) {
LAB_0040f6b8:
              if (bVar4) goto LAB_0040f6bc;
            }
            else {
              iVar1 = iVar10 + 2;
              if (local_c == 2) {
                iVar1 = iVar10;
              }
              cVar5 = CsrBtSdcGetUint16Value(param_2,param_3,iVar1,&local_e);
              if ((cVar5 == '\0') || (local_e != 0xf)) goto LAB_0040f6b8;
LAB_0040f6bc:
              bVar4 = true;
              if ((local_f == '\b') && (local_c == 2)) {
                cVar5 = CsrBtSdcGetUint16Value(param_2,param_3,iVar10,&local_e);
                if (cVar5 == '\0') {
                  return;
                }
                uVar12 = iVar10 + 3;
                *psVar9 = local_e;
                psVar9[0x14] = 0;
                if (param_2 <= uVar12) {
                  return;
                }
                bVar2 = *(byte *)(param_3 + (ulong)uVar12);
                bVar7 = CsrBtReturnSizeDescriptorValue(bVar2);
                if ((bVar2 & 0xf8) != 0x30) {
                  return;
                }
                if (bVar7 == 1) {
                  uVar13 = iVar10 + 4;
                  if (param_2 < uVar13 || param_2 == uVar13) {
                    return;
                  }
                  bVar7 = *(byte *)(param_3 + (ulong)uVar13);
                }
                uVar13 = (uint)bVar7 - bVar7 / 3 >> 1;
                psVar9[0x14] = (short)uVar13;
                if ((uVar13 & 0xffff) == 0) {
                  return;
                }
                if (0x32 < (uVar13 & 0xffff)) {
                  psVar9[0x14] = 0x32;
                }
                uVar11 = 0;
                do {
                  lVar8 = uVar11 + 0x15;
                  uVar13 = (int)uVar11 + 1;
                  uVar11 = (ulong)uVar13;
                  cVar5 = CsrBtSdcGetUint16Value((uint)param_2,param_3,uVar12,psVar9 + lVar8);
                  if (cVar5 == '\0') {
                    psVar9[0x14] = 0;
                    return;
                  }
                  uVar12 = uVar12 + 3;
                } while (uVar13 < (ushort)psVar9[0x14]);
                return;
              }
            }
            uVar13 = uVar13 + local_4;
            iVar10 = iVar10 + local_4;
          } while (uVar13 < uVar12);
        }
      }
      else if (uVar3 == 6) {
        local_8 = 0;
        cVar5 = CsrBtGetNumOfLanguageBaseAttributeId(param_2,param_3,&local_8,psVar9 + 0xc);
        if (cVar5 != '\0') {
          if ((ushort)psVar9[0xc] < 4) {
            lVar8 = (ulong)(ushort)psVar9[0xc] * 6;
          }
          else {
            lVar8 = 0x12;
            psVar9[0xc] = 3;
          }
          lVar8 = CsrPmemAlloc(lVar8);
          *(long *)(psVar9 + 0x10) = lVar8;
          if (psVar9[0xc] != 0) {
            uVar11 = 0;
            while( true ) {
              uVar12 = (int)uVar11 + 1;
              cVar5 = CsrBtGetLanguageBaseAttributeIdElement
                                (param_2,param_3,local_8,lVar8 + uVar11 * 6,&local_4);
              if (cVar5 == '\0') break;
              local_8 = local_4;
              if ((ushort)psVar9[0xc] <= uVar12) {
                return;
              }
              lVar8 = *(long *)(psVar9 + 0x10);
              uVar11 = (ulong)uVar12;
            }
            psVar9[0xc] = 0;
          }
        }
      }
    }
    else if (uVar3 == 9) {
      cVar5 = CsrBtSdcGetAttribute(param_2,param_3,9,&local_f,&local_c,&local_8);
      uVar12 = local_c;
      if ((cVar5 != '\0') && (local_4 = 0, local_c != 0)) {
        uVar13 = 0;
        iVar10 = local_8;
        while (cVar5 = CsrBtSdcGetTypeDescriptorInsideList
                                 (param_2,param_3,iVar10,&local_f,&local_c,&local_4), cVar5 != '\0')
        {
          if (((local_f != '0') && (local_4 = local_c + local_4, local_f == '\b')) && (local_c == 2)
             ) {
            cVar5 = CsrBtSdcGetUint16Value(param_2,param_3,iVar10,&local_e);
            if (cVar5 == '\0') {
              return;
            }
            psVar9[2] = local_e;
            return;
          }
          uVar13 = uVar13 + local_4;
          iVar10 = iVar10 + local_4;
          if (uVar12 <= uVar13) {
            return;
          }
        }
      }
    }
    else if (uVar3 == 0x100) {
      FUN_0040ef54(psVar9 + 4,param_2,param_3,0x100);
    }
  }
  else if (uVar3 == 0x30c) {
    uVar6 = CsrBtSdcGetUint32Direct(param_2,param_3,0x30c,psVar9 + 0x4a);
    *(undefined1 *)(psVar9 + 0x49) = uVar6;
  }
  else if (uVar3 < 0x30d) {
    if (uVar3 == 0x30a) {
      CsrBtSdcGetUint16Direct(param_2,param_3,0x30a,psVar9 + 3);
    }
    else if (uVar3 == 0x30b) {
      uVar6 = CsrBtSdcGetUint16Direct(param_2,param_3,0x30b,psVar9 + 0x48);
      *(undefined1 *)(psVar9 + 0x47) = uVar6;
    }
  }
  else if (uVar3 == 0x30d) {
    FUN_0040ef54(psVar9 + 0x50,param_2,param_3,0x30d);
  }
  else if (uVar3 == 0x30e) {
    FUN_0040ef54(psVar9 + 0x58,param_2,param_3,0x30e);
  }
  return;
}

