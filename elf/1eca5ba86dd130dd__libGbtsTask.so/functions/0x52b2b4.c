// 功能：功能未能确认；可见对 CsrUtf16StrNICmp、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrXML2Utf16String
// address: 0x52b2b4
// body: available
// range: 0x52b2b4-0x52b5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * CsrXML2Utf16String(short *param_1)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  
  if ((param_1 != (short *)0x0) && (sVar3 = *param_1, sVar3 != 0)) {
    bVar1 = false;
    psVar4 = param_1;
    iVar2 = 0;
    do {
      while (iVar8 = iVar2, sVar3 != 0x26) {
LAB_0052b2fc:
        sVar3 = psVar4[1];
        psVar4 = psVar4 + 1;
        iVar2 = iVar8 + 1;
        if (sVar3 == 0) goto LAB_0052b390;
      }
      psVar6 = psVar4 + 1;
      sVar3 = CsrUtf16StrNICmp(psVar6,&DAT_005ec958,4);
      if (sVar3 == 0) {
        psVar6 = psVar4 + 4;
        bVar1 = true;
      }
      else {
        sVar3 = CsrUtf16StrNICmp(psVar6,&DAT_005ec970,3);
        if ((sVar3 == 0) || (sVar3 = CsrUtf16StrNICmp(psVar6,&DAT_005ec980,3), sVar3 == 0)) {
          psVar6 = psVar4 + 3;
          bVar1 = true;
        }
      }
      sVar3 = CsrUtf16StrNICmp(psVar6,&DAT_005ec990,5);
      if (sVar3 == 0) {
        psVar6 = psVar6 + 4;
        bVar1 = true;
      }
      sVar3 = CsrUtf16StrNICmp(psVar6,&DAT_005ec9a8,5);
      if (sVar3 != 0) {
        psVar4 = psVar6 + -1;
        goto LAB_0052b2fc;
      }
      sVar3 = psVar6[5];
      bVar1 = true;
      psVar4 = psVar6 + 5;
      iVar2 = iVar8 + 1;
    } while (sVar3 != 0);
LAB_0052b390:
    if (bVar1) {
      psVar4 = (short *)CsrPmemAlloc((ulong)(iVar8 + 2) << 1);
      sVar3 = *param_1;
      if (sVar3 == 0) {
        psVar6 = psVar4;
      }
      else {
        psVar7 = psVar4 + 1;
        psVar5 = param_1;
        do {
          while (psVar6 = psVar7, sVar3 != 0x26) {
            psVar7[-1] = sVar3;
            psVar9 = psVar5 + 1;
LAB_0052b3fc:
            sVar3 = psVar5[1];
            psVar7 = psVar7 + 1;
            psVar5 = psVar9;
            if (sVar3 == 0) goto LAB_0052b448;
          }
          psVar9 = psVar5 + 1;
          sVar3 = CsrUtf16StrNICmp(psVar9,&DAT_005ec958,4);
          if (sVar3 != 0) {
            sVar3 = CsrUtf16StrNICmp(psVar9,&DAT_005ec970,3);
            if (sVar3 == 0) {
              psVar7[-1] = 0x3c;
              psVar9 = psVar5 + 4;
              psVar5 = psVar5 + 3;
            }
            else {
              sVar3 = CsrUtf16StrNICmp(psVar9,&DAT_005ec980,3);
              if (sVar3 == 0) {
                psVar7[-1] = 0x3e;
                psVar9 = psVar5 + 4;
                psVar5 = psVar5 + 3;
              }
              else {
                sVar3 = CsrUtf16StrNICmp(psVar9,&DAT_005ec990,5);
                if (sVar3 == 0) {
                  psVar7[-1] = 0x27;
                  psVar9 = psVar5 + 6;
                  psVar5 = psVar5 + 5;
                }
                else {
                  sVar3 = CsrUtf16StrNICmp(psVar9,&DAT_005ec9a8,5);
                  if (sVar3 == 0) {
                    psVar7[-1] = 0x22;
                    psVar9 = psVar5 + 6;
                    psVar5 = psVar5 + 5;
                  }
                  else {
                    psVar7[-1] = 0x26;
                  }
                }
              }
            }
            goto LAB_0052b3fc;
          }
          psVar7[-1] = 0x26;
          sVar3 = psVar5[5];
          psVar7 = psVar7 + 1;
          psVar5 = psVar5 + 5;
        } while (sVar3 != 0);
      }
LAB_0052b448:
      *psVar6 = 0;
      CsrPmemFree(param_1);
      return psVar4;
    }
  }
  return param_1;
}

