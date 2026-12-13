// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrPmemAlloc 的调用。
// rea decompile_all
// name: SDS_Dataread_Indication
// address: 0x4be29c
// body: available
// range: 0x4be29c-0x4be59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SDS_Dataread_Indication(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = CsrMblkGetLength(*(undefined8 *)(param_1 + 0x10));
  pbVar10 = (byte *)CsrPmemAlloc();
  CsrMblkCopyToMemory(*(undefined8 *)(param_1 + 0x10),0,uVar8 & 0xffff,pbVar10);
  CsrMblkDestroy(*(undefined8 *)(param_1 + 0x10));
  *(byte **)(param_1 + 0x10) = pbVar10;
  uVar12 = uVar8 & 0xffff;
  *(short *)(param_1 + 10) = (short)uVar8;
  pbVar11 = pbVar10;
  if (*(char *)(sdscb + 0x1a) != '\x03') goto LAB_004be314;
  if ((uVar8 & 0xffff) < 6) {
    *(undefined2 *)(sdscb + 0x88) = 4;
  }
  else {
    uVar9 = sdp_uint16_r(pbVar10);
    uVar13 = uVar8 & 0xffff;
    if (uVar13 - 5 == (uVar9 & 0xffff)) {
      if (*pbVar10 - 1 < 6) {
        switch((uint)*pbVar10) {
        case 1:
switchD_004be3f8_caseD_1:
          fsm_16bit_run(&sds_fsm,sdscb + 0x1a,0xd,0,param_1);
          pbVar11 = *(byte **)(param_1 + 0x10);
          goto LAB_004be314;
        case 2:
          if ((pbVar10[5] & 0xf8) == 0x30) {
            pbVar11 = pbVar10 + 5;
            uVar9 = FUN_004bc844(pbVar11);
            if ((((uVar9 & 0xffff) + 9 & 0xffff) <= (uVar8 & 0xffff)) &&
               (sVar7 = sdp_uint16_r(pbVar10,(uVar9 & 0xffff) + 6), sVar7 != 0)) {
              cVar3 = FUN_004bc910(uVar12,8,pbVar11,2);
              goto joined_r0x004be528;
            }
          }
          break;
        case 4:
          if (((0xd < uVar13) && ((pbVar10[0xb] & 0xf8) == 0x30)) &&
             (uVar5 = sdp_uint16_r(pbVar10,9), 6 < uVar5)) {
            pbVar11 = pbVar10 + 0xb;
            cVar3 = FUN_004bc910(uVar12,0xc,pbVar11,0);
joined_r0x004be528:
            if (cVar3 != '\0') {
              cVar3 = FUN_004bc9f8(pbVar11);
joined_r0x004be484:
              if (cVar3 != '\0') goto switchD_004be3f8_caseD_1;
            }
          }
          break;
        case 6:
          if ((pbVar10[5] & 0xf8) == 0x30) {
            uVar5 = FUN_004bc844(pbVar10 + 5);
            if ((uVar5 + 10 < uVar13) && (uVar6 = sdp_uint16_r(pbVar10,uVar5 + 6), 6 < uVar6)) {
              if (((pbVar10[(ushort)(uVar5 + 8)] & 0xf8) == 0x30) &&
                 ((cVar3 = FUN_004bc910(uVar12,uVar5 + 9,pbVar10 + (ushort)(uVar5 + 8),0),
                  cVar3 != '\0' && (cVar3 = FUN_004bc9f8(pbVar10 + 5), cVar3 != '\0')))) {
                cVar3 = FUN_004bc9f8(pbVar10 + (ushort)(uVar5 + 8));
                goto joined_r0x004be484;
              }
            }
          }
        }
      }
      pbVar11 = *(byte **)(param_1 + 0x10);
      *(undefined2 *)(sdscb + 0x88) = 3;
    }
    else {
      pbVar11 = *(byte **)(param_1 + 0x10);
      *(undefined2 *)(sdscb + 0x88) = 4;
    }
  }
  lVar1 = sdscb;
  if ((pbVar11 != (byte *)0x0) && (4 < *(ushort *)(param_1 + 10))) {
    uVar4 = sdp_uint16_r(pbVar10 + 1,0);
    lVar2 = sdscb;
    *(undefined2 *)(lVar1 + 0x3c) = uVar4;
    FUN_004be23c(*(undefined2 *)(lVar2 + 0x88));
    FUN_004bc718();
    lVar1 = sdscb;
    *(undefined1 *)(sdscb + 0x86) = 0;
    *(undefined2 *)(lVar1 + 0x88) = 0;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    return;
  }
LAB_004be314:
  CsrPmemFree(pbVar11);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

