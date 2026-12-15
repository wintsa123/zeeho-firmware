// 功能：功能未能确认；可见对 open、fchdir 的调用。
// rea decompile_all
// name: fts64_read
// address: 0x1c07a8
// body: available
// range: 0x1c07a8-0x1c0d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * fts64_read(long *param_1)

{
  char *__s;
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  undefined *puVar6;
  undefined2 uVar7;
  short sVar8;
  int iVar9;
  char *pcVar10;
  size_t sVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  
  pvVar15 = (void *)*param_1;
  if (pvVar15 == (void *)0x0) {
    return (void *)0x0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  if ((uVar2 >> 9 & 1) != 0) {
    return (void *)0x0;
  }
  sVar8 = *(short *)((long)pvVar15 + 0x62);
  *(undefined2 *)((long)pvVar15 + 0x62) = 3;
  if (sVar8 == 1) {
    uVar7 = FUN_001bf858(uVar2,pvVar15,0);
    *(undefined2 *)((long)pvVar15 + 0x5e) = uVar7;
    return pvVar15;
  }
  sVar4 = *(short *)((long)pvVar15 + 0x5e);
  if (sVar8 == 2) {
    if ((ushort)(sVar4 - 0xcU) < 2) {
      sVar8 = FUN_001bf858(uVar2,pvVar15,1);
      *(short *)((long)pvVar15 + 0x5e) = sVar8;
      if (sVar8 != 1) {
        return pvVar15;
      }
      if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) {
        return pvVar15;
      }
      iVar9 = open(".",0,0);
      *(int *)((long)pvVar15 + 0x3c) = iVar9;
      if (iVar9 < 0) {
        puVar6 = PTR_00246e40;
        lVar12 = tpidr_el0;
        *(undefined2 *)((long)pvVar15 + 0x5e) = 7;
        *(undefined4 *)((long)pvVar15 + 0x38) = *(undefined4 *)(puVar6 + lVar12);
        return pvVar15;
      }
      *(ushort *)((long)pvVar15 + 0x60) = *(ushort *)((long)pvVar15 + 0x60) | 2;
      return pvVar15;
    }
    if (sVar4 != 1) goto LAB_001c081c;
  }
  else {
    if (sVar4 != 1) {
LAB_001c081c:
      do {
        pvVar14 = *(void **)((long)pvVar15 + 0x10);
        if (pvVar14 == (void *)0x0) {
          pvVar14 = *(void **)((long)pvVar15 + 8);
          *param_1 = (long)pvVar14;
          free(pvVar15);
          if (*(short *)((long)pvVar14 + 0x5c) == -1) {
            free(pvVar14);
            puVar6 = PTR_00246e40;
            lVar12 = tpidr_el0;
            *(undefined4 *)(puVar6 + lVar12) = 0;
            *param_1 = 0;
            return (void *)0x0;
          }
          *(undefined1 *)(param_1[4] + (ulong)*(ushort *)((long)pvVar14 + 0x40)) = 0;
          if (*(short *)((long)pvVar14 + 0x5c) == 0) {
            if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) goto LAB_001c085c;
            iVar9 = fchdir((int)param_1[5]);
          }
          else {
            if ((*(ushort *)((long)pvVar14 + 0x60) >> 1 & 1) != 0) {
              iVar9 = *(int *)((long)pvVar14 + 0x3c);
              if ((*(uint *)(param_1 + 8) >> 2 & 1) == 0) {
                iVar9 = fchdir(iVar9);
                if (iVar9 != 0) {
                  puVar6 = PTR_00246e40;
                  lVar12 = tpidr_el0;
                  uVar3 = *(undefined4 *)(puVar6 + lVar12);
                  close(*(int *)((long)pvVar14 + 0x3c));
                  uVar2 = *(uint *)(param_1 + 8);
                  *(undefined4 *)(puVar6 + lVar12) = uVar3;
                  *(uint *)(param_1 + 8) = uVar2 | 0x200;
                  return (void *)0x0;
                }
                iVar9 = *(int *)((long)pvVar14 + 0x3c);
              }
              close(iVar9);
              goto LAB_001c085c;
            }
            if (((*(ushort *)((long)pvVar14 + 0x60) & 1) != 0) ||
               ((*(uint *)(param_1 + 8) >> 2 & 1) != 0)) goto LAB_001c085c;
            iVar9 = FUN_001bfad0(*(long *)((long)pvVar14 + 8) + 0x48,
                                 *(long *)((long)pvVar14 + 8) + 0x50,0xffffffff,&DAT_0021f3f8);
          }
          if (iVar9 == 0) {
LAB_001c085c:
            *(ushort *)((long)pvVar14 + 0x5e) = (*(int *)((long)pvVar14 + 0x38) != 0) + 6;
            return pvVar14;
          }
LAB_001c0bac:
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200;
          return (void *)0x0;
        }
        *param_1 = (long)pvVar14;
        free(pvVar15);
        if (*(short *)((long)pvVar14 + 0x5c) == 0) {
          if (((*(uint *)(param_1 + 8) >> 2 & 1) != 0) ||
             (iVar9 = fchdir((int)param_1[5]), iVar9 == 0)) {
            pvVar15 = (void *)param_1[4];
            __s = (char *)((long)pvVar14 + 0x70);
            *(ushort *)((long)pvVar14 + 0x40) = *(ushort *)((long)pvVar14 + 0x42);
            memmove(pvVar15,__s,(long)(int)(*(ushort *)((long)pvVar14 + 0x42) + 1));
            pcVar10 = rindex(__s,0x2f);
            if ((pcVar10 != (char *)0x0) &&
               ((__s != pcVar10 || (*(char *)((long)pvVar14 + 0x71) != '\0')))) {
              sVar11 = strlen(pcVar10 + 1);
              memmove(__s,pcVar10 + 1,(long)((int)sVar11 + 1));
              *(short *)((long)pvVar14 + 0x42) = (short)sVar11;
            }
            lVar12 = param_1[4];
            *(long *)((long)pvVar14 + 0x28) = lVar12;
            *(long *)((long)pvVar14 + 0x30) = lVar12;
            param_1[3] = *(long *)((long)pvVar14 + 0x50);
            return pvVar14;
          }
          goto LAB_001c0bac;
        }
        pvVar15 = pvVar14;
      } while (*(short *)((long)pvVar14 + 0x62) == 4);
      if (*(short *)((long)pvVar14 + 0x62) == 2) {
        sVar8 = FUN_001bf858((int)param_1[8],pvVar14,1);
        *(short *)((long)pvVar14 + 0x5e) = sVar8;
        if ((sVar8 == 1) && ((*(uint *)(param_1 + 8) >> 2 & 1) == 0)) {
          iVar9 = open(".",0,0);
          *(int *)((long)pvVar14 + 0x3c) = iVar9;
          if (iVar9 < 0) {
            puVar6 = PTR_00246e40;
            lVar12 = tpidr_el0;
            *(undefined2 *)((long)pvVar14 + 0x5e) = 7;
            *(undefined4 *)((long)pvVar14 + 0x38) = *(undefined4 *)(puVar6 + lVar12);
          }
          else {
            *(ushort *)((long)pvVar14 + 0x60) = *(ushort *)((long)pvVar14 + 0x60) | 2;
          }
        }
        *(undefined2 *)((long)pvVar14 + 0x62) = 3;
      }
      goto LAB_001c0978;
    }
    if (sVar8 == 4) goto LAB_001c08b8;
  }
  if (((uVar2 >> 6 & 1) != 0) && (*(long *)((long)pvVar15 + 0x50) != param_1[3])) {
LAB_001c08b8:
    if ((*(ushort *)((long)pvVar15 + 0x60) >> 1 & 1) != 0) {
      close(*(int *)((long)pvVar15 + 0x3c));
    }
    pvVar14 = (void *)param_1[1];
    if ((void *)param_1[1] != (void *)0x0) {
      do {
        pvVar13 = *(void **)((long)pvVar14 + 0x10);
        free(pvVar14);
        pvVar14 = pvVar13;
      } while (pvVar13 != (void *)0x0);
      param_1[1] = 0;
    }
    *(undefined2 *)((long)pvVar15 + 0x5e) = 6;
    return pvVar15;
  }
  pvVar14 = (void *)param_1[1];
  if (pvVar14 == (void *)0x0) {
LAB_001c095c:
    pvVar14 = (void *)FUN_001bfbf0(param_1,3);
    param_1[1] = (long)pvVar14;
    if (pvVar14 == (void *)0x0) {
      if ((*(uint *)(param_1 + 8) >> 9 & 1) == 0) {
        return pvVar15;
      }
      return (void *)0x0;
    }
  }
  else {
    if ((uVar2 >> 8 & 1) != 0) {
      *(uint *)(param_1 + 8) = uVar2 & 0xfffffeff;
      do {
        pvVar13 = *(void **)((long)pvVar14 + 0x10);
        free(pvVar14);
        pvVar14 = pvVar13;
      } while (pvVar13 != (void *)0x0);
      param_1[1] = 0;
      goto LAB_001c095c;
    }
    if ((uVar2 >> 2 & 1) == 0) {
      iVar9 = FUN_001bfad0((long)pvVar15 + 0x48,(long)pvVar15 + 0x50,0xffffffff,
                           *(undefined8 *)((long)pvVar15 + 0x28));
      if (iVar9 == 0) {
        pvVar14 = (void *)param_1[1];
      }
      else {
        puVar6 = PTR_00246e40;
        lVar12 = tpidr_el0;
        pvVar14 = (void *)param_1[1];
        *(ushort *)((long)pvVar15 + 0x60) = *(ushort *)((long)pvVar15 + 0x60) | 1;
        *(undefined4 *)((long)pvVar15 + 0x38) = *(undefined4 *)(puVar6 + lVar12);
        if (pvVar14 != (void *)0x0) {
          pvVar15 = pvVar14;
          do {
            *(undefined8 *)((long)pvVar15 + 0x28) =
                 *(undefined8 *)(*(long *)((long)pvVar15 + 8) + 0x28);
            pvVar15 = *(void **)((long)pvVar15 + 0x10);
          } while (pvVar15 != (void *)0x0);
        }
      }
    }
  }
  *param_1 = (long)pvVar14;
  param_1[1] = 0;
LAB_001c0978:
  lVar12 = param_1[4];
  uVar5 = *(ushort *)(*(long *)((long)pvVar14 + 8) + 0x40);
  uVar1 = (long)(int)(uVar5 - 1);
  if (*(char *)(*(long *)(*(long *)((long)pvVar14 + 8) + 0x30) + (ulong)uVar5 + -1) != '/') {
    uVar1 = (ulong)uVar5;
  }
  *(undefined1 *)(lVar12 + uVar1) = 0x2f;
  memmove((void *)(lVar12 + uVar1 + 1),(void *)((long)pvVar14 + 0x70),
          (ulong)*(ushort *)((long)pvVar14 + 0x42) + 1);
  return pvVar14;
}

