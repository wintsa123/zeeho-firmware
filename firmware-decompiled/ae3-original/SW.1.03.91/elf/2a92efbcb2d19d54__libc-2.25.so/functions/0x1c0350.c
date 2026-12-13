// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: fts_open
// address: 0x1c0350
// body: available
// range: 0x1c0350-0x1c0693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * fts_open(long *param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  short sVar3;
  int iVar4;
  long *__ptr;
  char *pcVar5;
  size_t sVar6;
  void *__ptr_00;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  long *plVar12;
  int iVar13;
  void *unaff_x27;
  
  if ((param_2 & 0xffffff00) != 0) {
    puVar2 = PTR_00246e40;
    lVar9 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar9) = 0x16;
    return (long *)0x0;
  }
  __ptr = calloc(0x48,1);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  pcVar5 = (char *)*param_1;
  if ((param_2 & 2) != 0) {
    param_2 = param_2 | 4;
  }
  __ptr[7] = param_3;
  *(uint *)(__ptr + 8) = param_2;
  if (pcVar5 == (char *)0x0) {
    uVar10 = 0x1000;
  }
  else {
    sVar11 = 0;
    plVar12 = param_1;
    do {
      sVar6 = strlen(pcVar5);
      plVar12 = plVar12 + 1;
      pcVar5 = (char *)*plVar12;
      if (sVar11 < sVar6) {
        sVar11 = sVar6;
      }
    } while (pcVar5 != (char *)0x0);
    uVar10 = sVar11 + 1;
    if (uVar10 < 0x1000) {
      uVar10 = 0x1000;
    }
  }
  iVar4 = FUN_001bf7c8(__ptr + 4,(long)__ptr + 0x2c,uVar10);
  if (iVar4 != 0) goto LAB_001c05d0;
  if (*param_1 == 0) {
    __ptr_00 = (void *)0x0;
LAB_001c055c:
    lVar9 = FUN_001bfa08(__ptr[4],(int)__ptr[8],"",0);
    *__ptr = lVar9;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(__ptr + 8);
      *(undefined8 *)(lVar9 + 0x10) = 0;
      *(undefined2 *)(lVar9 + 0x5e) = 9;
      goto joined_r0x001c058c;
    }
LAB_001c05b8:
    free(__ptr_00);
  }
  else {
    __ptr_00 = (void *)FUN_001bfa08(__ptr[4],(int)__ptr[8],"",0);
    if (__ptr_00 != (void *)0x0) {
      pcVar5 = (char *)*param_1;
      *(undefined2 *)((long)__ptr_00 + 0x5c) = 0xffff;
      if (pcVar5 == (char *)0x0) goto LAB_001c055c;
      pvVar8 = (void *)0x0;
      iVar4 = 0;
      do {
        while( true ) {
          iVar13 = iVar4;
          sVar11 = strlen(pcVar5);
          if (sVar11 == 0) {
            puVar2 = PTR_00246e40;
            lVar9 = tpidr_el0;
            *(undefined4 *)(puVar2 + lVar9) = 2;
            goto LAB_001c0618;
          }
          pvVar7 = (void *)FUN_001bfa08(__ptr[4],(int)__ptr[8],pcVar5,sVar11);
          uVar1 = *(uint *)(__ptr + 8);
          *(void **)((long)pvVar7 + 8) = __ptr_00;
          *(long *)((long)pvVar7 + 0x28) = (long)pvVar7 + 0x70;
          *(undefined2 *)((long)pvVar7 + 0x5c) = 0;
          sVar3 = FUN_001bf858(uVar1,pvVar7,uVar1 & 1);
          if (sVar3 == 5) {
            sVar3 = 1;
          }
          *(short *)((long)pvVar7 + 0x5e) = sVar3;
          if (param_3 == 0) break;
          *(void **)((long)pvVar7 + 0x10) = pvVar8;
LAB_001c0454:
          param_1 = param_1 + 1;
          pcVar5 = (char *)*param_1;
          pvVar8 = pvVar7;
          iVar4 = iVar13 + 1;
          if (pcVar5 == (char *)0x0) goto LAB_001c04d4;
        }
        *(undefined8 *)((long)pvVar7 + 0x10) = 0;
        if (pvVar8 == (void *)0x0) {
          unaff_x27 = pvVar7;
          goto LAB_001c0454;
        }
        *(void **)((long)unaff_x27 + 0x10) = pvVar7;
        param_1 = param_1 + 1;
        pcVar5 = (char *)*param_1;
        unaff_x27 = pvVar7;
        iVar4 = iVar13 + 1;
      } while (pcVar5 != (char *)0x0);
LAB_001c04d4:
      if (param_3 == 0 || iVar13 + 1 < 2) {
        lVar9 = FUN_001bfa08(__ptr[4],(int)__ptr[8],"",0);
        *__ptr = lVar9;
        pvVar7 = pvVar8;
        if (lVar9 == 0) goto LAB_001c061c;
      }
      else {
        pvVar8 = (void *)FUN_001bf6e0(__ptr,pvVar8,iVar13 + 1);
        lVar9 = FUN_001bfa08(__ptr[4],(int)__ptr[8],"",0);
        *__ptr = lVar9;
        if (lVar9 == 0) {
LAB_001c0618:
          while (pvVar7 = pvVar8, pvVar8 != (void *)0x0) {
LAB_001c061c:
            pvVar8 = *(void **)((long)pvVar7 + 0x10);
            free(pvVar7);
          }
          goto LAB_001c05b8;
        }
      }
      uVar1 = *(uint *)(__ptr + 8);
      *(void **)(lVar9 + 0x10) = pvVar8;
      *(undefined2 *)(lVar9 + 0x5e) = 9;
joined_r0x001c058c:
      if ((uVar1 >> 2 & 1) == 0) {
        iVar4 = open(".",0,0);
        *(int *)(__ptr + 5) = iVar4;
        if (iVar4 < 0) {
          *(uint *)(__ptr + 8) = *(uint *)(__ptr + 8) | 4;
        }
      }
      return __ptr;
    }
  }
  free((void *)__ptr[4]);
LAB_001c05d0:
  free(__ptr);
  return (long *)0x0;
}

