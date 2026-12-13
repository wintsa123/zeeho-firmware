// 功能：功能未能确认；可见对 inet_pton、strlen 的调用。
// rea decompile_all
// name: FUN_003362f8
// address: 0x3362f8
// body: available
// range: 0x3362f8-0x33674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003362f8(long param_1,char *param_2,undefined8 param_3,char param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined *puVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  size_t __n;
  char *__s;
  char *pcVar11;
  size_t sVar12;
  undefined8 *__base;
  long *plVar13;
  long lVar14;
  long *plVar15;
  size_t __nmemb;
  char *__s_00;
  long *plVar16;
  undefined1 auStack_8 [8];
  
  lVar10 = FUN_003351a0(param_2);
  if ((param_1 != 0) && (*(long *)(param_1 + lVar10 * 8) != 0)) {
    FUN_00334d48(param_1);
    iVar8 = inet_pton(2,param_2,auStack_8);
    plVar16 = *(long **)(param_1 + lVar10 * 8);
    if (plVar16 != (long *)0x0) {
      __nmemb = 0;
      plVar15 = (long *)0x0;
      do {
        if (param_4 != '\0' || (char)plVar16[0xb] != '\x01') {
          lVar10 = plVar16[5];
          if (lVar10 != 0) {
            if (((char)plVar16[8] != '\0') && (iVar8 == 0)) {
              cVar7 = FUN_00334f00(lVar10,param_2);
              if (cVar7 != '\0') goto LAB_003363cc;
              if ((char)plVar16[8] != '\0') goto LAB_003364b0;
              lVar10 = plVar16[5];
            }
            iVar9 = FUN_003447b8(param_2,lVar10);
            if (iVar9 == 0) goto LAB_003364b0;
          }
LAB_003363cc:
          __s_00 = (char *)plVar16[4];
          if ((__s_00 == (char *)0x0) || (__n = strlen(__s_00), __n == 1)) {
LAB_003365e0:
            plVar13 = (long *)(*(code *)PTR_calloc_004f1850)(0x68,1);
            if (plVar13 == (long *)0x0) goto joined_r0x00336590;
            if (plVar16[7] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[7] = lVar10;
              if (lVar10 != 0) goto LAB_00336614;
LAB_00336588:
              FUN_00334c98(plVar13);
              goto joined_r0x00336590;
            }
LAB_00336614:
            if (plVar16[5] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[5] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[3] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[3] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[4] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[4] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[1] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[1] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[2] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[2] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[10] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[10] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            if (plVar16[9] != 0) {
              lVar10 = (*(code *)PTR_strdup_004f1848)();
              plVar13[9] = lVar10;
              if (lVar10 == 0) goto LAB_00336588;
            }
            lVar10 = plVar16[8];
            __nmemb = __nmemb + 1;
            lVar5 = plVar16[0xb];
            uVar2 = *(undefined1 *)((long)plVar16 + 0x59);
            uVar3 = *(undefined1 *)((long)plVar16 + 0x5a);
            uVar1 = *(undefined4 *)((long)plVar16 + 0x5c);
            lVar14 = plVar16[6];
            *plVar13 = (long)plVar15;
            plVar13[6] = lVar14;
            *(char *)(plVar13 + 8) = (char)lVar10;
            *(char *)(plVar13 + 0xb) = (char)lVar5;
            *(undefined1 *)((long)plVar13 + 0x59) = uVar2;
            *(undefined1 *)((long)plVar13 + 0x5a) = uVar3;
            *(undefined4 *)((long)plVar13 + 0x5c) = uVar1;
            plVar15 = plVar13;
          }
          else {
            __s = (char *)(*(code *)PTR_strdup_004f1848)(param_3);
            if (__s != (char *)0x0) {
              pcVar11 = strchr(__s,0x3f);
              if (pcVar11 != (char *)0x0) {
                *pcVar11 = '\0';
              }
              if (*__s != '/') {
                (*(code *)PTR_free_004f1838)(__s);
                __s = (char *)(*(code *)PTR_strdup_004f1848)(&DAT_003ec588);
                if (__s == (char *)0x0) goto LAB_003364b0;
              }
              puVar6 = PTR_free_004f1838;
              sVar12 = strlen(__s);
              if (((__n <= sVar12) && (iVar9 = strncmp(__s_00,__s,__n), iVar9 == 0)) &&
                 ((__n == sVar12 || (__s[__n] == '/')))) {
                (*(code *)puVar6)(__s);
                goto LAB_003365e0;
              }
              (*(code *)puVar6)(__s);
            }
          }
        }
LAB_003364b0:
        plVar16 = (long *)*plVar16;
        if (plVar16 == (long *)0x0) {
          if (__nmemb != 0) {
            __base = (undefined8 *)(*(code *)PTR_malloc_004f1830)(__nmemb * 8);
            puVar4 = __base;
            if (__base == (undefined8 *)0x0) {
joined_r0x00336590:
              while (plVar15 != (long *)0x0) {
                lVar10 = *plVar15;
                FUN_00334c98(plVar15);
                plVar15 = (long *)lVar10;
              }
              return (long *)0x0;
            }
            for (; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
              *puVar4 = plVar15;
              puVar4 = puVar4 + 1;
            }
            qsort(__base,__nmemb,8,FUN_00334df0);
            plVar15 = (long *)*__base;
            if (__nmemb != 1) {
              lVar10 = 0;
              plVar16 = plVar15;
              while( true ) {
                lVar10 = lVar10 + 1;
                *plVar16 = __base[lVar10];
                if (lVar10 == __nmemb - 1) break;
                plVar16 = (long *)__base[lVar10];
              }
            }
            puVar6 = PTR_free_004f1838;
            *(undefined8 *)__base[__nmemb - 1] = 0;
            (*(code *)puVar6)(__base);
          }
          return plVar15;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

