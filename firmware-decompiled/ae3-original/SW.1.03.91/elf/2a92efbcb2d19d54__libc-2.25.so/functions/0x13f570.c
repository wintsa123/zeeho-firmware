// 功能：功能未能确认；可见对 getenv、bcmp 的调用。
// rea decompile_all
// name: FUN_0013f570
// address: 0x13f570
// body: available
// range: 0x13f570-0x13f81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f570(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_8;
  
  pcVar7 = getenv("MSGVERB");
  pcVar8 = getenv("SEV_LEVEL");
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
LAB_0013f75c:
    DAT_00249438 = 0x1f;
  }
  else {
LAB_0013f5d8:
    do {
      lVar10 = 0;
      iVar6 = bcmp(pcVar7,"label",5);
      pcVar11 = "label";
      if (iVar6 == 0) {
        cVar2 = pcVar7[5];
        pcVar12 = pcVar7 + 5;
        if (cVar2 != ':' && cVar2 != '\0') goto LAB_0013f610;
      }
      else {
LAB_0013f610:
        do {
          do {
            lVar10 = lVar10 + 1;
            pcVar12 = pcVar11 + 0x10;
            if (lVar10 == 5) goto LAB_0013f75c;
            uVar1 = *(uint *)(pcVar11 + 0xc);
            iVar6 = bcmp(pcVar7,pcVar12,(ulong)uVar1);
            pcVar11 = pcVar12;
          } while (iVar6 != 0);
          cVar2 = pcVar7[uVar1];
          pcVar12 = pcVar7 + uVar1;
        } while (cVar2 != ':' && cVar2 != '\0');
      }
      DAT_00249438 = 1 << (ulong)((uint)lVar10 & 0x1f) | DAT_00249438;
      if (cVar2 == ':') {
        pcVar7 = pcVar12 + 1;
        if (pcVar12[1] == '\0') break;
        goto LAB_0013f5d8;
      }
      pcVar7 = pcVar12;
    } while (cVar2 != '\0');
  }
  if (pcVar8 != (char *)0x0) {
    do {
      iVar6 = DAT_0024943c;
      if (DAT_0024943c != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24943c,0x10);
      if (bVar3) {
        DAT_0024943c = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      FUN_001d5870();
    }
    if (*pcVar8 != '\0') {
      do {
        pcVar7 = strchrnul(pcVar8,0x3a);
        if (pcVar8 < pcVar7) {
          cVar2 = *pcVar8;
          while (pcVar8 = pcVar8 + 1, cVar2 != ',') {
            if (pcVar7 == pcVar8) goto LAB_0013f700;
            cVar2 = *pcVar8;
          }
          if (pcVar8 < pcVar7) {
            uVar9 = strtoq(pcVar8,&local_8,0);
            if (local_8 != pcVar8 && local_8 < pcVar7) {
              pcVar8 = local_8 + 1;
              bVar3 = false;
              bVar4 = true;
              bVar5 = false;
              if (*local_8 == ',') {
                iVar6 = (int)uVar9;
                bVar5 = SBORROW4(iVar6,4);
                bVar3 = iVar6 + -4 < 0;
                bVar4 = iVar6 == 4;
              }
              local_8 = pcVar8;
              if (((!bVar4 && bVar3 == bVar5) &&
                  (pcVar8 = strndup(pcVar8,(long)pcVar7 - (long)pcVar8), pcVar8 != (char *)0x0)) &&
                 (iVar6 = FUN_0013f498(uVar9 & 0xffffffff,pcVar8), iVar6 != 0)) {
                free(pcVar8);
              }
            }
          }
        }
LAB_0013f700:
        pcVar8 = pcVar7;
        if (*pcVar7 == ':') {
          pcVar8 = pcVar7 + 1;
        }
      } while (pcVar7[*pcVar7 == ':'] != '\0');
    }
    do {
      iVar6 = DAT_0024943c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24943c,0x10);
      if (bVar3) {
        DAT_0024943c = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
  }
  return;
}

