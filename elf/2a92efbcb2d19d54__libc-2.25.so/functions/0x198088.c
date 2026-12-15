// 功能：功能未能确认；可见对 calloc、realloc 的调用。
// rea decompile_all
// name: FUN_00198088
// address: 0x198088
// body: available
// range: 0x198088-0x1982cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00198088(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int *__ptr;
  void *pvVar6;
  wchar_t *pwVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  puVar10 = *(undefined8 **)(param_1 + 0x28);
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = calloc(0x30,1);
    *(undefined8 **)(param_1 + 0x28) = puVar10;
    if (puVar10 == (undefined8 *)0x0) goto LAB_0019810c;
    *(code **)(param_1 + 0x20) = FUN_00198990;
  }
  if (*(int *)(puVar10 + 2) == 0) {
    uVar4 = *(uint *)(param_1 + 0x1d0);
    __ptr = (int *)*puVar10;
    uVar9 = (ulong)uVar4;
    if (uVar9 == 0) {
      if (__ptr != (int *)0x0) {
        free(__ptr);
        *puVar10 = 0;
      }
    }
    else {
      if (uVar9 != puVar10[1]) {
        __ptr = realloc(__ptr,(ulong)uVar4 * 0x48);
      }
      if (__ptr != (int *)0x0) {
        pwVar7 = *(wchar_t **)(param_1 + 0x1d8);
        *puVar10 = __ptr;
        puVar10[1] = uVar9;
        piVar8 = __ptr;
        do {
          uVar2 = *(undefined8 *)(pwVar7 + 2);
          *(undefined8 *)piVar8 = *(undefined8 *)pwVar7;
          *(undefined8 *)(piVar8 + 2) = uVar2;
          uVar2 = *(undefined8 *)(pwVar7 + 4);
          uVar3 = *(undefined8 *)(pwVar7 + 6);
          *(undefined8 *)(piVar8 + 4) = uVar2;
          *(undefined8 *)(piVar8 + 6) = uVar3;
          iVar5 = (int)((ulong)uVar2 >> 0x20);
          if ((piVar8[2] < iVar5) ||
             ((piVar8[2] == iVar5 &&
              ((piVar8[3] < piVar8[6] || ((piVar8[3] == piVar8[6] && (piVar8[4] <= piVar8[7]))))))))
          {
            iVar5 = 1;
            if (*piVar8 != 0x2b) {
              iVar5 = -1;
            }
            piVar8[0x10] = iVar5;
          }
          else {
            iVar5 = -1;
            if (*piVar8 != 0x2b) {
              iVar5 = 1;
            }
            piVar8[0x10] = iVar5;
          }
          *(wchar_t **)(piVar8 + 8) = pwVar7 + 8;
          piVar1 = piVar8 + 0x12;
          pvVar6 = rawmemchr(pwVar7 + 8,0);
          *(void **)(piVar8 + 10) = (void *)((long)pvVar6 + 1);
          pvVar6 = rawmemchr((void *)((long)pvVar6 + 1),0);
          pwVar7 = (wchar_t *)((long)pvVar6 + (~((long)pvVar6 + (4 - (long)pwVar7)) & 3U) + 1);
          *(wchar_t **)(piVar8 + 0xc) = pwVar7;
          pwVar7 = wcschr(pwVar7,L'\0');
          *(wchar_t **)(piVar8 + 0xe) = pwVar7 + 1;
          pwVar7 = wcschr(pwVar7 + 1,L'\0');
          pwVar7 = pwVar7 + 1;
          piVar8 = piVar1;
        } while (__ptr + (ulong)uVar4 * 0x12 != piVar1);
        *(undefined4 *)(puVar10 + 2) = 1;
        goto LAB_0019810c;
      }
      free((void *)*puVar10);
      *puVar10 = 0;
      puVar10[1] = 0;
    }
    *(undefined4 *)(puVar10 + 2) = 1;
  }
LAB_0019810c:
  if (DAT_0024c038 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00198144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  return;
}

