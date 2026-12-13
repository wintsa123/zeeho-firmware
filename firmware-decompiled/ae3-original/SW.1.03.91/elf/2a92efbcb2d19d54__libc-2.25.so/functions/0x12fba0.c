// 功能：功能未能确认；可见对 strchr、CallSupervisor 的调用。
// rea decompile_all
// name: __open_catalog
// address: 0x12fba0
// body: available
// range: 0x12fba0-0x130367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012fd24) */
/* WARNING: Removing unreachable block (ram,0x0013034c) */
/* WARNING: Removing unreachable block (ram,0x0012fc0c) */
/* WARNING: Removing unreachable block (ram,0x0012fc20) */
/* WARNING: Removing unreachable block (ram,0x0012fc30) */
/* WARNING: Removing unreachable block (ram,0x0013003c) */
/* WARNING: Removing unreachable block (ram,0x00130068) */
/* WARNING: Removing unreachable block (ram,0x0013029c) */
/* WARNING: Removing unreachable block (ram,0x001302b8) */
/* WARNING: Removing unreachable block (ram,0x0013018c) */
/* WARNING: Removing unreachable block (ram,0x0012fc3c) */
/* WARNING: Removing unreachable block (ram,0x0012fbfc) */
/* WARNING: Removing unreachable block (ram,0x001302ec) */
/* WARNING: Removing unreachable block (ram,0x001302f8) */
/* WARNING: Removing unreachable block (ram,0x0013035c) */
/* WARNING: Removing unreachable block (ram,0x0013006c) */
/* WARNING: Removing unreachable block (ram,0x00130328) */
/* WARNING: Removing unreachable block (ram,0x00130338) */
/* WARNING: Removing unreachable block (ram,0x00130080) */
/* WARNING: Removing unreachable block (ram,0x00130088) */
/* WARNING: Removing unreachable block (ram,0x001300b4) */
/* WARNING: Removing unreachable block (ram,0x001300b8) */
/* WARNING: Removing unreachable block (ram,0x001300c4) */
/* WARNING: Removing unreachable block (ram,0x001300d0) */
/* WARNING: Removing unreachable block (ram,0x001300e8) */
/* WARNING: Removing unreachable block (ram,0x001300f8) */
/* WARNING: Removing unreachable block (ram,0x00130100) */
/* WARNING: Removing unreachable block (ram,0x0013010c) */
/* WARNING: Removing unreachable block (ram,0x00130118) */
/* WARNING: Removing unreachable block (ram,0x00130108) */
/* WARNING: Removing unreachable block (ram,0x00130154) */
/* WARNING: Removing unreachable block (ram,0x00130194) */
/* WARNING: Removing unreachable block (ram,0x0013015c) */
/* WARNING: Removing unreachable block (ram,0x00130300) */
/* WARNING: Removing unreachable block (ram,0x001302c8) */
/* WARNING: Removing unreachable block (ram,0x00130308) */
/* WARNING: Removing unreachable block (ram,0x00130318) */
/* WARNING: Removing unreachable block (ram,0x0012fc54) */

undefined8 __open_catalog(char *param_1,char *param_2,char *param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  size_t __size;
  void *__ptr;
  void *pvVar12;
  
  pcVar6 = strchr(param_1,0x2f);
  if (param_2 == (char *)0x0 || pcVar6 != (char *)0x0) {
    CallSupervisor(0);
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    pvVar12 = (void *)0x0;
    *(undefined4 *)(puVar4 + lVar3) = 100;
  }
  else {
    cVar5 = *param_2;
    pvVar12 = (void *)0x0;
    if (cVar5 != '\0') {
      __size = 0;
      __ptr = (void *)0x0;
      do {
        if (cVar5 != ':') {
          cVar5 = *param_2;
          uVar9 = 0;
          pvVar12 = __ptr;
LAB_0012fcb8:
          while( true ) {
            uVar11 = uVar9;
            pcVar6 = param_2;
            __ptr = pvVar12;
            if (!(cVar5 != ':' && cVar5 != '\0')) break;
            while (cVar5 != '%') {
              uVar9 = uVar11 + 1;
              pvVar12 = __ptr;
              if (__size <= uVar9) {
                uVar1 = __size;
                if (__size < 0x101) {
                  uVar1 = 0x101;
                }
                __size = __size + uVar1;
                pvVar12 = realloc(__ptr,__size);
                if (pvVar12 == (void *)0x0) goto LAB_00130120;
              }
              param_2 = pcVar6 + 1;
              *(char *)((long)pvVar12 + uVar11) = cVar5;
              cVar5 = *param_2;
              uVar11 = uVar9;
              pcVar6 = param_2;
              __ptr = pvVar12;
              if (cVar5 == ':' || cVar5 == '\0') goto LAB_0012fcf4;
            }
            bVar2 = pcVar6[1];
            param_2 = pcVar6 + 2;
            pvVar12 = __ptr;
            if (bVar2 == 0x4e) {
              sVar7 = strlen(param_1);
              uVar9 = uVar11 + sVar7;
              if (__size <= uVar9) {
                uVar1 = sVar7 + 0x100;
                if (sVar7 + 0x100 < __size) {
                  uVar1 = __size;
                }
                __size = __size + uVar1;
                pvVar12 = realloc(__ptr,__size);
                if (pvVar12 != (void *)0x0) goto LAB_0012ffd4;
                goto LAB_00130120;
              }
LAB_0012ffd4:
              memcpy((void *)((long)pvVar12 + uVar11),param_1,sVar7);
              cVar5 = pcVar6[2];
            }
            else {
              if (0x4e < bVar2) {
                if (bVar2 == 0x6c) {
                  pcVar8 = param_3;
                  uVar9 = uVar11;
                  do {
                    while (uVar11 = uVar9 + 1, uVar11 < __size) {
                      *(char *)((long)__ptr + uVar9) = *pcVar8;
                      cVar5 = pcVar8[1];
                      pcVar8 = pcVar8 + 1;
                      uVar9 = uVar11;
                      if (!((cVar5 != '_' && cVar5 != '\0') && cVar5 != '.')) goto LAB_0012fea0;
                    }
                    uVar1 = __size;
                    if (__size < 0x101) {
                      uVar1 = 0x101;
                    }
                    __size = __size + uVar1;
                    pvVar12 = realloc(__ptr,__size);
                    if (pvVar12 == (void *)0x0) goto LAB_00130120;
                    *(char *)((long)pvVar12 + uVar9) = *pcVar8;
                    cVar5 = pcVar8[1];
                    pcVar8 = pcVar8 + 1;
                    uVar9 = uVar11;
                    __ptr = pvVar12;
                  } while (!((cVar5 == '_' || cVar5 == '\0') || cVar5 == '.'));
                }
                else if (bVar2 == 0x74) {
                  pcVar8 = param_3;
                  do {
                    cVar5 = pcVar8[1];
                    if (cVar5 == '_' || cVar5 == '\0') {
                      if (cVar5 == '_') {
                        pcVar8 = pcVar8 + 2;
                        uVar9 = uVar11;
                        goto LAB_0012ff80;
                      }
                      break;
                    }
                    pcVar8 = pcVar8 + 1;
                  } while (cVar5 != '.');
                }
                else {
                  if (bVar2 != 99) goto LAB_0012fd7c;
                  pcVar8 = param_3;
                  while( true ) {
                    cVar5 = pcVar8[1];
                    if (cVar5 == '.' || cVar5 == '\0') break;
                    pcVar8 = pcVar8 + 1;
                  }
                  if (cVar5 == '.') {
                    pcVar8 = pcVar8 + 2;
                    uVar9 = uVar11;
                    do {
                      uVar11 = uVar9 + 1;
                      pvVar12 = __ptr;
                      if (__size <= uVar11) {
                        uVar1 = __size;
                        if (__size < 0x101) {
                          uVar1 = 0x101;
                        }
                        __size = __size + uVar1;
                        pvVar12 = realloc(__ptr,__size);
                        if (pvVar12 == (void *)0x0) goto LAB_00130120;
                      }
                      pcVar10 = pcVar8 + 1;
                      *(char *)((long)pvVar12 + uVar9) = *pcVar8;
                      pcVar8 = pcVar10;
                      uVar9 = uVar11;
                      __ptr = pvVar12;
                    } while (*pcVar10 != '\0');
                  }
                }
                goto LAB_0012fea0;
              }
              if (bVar2 == 0x25) {
                uVar9 = uVar11 + 1;
                if (__size <= uVar9) {
                  uVar1 = __size;
                  if (__size < 0x101) {
                    uVar1 = 0x101;
                  }
                  __size = __size + uVar1;
                  pvVar12 = realloc(__ptr,__size);
                  if (pvVar12 == (void *)0x0) goto LAB_00130120;
                }
                cVar5 = pcVar6[2];
                *(undefined1 *)((long)pvVar12 + uVar11) = 0x25;
              }
              else if (bVar2 == 0x4c) {
                sVar7 = strlen(param_3);
                uVar9 = uVar11 + sVar7;
                if (__size <= uVar9) {
                  uVar1 = sVar7 + 0x100;
                  if (sVar7 + 0x100 < __size) {
                    uVar1 = __size;
                  }
                  __size = __size + uVar1;
                  pvVar12 = realloc(__ptr,__size);
                  if (pvVar12 == (void *)0x0) goto LAB_00130120;
                }
                memcpy((void *)((long)pvVar12 + uVar11),param_3,sVar7);
                cVar5 = pcVar6[2];
              }
              else {
LAB_0012fd7c:
                cVar5 = pcVar6[2];
                if (cVar5 != ':' && cVar5 != '\0') {
                  do {
                    param_2 = param_2 + 1;
                    cVar5 = *param_2;
                  } while (cVar5 != ':' && cVar5 != '\0');
                }
                uVar9 = 0;
              }
            }
          }
          goto LAB_0012fcf4;
        }
        uVar9 = strlen(param_1);
        if (__size <= uVar9) {
          uVar11 = uVar9 + 0x100;
          if (uVar9 + 0x100 < __size) {
            uVar11 = __size;
          }
          __size = __size + uVar11;
          pvVar12 = realloc(__ptr,__size);
          if (pvVar12 == (void *)0x0) goto LAB_00130120;
          __ptr = pvVar12;
        }
        memcpy(__ptr,param_1,uVar9);
LAB_0012fcf4:
        pvVar12 = __ptr;
        if (__size <= uVar9 + 1) {
          uVar11 = __size;
          if (__size < 0x101) {
            uVar11 = 0x101;
          }
          __size = __size + uVar11;
          pvVar12 = realloc(__ptr,__size);
          if (pvVar12 == (void *)0x0) {
LAB_00130120:
            free(__ptr);
            return 0xffffffff;
          }
        }
        *(undefined1 *)((long)pvVar12 + uVar9) = 0;
        if (uVar9 != 0) {
          CallSupervisor(0);
          puVar4 = PTR_00246e40;
          lVar3 = tpidr_el0;
          *(undefined4 *)(puVar4 + lVar3) = 100;
        }
        cVar5 = param_2[1];
        param_2 = param_2 + 1;
        __ptr = pvVar12;
      } while (cVar5 != '\0');
    }
  }
  free(pvVar12);
  return 0xffffffff;
LAB_0012ff80:
  do {
    uVar11 = uVar9 + 1;
    pvVar12 = __ptr;
    if (__size <= uVar11) {
      uVar1 = __size;
      if (__size < 0x101) {
        uVar1 = 0x101;
      }
      __size = __size + uVar1;
      pvVar12 = realloc(__ptr,__size);
      if (pvVar12 == (void *)0x0) goto LAB_00130120;
    }
    *(char *)((long)pvVar12 + uVar9) = *pcVar8;
    cVar5 = pcVar8[1];
    pcVar8 = pcVar8 + 1;
    uVar9 = uVar11;
    __ptr = pvVar12;
  } while (cVar5 != '.' && cVar5 != '\0');
LAB_0012fea0:
  cVar5 = pcVar6[2];
  uVar9 = uVar11;
  pvVar12 = __ptr;
  goto LAB_0012fcb8;
}

