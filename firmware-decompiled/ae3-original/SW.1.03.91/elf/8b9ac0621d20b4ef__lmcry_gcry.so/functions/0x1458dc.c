// 功能：功能未能确认；可见对 calloc、dbgprintf 的调用。
// rea decompile_all
// name: tplAddLine
// address: 0x1458dc
// body: available
// range: 0x1458dc-0x145c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * tplAddLine(long param_1,char *param_2,long *param_3)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  void *__dest;
  ushort **ppuVar8;
  long lVar9;
  byte *local_88;
  char local_80 [128];
  
  pvVar6 = calloc(1,0x60);
  if (pvVar6 != (void *)0x0) {
    if (*(undefined8 **)(param_1 + 200) == (undefined8 *)0x0) {
      *(void **)(param_1 + 0xc0) = pvVar6;
      *(void **)(param_1 + 200) = pvVar6;
    }
    else {
      **(undefined8 **)(param_1 + 200) = pvVar6;
      *(void **)(param_1 + 200) = pvVar6;
    }
    if (Debug != 0) {
      dbgprintf("tplAddLine processing template \'%s\'\n",param_2);
    }
    sVar7 = strlen(param_2);
    *(int *)((long)pvVar6 + 0x10) = (int)sVar7;
    sVar7 = (size_t)((int)sVar7 + 1);
    __dest = malloc(sVar7);
    *(void **)((long)pvVar6 + 8) = __dest;
    if (__dest == (void *)0x0) {
      dbgprintf("tplAddLine could not alloc memory for template name!");
      *(undefined4 *)((long)pvVar6 + 0x10) = 0;
    }
    else {
      memcpy(__dest,param_2,sVar7);
      local_88 = (byte *)*param_3;
      ppuVar8 = __ctype_b_loc();
      while (bVar1 = *local_88, ((*ppuVar8)[bVar1] >> 0xd & 1) != 0) {
        local_88 = local_88 + 1;
      }
      if (bVar1 == 0x22) {
        bVar3 = local_88[1] == 0;
        local_88 = local_88 + 1;
        do {
          if (bVar3) goto LAB_00145ad4;
          if (*local_88 == 0) {
            bVar3 = true;
          }
          else if (*local_88 == 0x25) {
            local_88 = local_88 + 1;
            iVar5 = FUN_001440e4(&local_88,pvVar6);
            if (iVar5 != 0) {
              dbgprintf("tplAddLine error: parameter invalid");
              return (void *)0x0;
            }
          }
          else {
            FUN_00143da0(&local_88,pvVar6,1);
          }
        } while (*local_88 != 0x22);
        local_88 = local_88 + 1;
LAB_00145ad4:
        while (*local_88 != 0) {
          while (((*ppuVar8)[*local_88] >> 0xd & 1) != 0) {
            local_88 = local_88 + 1;
          }
          if (*local_88 != 0x2c) break;
          do {
            local_88 = local_88 + 1;
          } while (((*ppuVar8)[*local_88] >> 0xd & 1) != 0);
          lVar9 = 0;
          memset(local_80,0,0x80);
          do {
            pbVar2 = local_88;
            bVar1 = *local_88;
            if ((bVar1 < 0x3e) && ((0x2000100000000401U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) break;
            iVar5 = tolower((uint)bVar1);
            local_88 = pbVar2 + 1;
            local_80[lVar9] = (char)iVar5;
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x7f);
          local_80[lVar9] = '\0';
          if (*local_88 == 10) {
            local_88 = local_88 + 1;
          }
          iVar5 = strcmp(local_80,"stdsql");
          if (iVar5 == 0) {
            uVar4 = 2;
LAB_00145bbc:
            *(undefined1 *)((long)pvVar6 + 0x58) = uVar4;
          }
          else {
            iVar5 = strcmp(local_80,"json");
            if (iVar5 == 0) {
              uVar4 = 3;
              goto LAB_00145bbc;
            }
            iVar5 = strcmp(local_80,"sql");
            if (iVar5 == 0) {
              uVar4 = 1;
              goto LAB_00145bbc;
            }
            iVar5 = strcmp(local_80,"nosql");
            if (iVar5 == 0) {
              *(undefined1 *)((long)pvVar6 + 0x58) = 0;
            }
            else {
              iVar5 = strcmp(local_80,"casesensitive");
              if (iVar5 == 0) {
                *(undefined1 *)((long)pvVar6 + 0x59) = 1;
              }
              else {
                dbgprintf("Invalid option \'%s\' ignored.\n",local_80);
              }
            }
          }
        }
        *param_3 = (long)local_88;
        if (*(char *)((long)pvVar6 + 0x59) == '\0') {
          FUN_00145044(pvVar6);
          return pvVar6;
        }
        return pvVar6;
      }
      if (bVar1 == 0x3d) {
        *param_3 = (long)(local_88 + 1);
        iVar5 = FUN_00143f44(pvVar6,param_3);
        if (iVar5 == 0) {
          return (void *)0x0;
        }
        (*DAT_0016d678)(0,iVar5,"Template \'%s\': error %d defining template via strgen module",
                        *(undefined8 *)((long)pvVar6 + 8),iVar5);
      }
      else {
        dbgprintf("Template \'%s\' invalid, does not start with \'\"\'!\n",__dest);
      }
      **(undefined1 **)((long)pvVar6 + 8) = 0;
    }
  }
  return (void *)0x0;
}

