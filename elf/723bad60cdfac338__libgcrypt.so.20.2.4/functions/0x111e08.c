// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: FUN_00111e08
// address: 0x111e08
// body: available
// range: 0x111e08-0x112257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11223c to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00111e08(char *param_1,int param_2,char *param_3,ulong param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  size_t sVar10;
  uint __c;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  char *__dest;
  ulong __n;
  ulong uVar14;
  char acStack_18 [24];
  
  pcVar8 = &DAT_001a62b8;
  if (param_1 != (char *)0x0) {
    pcVar8 = param_1;
  }
  iVar11 = 0;
  uVar14 = 0;
  __dest = param_3;
  while (cVar3 = *pcVar8, cVar3 != '\0') {
    if (cVar3 == '\x03') {
      pcVar8 = pcVar8 + 1;
      if (param_2 != 1) {
        if (iVar11 != 0) {
          uVar14 = uVar14 + 1;
        }
        uVar14 = uVar14 + (long)iVar11;
      }
      if (param_3 != (char *)0x0) {
        if (param_4 <= uVar14 + 1) {
          return 0;
        }
        if ((param_2 != 1) && (iVar11 != 0)) {
          *__dest = '\n';
          for (lVar9 = 0; (int)lVar9 < iVar11; lVar9 = lVar9 + 1) {
            __dest[lVar9 + 1] = ' ';
          }
          iVar7 = iVar11;
          if (iVar11 < 0) {
            iVar7 = 0;
          }
          __dest = __dest + (long)iVar7 + 1;
        }
        *__dest = '(';
        __dest = __dest + 1;
      }
      iVar11 = iVar11 + 1;
      uVar12 = uVar14 + 1;
    }
    else if (cVar3 == '\x04') {
      pcVar2 = pcVar8 + 1;
      uVar12 = uVar14 + 1;
      if (param_3 != (char *)0x0) {
        if (param_4 <= uVar12) {
          return 0;
        }
        *__dest = ')';
        __dest = __dest + 1;
      }
      pcVar1 = pcVar8 + 1;
      iVar11 = iVar11 + -1;
      pcVar8 = pcVar2;
      if (((*pcVar1 != '\0' && *pcVar1 != '\x03') && (param_2 != 1)) &&
         (uVar12 = uVar14 + 2 + (long)iVar11, param_3 != (char *)0x0)) {
        if (param_4 <= uVar12) {
          return 0;
        }
        *__dest = '\n';
        pcVar2 = __dest + 1;
        for (__dest = pcVar2; (int)__dest - (int)pcVar2 < iVar11; __dest = __dest + 1) {
          *__dest = ' ';
        }
      }
    }
    else {
      if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd0c("sexp.c",0x7e1,"_gcry_sexp_sprint");
      }
      __n = (ulong)*(ushort *)(pcVar8 + 1);
      pcVar2 = pcVar8 + 3;
      if (param_2 == 3) {
        if (__n == 0) {
LAB_00111f8c:
          iVar6 = FUN_0010fda0(pcVar2,__n,0);
          iVar7 = 1;
          uVar13 = (long)iVar6;
        }
        else {
          cVar3 = pcVar8[3];
          if (cVar3 < '\x01') {
LAB_00112128:
            iVar7 = 0;
            uVar13 = (__n + 1) * 2;
          }
          else {
            uVar12 = 0;
            bVar5 = true;
            do {
              bVar4 = pcVar2[uVar12];
              if (((byte)(bVar4 + 0x81) < 0x22 || bVar4 < 0x20) &&
                 (pcVar8 = strchr("\b\t\v\n\f\r\"\'\\",(uint)bVar4), pcVar8 == (char *)0x0))
              goto LAB_00112128;
              __c = (uint)bVar4;
              if (((bVar5) && (0x19 < ((__c & 0xffffffdf) - 0x41 & 0xff))) &&
                 (9 < (__c - 0x30 & 0xff))) {
                pcVar8 = strchr("-./_:*+=",__c);
                bVar5 = pcVar8 != (char *)0x0;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 != __n);
            if ((!bVar5) || ((byte)(cVar3 - 0x30U) < 10)) goto LAB_00111f8c;
            iVar7 = 2;
            uVar13 = __n;
          }
        }
        uVar12 = uVar14 + uVar13;
        pcVar8 = __dest;
        if (param_3 != (char *)0x0) {
          if (param_4 <= uVar12) {
            return 0;
          }
          if (iVar7 == 1) {
            FUN_0010fda0(pcVar2,__n,__dest);
          }
          else if (iVar7 == 2) {
            if (__dest != (char *)0x0) {
              memcpy(__dest,pcVar2,__n);
            }
          }
          else if (__dest != (char *)0x0) {
            *__dest = '#';
            pcVar8 = __dest + 1;
            for (uVar14 = 0; uVar14 < __n; uVar14 = uVar14 + 1) {
              snprintf(pcVar8,3,"%02X",(ulong)(byte)pcVar2[uVar14]);
              pcVar8 = pcVar8 + 2;
            }
            (__dest + 1)[__n * 2] = '#';
          }
          pcVar8 = __dest + uVar13;
        }
        __dest = pcVar8;
        if ((pcVar2[__n] != '\x04') && (uVar12 = uVar12 + 1, param_3 != (char *)0x0)) {
          if (param_4 <= uVar12) {
            return 0;
          }
          __dest = pcVar8 + 1;
          *pcVar8 = ' ';
        }
      }
      else {
        snprintf(acStack_18,0x14,"%u:",__n);
        sVar10 = strlen(acStack_18);
        uVar12 = uVar14 + __n + sVar10;
        if (param_3 != (char *)0x0) {
          if (param_4 <= uVar12) {
            return 0;
          }
          pcVar8 = stpcpy(__dest,acStack_18);
          __dest = pcVar8 + __n;
          memcpy(pcVar8,pcVar2,__n);
        }
      }
      pcVar8 = pcVar2 + __n;
    }
    uVar14 = uVar12;
  }
  if (param_2 == 1) {
    if (param_3 == (char *)0x0) goto LAB_00112250;
    if (uVar14 < param_4) goto LAB_00111e88;
  }
  else {
    uVar14 = uVar14 + 1;
    if (param_3 == (char *)0x0) {
LAB_00112250:
      return uVar14 + 1;
    }
    if (uVar14 < param_4) {
      *__dest = '\n';
      __dest = __dest + 1;
LAB_00111e88:
      *__dest = '\0';
      return uVar14;
    }
  }
  return 0;
}

