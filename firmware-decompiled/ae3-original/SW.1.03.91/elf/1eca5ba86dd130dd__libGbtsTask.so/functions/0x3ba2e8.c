// 功能：功能未能确认；可见对 strlen、CsrBtHfgSendHfgAtCmdInd 的调用。
// rea decompile_all
// name: CsrBtHfgAtInterpret
// address: 0x3ba2e8
// body: available
// range: 0x3ba2e8-0x3ba5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgAtInterpret(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  char *__s;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  undefined **ppuVar15;
  undefined2 local_2;
  
  lVar12 = *param_1;
  bVar2 = *(byte *)(lVar12 + 0x2db);
  if (bVar2 != 2) {
    uVar3 = *(ushort *)(param_1 + 0x1b);
    pbVar13 = (byte *)param_1[0x1a];
    __s = "ATA";
    uVar14 = 0;
    ppuVar15 = &PTR_s_AT_VGM__006e21d8;
    do {
      if ((2 < uVar3 && pbVar13 != (byte *)0x0) && (sVar6 = strlen(__s), sVar6 <= uVar3)) {
        local_2 = 0;
        sVar6 = strlen(__s);
        uVar4 = (ushort)sVar6;
        if (uVar4 == 0) {
          uVar10 = 0;
          uVar7 = 0;
LAB_003ba408:
          bVar5 = pbVar13[uVar7];
          if (bVar5 == 0xd || bVar5 == 0x20) goto LAB_003ba434;
          while ((byte)(bVar5 - 9) < 2) {
LAB_003ba434:
            do {
              uVar7 = uVar7 + 1;
              uVar8 = (uint)uVar3;
              if (uVar7 == uVar3) goto LAB_003ba470;
              bVar5 = pbVar13[uVar7];
            } while (bVar5 == 0xd || bVar5 == 0x20);
          }
        }
        else {
          uVar11 = 0;
          pbVar9 = pbVar13;
          uVar7 = 1;
          while( true ) {
            bVar5 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            if ((bVar5 != 0xd && bVar5 != 0x20) && (1 < (byte)(bVar5 - 9))) {
              if ((byte)(bVar5 + 0x9f) < 0x1a) {
                bVar5 = bVar5 & 0xdf;
              }
              pbVar1 = (byte *)(__s + uVar11);
              uVar11 = (ulong)((int)uVar11 + 1);
              if (*pbVar1 != bVar5) goto LAB_003ba478;
            }
            uVar10 = (uint)uVar11;
            if (uVar4 < uVar10 || uVar4 == uVar10) {
              uVar8 = uVar7;
              if (uVar7 < uVar3) goto LAB_003ba408;
              goto LAB_003ba470;
            }
            if (uVar3 <= uVar7) break;
            uVar7 = uVar7 + 1;
          }
        }
        uVar8 = uVar7;
LAB_003ba470:
        if (uVar4 == uVar10) {
          local_2 = (undefined2)uVar8;
          break;
        }
      }
LAB_003ba478:
      __s = *ppuVar15;
      uVar14 = uVar14 + 1;
      ppuVar15 = ppuVar15 + 3;
    } while (__s != (char *)0x0);
    uVar14 = uVar14 & 0xff;
    if (((((1 << (ulong)(uVar14 + 1 & 7) &
           (uint)*(byte *)(lVar12 + (ulong)(uVar14 + 1 >> 3) + 0x340)) != 0) || (bVar2 != 3)) ||
        ((char)param_1[0x1c] != '\0')) ||
       ((*(int *)((long)param_1 + 0x1c) == 0 || (*(int *)((long)param_1 + 0x14) - 1U < 2)))) {
      if ((&DAT_006e21b8)[(long)(int)uVar14 * 0x18] == -1) {
        bVar5 = 0;
        if (bVar2 == 3) {
          bVar5 = *(byte *)(lVar12 + 0x340) & 1;
        }
        if ((((bVar2 & 0xfd) == 1) && ((char)param_1[0x1c] == '\0')) &&
           ((*(int *)((long)param_1 + 0x1c) != 0 &&
            ((bVar5 == 0 && (1 < *(int *)((long)param_1 + 0x14) - 1U)))))) {
          CsrBtHfgSendHfgAtCmdInd(param_1,*(char *)((long)param_1 + 0x7d) == '\x01');
        }
        else {
          CsrBtHfgSendAtResponse(param_1,4);
        }
      }
      else {
        (*(code *)(&PTR_CsrBtHfgAtAtaExec_006e21c8)[(long)(int)uVar14 * 3])
                  (param_1,&local_2,*(int *)((long)param_1 + 0x14) == 2);
      }
      goto LAB_003ba500;
    }
  }
  CsrBtHfgSendHfgAtCmdInd(param_1,0);
LAB_003ba500:
  CsrPmemFree(param_1[0x1a]);
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  return;
}

