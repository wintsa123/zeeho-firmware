// 功能：功能未能确认；可见对 calloc、_dl_higher_prime_number 的调用。
// rea decompile_all
// name: _dl_make_tlsdesc_dynamic
// address: 0x1137e8
// body: available
// range: 0x1137e8-0x113ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * _dl_make_tlsdesc_dynamic(ulong param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  ulong *puVar15;
  undefined8 uVar16;
  
  (*DAT_0012cfb8)(&DAT_0012c9c0);
  puVar15 = *(ulong **)(param_1 + 1000);
  if (puVar15 == (ulong *)0x0) {
    puVar15 = malloc(0x20);
    if (puVar15 != (ulong *)0x0) {
      uVar7 = 3;
      puVar15[1] = 3;
      plVar14 = calloc(0x18,1);
      *puVar15 = (ulong)plVar14;
      puVar15[3] = (ulong)free;
      if (plVar14 != (long *)0x0) {
        uVar16 = *(undefined8 *)(param_1 + 0x440);
        *(ulong **)(param_1 + 1000) = puVar15;
        puVar15[2] = 0;
        goto LAB_00113848;
      }
      free(puVar15);
    }
LAB_0011398c:
    (*DAT_0012cfc0)(&DAT_0012c9c0);
    return (undefined8 *)0x0;
  }
  plVar14 = (long *)*puVar15;
  uVar7 = puVar15[1];
  uVar16 = *(undefined8 *)(param_1 + 0x440);
  if (uVar7 * 3 <= puVar15[2] * 4) {
    uVar9 = uVar7;
    if (uVar7 < puVar15[2] << 1) {
      uVar9 = _dl_higher_prime_number();
    }
    pvVar4 = calloc(8,uVar9);
    if (pvVar4 == (void *)0x0) goto LAB_0011398c;
    uVar6 = uVar9 - 2;
    *puVar15 = (ulong)pvVar4;
    puVar15[1] = uVar9;
    plVar11 = plVar14;
    do {
      lVar12 = *plVar11;
      if (lVar12 != 0) {
        uVar8 = (ulong)*(int *)(lVar12 + 8);
        uVar10 = *puVar15;
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar8 / uVar9;
        }
        uVar5 = uVar8 - uVar3 * uVar9;
        uVar3 = uVar5 & 0xffffffff;
        if (*(long *)(uVar10 + (uVar5 & 0xffffffff) * 8) != 0) {
          iVar2 = 0;
          if (uVar6 != 0) {
            iVar2 = (int)(uVar8 / uVar6);
          }
          do {
            uVar1 = (int)uVar5 + (*(int *)(lVar12 + 8) - iVar2 * (int)uVar6) + 1;
            uVar5 = (ulong)uVar1;
            if (uVar9 <= uVar5) {
              uVar5 = (ulong)(uVar1 - (int)uVar9);
            }
            uVar3 = uVar5;
          } while (*(long *)(uVar10 + uVar5 * 8) != 0);
        }
        *(long *)(uVar10 + uVar3 * 8) = lVar12;
      }
      plVar11 = plVar11 + 1;
    } while (plVar11 < plVar14 + uVar7);
    if ((code *)puVar15[3] != (code *)0x0) {
      (*(code *)puVar15[3])(plVar14);
      uVar9 = puVar15[1];
    }
    plVar14 = (long *)*puVar15;
    puVar15[3] = (ulong)free;
    uVar7 = uVar9;
  }
LAB_00113848:
  uVar6 = (ulong)(int)param_2;
  uVar9 = 0;
  if (uVar7 != 0) {
    uVar9 = uVar6 / uVar7;
  }
  uVar3 = uVar6 - uVar9 * uVar7;
  puVar13 = (undefined8 *)plVar14[uVar3 & 0xffffffff];
  uVar9 = uVar3 & 0xffffffff;
  if (puVar13 == (undefined8 *)0x0) {
LAB_001138b8:
    puVar15[2] = puVar15[2] + 1;
    puVar13 = malloc(0x18);
    uVar7 = *(ulong *)(param_1 + 0x440);
    plVar14[uVar9] = (long)puVar13;
    puVar15 = DAT_0012cfe0;
    do {
      uVar9 = *puVar15;
      if (uVar7 < uVar9) {
        if ((param_1 == puVar15[uVar7 * 2 + 3]) && (uVar7 = puVar15[uVar7 * 2 + 2], uVar7 != 0))
        goto LAB_00113ab4;
        break;
      }
      puVar15 = (ulong *)puVar15[1];
      uVar7 = uVar7 - uVar9;
    } while (puVar15 != (ulong *)0x0);
    uVar7 = DAT_0012d010 + 1;
LAB_00113ab4:
    *puVar13 = uVar16;
    puVar13[1] = param_2;
    puVar13[2] = uVar7;
    (*DAT_0012cfc0)(&DAT_0012c9c0);
  }
  else {
    if (param_2 != puVar13[1]) {
      uVar8 = uVar7 - 2;
      iVar2 = 0;
      if (uVar8 != 0) {
        iVar2 = (int)(uVar6 / uVar8);
      }
      do {
        uVar1 = (int)uVar3 + ((int)param_2 - iVar2 * (int)uVar8) + 1;
        uVar3 = (ulong)uVar1;
        if (uVar7 <= uVar3) {
          uVar3 = (ulong)(uVar1 - (int)uVar7);
        }
        puVar13 = (undefined8 *)plVar14[uVar3];
        uVar9 = uVar3;
        if (puVar13 == (undefined8 *)0x0) goto LAB_001138b8;
      } while (param_2 != puVar13[1]);
    }
    (*DAT_0012cfc0)(&DAT_0012c9c0);
  }
  return puVar13;
}

