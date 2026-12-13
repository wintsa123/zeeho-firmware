// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_0010ed3c
// address: 0x10ed3c
// body: available
// range: 0x10ed3c-0x10f12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010ed3c(long param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  size_t __n;
  char *__s;
  char *pcVar8;
  size_t sVar9;
  long *plVar10;
  long *plVar11;
  size_t __nmemb;
  char *__s_00;
  
  lVar6 = FUN_0010e020(param_2);
  if (param_1 != 0) {
    if (*(long *)(param_1 + lVar6 * 8) == 0) {
      return (long *)0x0;
    }
    FUN_0010dc20(param_1);
    cVar3 = FUN_0010dfd0(param_2);
    __nmemb = 0;
    plVar11 = (long *)0x0;
    for (plVar10 = *(long **)(param_1 + lVar6 * 8); plVar10 != (long *)0x0;
        plVar10 = (long *)*plVar10) {
      if (((*(char *)(plVar10 + 0xb) == '\0') || (param_4 != '\0')) &&
         (((plVar10[5] == 0 ||
           (((*(char *)(plVar10 + 8) != '\0' && (cVar3 == '\0')) &&
            (cVar4 = FUN_0010dda0(plVar10[5],param_2), cVar4 != '\0')))) ||
          (((*(char *)(plVar10 + 8) == '\0' || (cVar3 != '\0')) &&
           (iVar5 = FUN_00121f5c(param_2,plVar10[5]), iVar5 != 0)))))) {
        __s_00 = (char *)plVar10[4];
        if ((__s_00 == (char *)0x0) || (__n = strlen(__s_00), __n == 1)) {
LAB_0010ee74:
          plVar7 = (long *)(*(code *)PTR_calloc_00161b38)(0x68,1);
          if (plVar7 == (long *)0x0) goto LAB_0010ee94;
          if (plVar10[7] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[7] = lVar6;
            if (lVar6 != 0) goto LAB_0010efd4;
LAB_0010f060:
            FUN_0010db28(plVar7);
            goto LAB_0010ee94;
          }
LAB_0010efd4:
          if (plVar10[5] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[5] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[3] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[3] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[4] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[4] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[1] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[1] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[2] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[2] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[10] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[10] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          if (plVar10[9] != 0) {
            lVar6 = (*(code *)PTR_strdup_00161b30)();
            plVar7[9] = lVar6;
            if (lVar6 == 0) goto LAB_0010f060;
          }
          __nmemb = __nmemb + 1;
          plVar7[6] = plVar10[6];
          *(undefined1 *)(plVar7 + 8) = *(undefined1 *)(plVar10 + 8);
          *(undefined1 *)(plVar7 + 0xb) = *(undefined1 *)(plVar10 + 0xb);
          *(undefined1 *)((long)plVar7 + 0x59) = *(undefined1 *)((long)plVar10 + 0x59);
          *(undefined1 *)((long)plVar7 + 0x5a) = *(undefined1 *)((long)plVar10 + 0x5a);
          uVar1 = *(undefined4 *)((long)plVar10 + 0x5c);
          *plVar7 = (long)plVar11;
          *(undefined4 *)((long)plVar7 + 0x5c) = uVar1;
          plVar11 = plVar7;
        }
        else {
          __s = (char *)(*(code *)PTR_strdup_00161b30)(param_3);
          if (__s != (char *)0x0) {
            pcVar8 = strchr(__s,0x3f);
            if (pcVar8 != (char *)0x0) {
              *pcVar8 = '\0';
            }
            if (*__s != '/') {
              (*(code *)PTR_free_00161b20)(__s);
              __s = (char *)(*(code *)PTR_strdup_00161b30)(&DAT_0014d9b2);
              if (__s == (char *)0x0) goto LAB_0010eeec;
            }
            sVar9 = strlen(__s);
            if ((sVar9 < __n) || (iVar5 = strncmp(__s_00,__s,__n), iVar5 != 0)) {
              bVar2 = false;
            }
            else if (__n == sVar9) {
              bVar2 = true;
            }
            else {
              bVar2 = __s[__n] == '/';
            }
            (*(code *)PTR_free_00161b20)(__s);
            if (bVar2) goto LAB_0010ee74;
          }
        }
      }
LAB_0010eeec:
    }
    if (__nmemb == 0) {
      return plVar11;
    }
    plVar7 = (long *)(*(code *)PTR_malloc_00161b18)(__nmemb * 8);
    plVar10 = plVar7;
    if (plVar7 != (long *)0x0) {
      for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
        *plVar10 = (long)plVar11;
        plVar10 = plVar10 + 1;
      }
      qsort(plVar7,__nmemb,8,FUN_0010dcb8);
      plVar10 = (long *)*plVar7;
      plVar11 = plVar7;
      while (plVar7 + __nmemb != plVar11 + 1) {
        *(long *)*plVar11 = plVar11[1];
        plVar11 = plVar11 + 1;
      }
      *(undefined8 *)(plVar7 + __nmemb)[-1] = 0;
      (*(code *)PTR_free_00161b20)(plVar7);
      return plVar10;
    }
LAB_0010ee94:
    FUN_0010ed0c(plVar11);
  }
  return (long *)0x0;
}

