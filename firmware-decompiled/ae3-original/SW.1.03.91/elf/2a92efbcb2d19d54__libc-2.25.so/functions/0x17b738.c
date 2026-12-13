// 功能：功能未能确认；可见对 memchr、bcmp 的调用。
// rea decompile_all
// name: memmem
// address: 0x17b738
// body: available
// range: 0x17b738-0x17ba57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * memmem(void *__haystack,size_t __haystacklen,void *__needle,size_t __needlelen)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  ulong __n;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long local_8;
  
  if (__needlelen != 0) {
    if (__haystacklen < __needlelen) {
      __haystack = (void *)0x0;
    }
    else {
      if (0x1f < __needlelen) {
        pvVar4 = (void *)FUN_0017b468();
        return pvVar4;
      }
      pvVar4 = memchr(__haystack,(uint)*(byte *)__needle,__haystacklen);
      if ((pvVar4 == (void *)0x0) || (__needlelen == 1)) {
        return pvVar4;
      }
      uVar12 = __haystacklen - ((long)pvVar4 - (long)__haystack);
      if (uVar12 < __needlelen) {
        __haystack = (void *)0x0;
      }
      else {
        __n = FUN_0017b348(__needle,__needlelen,&local_8);
        iVar3 = bcmp(__needle,(void *)((long)__needle + local_8),__n);
        if (iVar3 == 0) {
          uVar11 = __n - 1;
          uVar10 = 0;
          uVar9 = 0;
          do {
            uVar6 = __n;
            if (__n < uVar9) {
              uVar6 = uVar9;
            }
            lVar5 = uVar6 + uVar10;
            if (uVar6 < __needlelen) {
              if (*(char *)((long)__needle + uVar6) == *(char *)((long)pvVar4 + lVar5)) {
                do {
                  uVar6 = uVar6 + 1;
                  if (__needlelen == uVar6) goto LAB_0017b840;
                } while (*(char *)((long)__needle + uVar6) ==
                         *(char *)((long)pvVar4 + uVar6 + uVar10));
                lVar5 = uVar6 + uVar10;
              }
              uVar10 = (1 - __n) + lVar5;
              uVar9 = 0;
            }
            else {
LAB_0017b840:
              if ((uVar9 < __n) &&
                 (uVar6 = uVar11,
                 *(char *)((long)pvVar4 + uVar11 + uVar10) == *(char *)((long)__needle + uVar11))) {
                while( true ) {
                  if ((uVar9 == uVar6) ||
                     (*(char *)((long)__needle + (uVar6 - 1)) !=
                      *(char *)((long)pvVar4 + ((uVar6 - 1) - __n) + uVar11 + uVar10 + 1))) break;
                  uVar6 = uVar6 - 1;
                }
              }
              else {
                uVar6 = __n;
              }
              if (uVar6 < uVar9 + 1) {
LAB_0017ba2c:
                return (void *)((long)pvVar4 + uVar10);
              }
              uVar10 = uVar10 + local_8;
              uVar9 = __needlelen - local_8;
            }
          } while (uVar10 <= uVar12 - __needlelen);
        }
        else {
          uVar9 = __n + 1;
          uVar11 = __needlelen - __n;
          if (__needlelen - __n < __n) {
            uVar11 = __n;
          }
          pcVar7 = (char *)((long)pvVar4 + __n);
          uVar10 = 0;
          do {
            if (*pcVar7 == *(char *)((long)__needle + __n)) {
              if (uVar9 < __needlelen) {
                uVar6 = uVar9;
                if (*(char *)((long)__needle + uVar9) == pcVar7[1]) {
                  do {
                    uVar8 = uVar6 + 1;
                    if (__needlelen == uVar8) goto LAB_0017b9c4;
                    lVar5 = uVar6 + 1;
                    uVar6 = uVar8;
                  } while (pcVar7[uVar8 - __n] == *(char *)((long)__needle + lVar5));
                }
                else {
                  uVar8 = uVar9;
                }
                uVar10 = (1 - __n) + uVar10 + uVar8;
              }
              else {
LAB_0017b9c4:
                lVar5 = __n - 1;
                if (__n == 0) goto LAB_0017ba2c;
                lVar1 = uVar10 + lVar5;
                if (*(char *)((long)pvVar4 + lVar1) == *(char *)((long)__needle + lVar5)) {
                  do {
                    if (lVar5 == 0) goto LAB_0017ba2c;
                    lVar2 = lVar5 + -1;
                    lVar5 = lVar5 + -1;
                  } while (*(char *)((long)pvVar4 + (lVar5 - __n) + lVar1 + 1) ==
                           *(char *)((long)__needle + lVar2));
                }
                uVar10 = uVar10 + uVar11 + 1;
              }
              pcVar7 = (char *)((long)pvVar4 + __n + uVar10);
            }
            else {
              pcVar7 = pcVar7 + 1;
              uVar10 = uVar10 + 1;
            }
          } while (uVar10 <= uVar12 - __needlelen);
        }
        __haystack = (void *)0x0;
      }
    }
  }
  return __haystack;
}

