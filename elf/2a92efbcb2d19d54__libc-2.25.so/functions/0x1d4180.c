// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_001d4180
// address: 0x1d4180
// body: available
// range: 0x1d4180-0x1d444f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001d4180(undefined8 *param_1,long param_2,undefined4 param_3,long *param_4,long *param_5)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *__s1;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  char *__s2;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *local_8;
  
  plVar11 = (long *)*param_1;
  local_8 = (long *)param_1[4];
  if (plVar11 == (long *)0x0) {
    lVar7 = param_1[1];
    if (lVar7 == 0) {
      plVar14 = (long *)0x0;
      plVar11 = param_4;
      goto LAB_001d43c8;
    }
  }
  else {
    puVar1 = PTR_00246dc8;
    lVar7 = tpidr_el0;
    plVar14 = plVar11;
LAB_001d41e0:
    lVar13 = plVar14[1];
    iVar3 = (int)lVar13;
    if ((((iVar3 != 0) || (*plVar14 != 0)) || (plVar14[4] != 0)) || ((int)plVar14[5] != 0)) {
      uVar4 = *(uint *)(plVar14 + 3);
      if ((uVar4 >> 2 & 1) == 0) {
        plVar11 = plVar14;
        uVar2 = uVar4;
      }
      else {
        uVar2 = *(uint *)(plVar11 + 3);
      }
      uVar10 = uVar2 & 8;
      if ((uVar2 >> 3 & 1) == 0) {
        if ((((uVar4 >> 3 & 1) == 0) && (iVar3 - 1U < 0xff)) &&
           ((*(ushort *)(*(long *)(puVar1 + lVar7) + (long)iVar3 * 2) >> 0xe & 1) != 0)) {
          puVar5 = (undefined1 *)param_5[1];
          param_5[1] = (long)(puVar5 + 1);
          *puVar5 = (char)lVar13;
          if (plVar11[2] != 0) {
            puVar5 = (undefined1 *)param_5[1];
            param_5[1] = (long)(puVar5 + 1);
            *puVar5 = 0x3a;
            if ((*(uint *)(plVar11 + 3) & 1) != 0) {
              puVar5 = (undefined1 *)param_5[1];
              param_5[1] = (long)(puVar5 + 1);
              *puVar5 = 0x3a;
            }
          }
          *(undefined1 *)param_5[1] = 0;
        }
        __s2 = (char *)*plVar14;
        if (__s2 != (char *)0x0) {
          lVar13 = *param_5;
          plVar12 = *(long **)(lVar13 + 0x10);
          __s1 = (char *)*plVar12;
          if (__s1 != (char *)0x0) {
            plVar15 = plVar12;
            do {
              iVar3 = strcmp(__s1,__s2);
              if (iVar3 == 0) {
                if (-1 < (int)((long)plVar15 - (long)plVar12 >> 5)) {
                  plVar14 = plVar14 + 6;
                  goto LAB_001d41e0;
                }
                break;
              }
              plVar15 = plVar15 + 4;
              __s1 = (char *)*plVar15;
            } while (__s1 != (char *)0x0);
          }
          puVar9 = (undefined8 *)param_5[2];
          lVar6 = plVar11[2];
          *puVar9 = __s2;
          if (lVar6 != 0) {
            uVar10 = (*(uint *)(plVar11 + 3) & 1) + 1;
          }
          *(uint *)(puVar9 + 1) = uVar10;
          puVar9[2] = 0;
          uVar4 = *(uint *)(plVar14 + 1);
          if (uVar4 == 0) {
            uVar4 = *(uint *)(plVar11 + 1);
          }
          *(uint *)(puVar9 + 3) =
               (uVar4 & 0xffffff) +
               ((int)((long)param_4 - *(long *)(lVar13 + 0x50) >> 3) * 0x8e39 + 1) * 0x1000000;
          param_5[2] = (long)(puVar9 + 4);
          puVar9[4] = 0;
        }
      }
      plVar14 = plVar14 + 6;
      goto LAB_001d41e0;
    }
    lVar7 = param_1[1];
  }
  lVar13 = param_5[1];
  *param_4 = lVar7;
  param_4[1] = (long)param_1;
  param_4[4] = param_2;
  *(undefined4 *)(param_4 + 5) = param_3;
  param_4[2] = lVar13;
  *(undefined4 *)(param_4 + 3) = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  if (local_8 != (long *)0x0) {
    if (*local_8 == 0) {
      lVar7 = 0;
    }
    else {
      uVar8 = 0;
      do {
        uVar8 = (ulong)((int)uVar8 + 1);
      } while (local_8[uVar8 * 4] != 0);
      lVar7 = uVar8 << 3;
    }
    lVar13 = param_5[3];
    param_4[7] = lVar13;
    param_5[3] = lVar13 + lVar7;
  }
  plVar11 = param_4 + 9;
  plVar14 = param_4;
LAB_001d43c8:
  if ((local_8 != (long *)0x0) && (lVar7 = *local_8, lVar7 != 0)) {
    iVar3 = 0;
    do {
      plVar11 = (long *)FUN_001d4180(lVar7,plVar14,iVar3,plVar11,param_5);
      local_8 = local_8 + 4;
      lVar7 = *local_8;
      iVar3 = iVar3 + 1;
    } while (lVar7 != 0);
  }
  return plVar11;
}

