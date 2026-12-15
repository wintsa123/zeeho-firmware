// 功能：功能未能确认；可见移动可重叠的内存区间、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00137d98
// address: 0x137d98
// body: available
// range: 0x137d98-0x137fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00137d98(long param_1,char *param_2,uint param_3,char param_4,code *param_5)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  size_t sVar8;
  long lVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  ushort uVar14;
  int iVar15;
  
  if (param_2 == (char *)0x0) {
    FUN_001275c4();
LAB_00137db8:
    uVar7 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x28) == 0) {
      iVar15 = 1000000000;
    }
    else {
      iVar15 = *(int *)(*(long *)(param_1 + 0x28) + 0x7c);
    }
    if (param_4 == '\0') {
      uVar14 = 0x10;
      if ((int)param_3 < 0) {
LAB_00137e20:
        lVar9 = 0;
        do {
          uVar12 = (uint)lVar9;
          if (iVar15 < (int)uVar12) break;
          pcVar1 = param_2 + lVar9;
          lVar4 = lVar9 + 1;
          lVar9 = lVar9 + 2;
        } while (param_2[lVar4] != '\0' || *pcVar1 != '\0');
        goto LAB_00137e4c;
      }
LAB_00137fc4:
      uVar12 = param_3;
      if (param_5 == (code *)0xffffffffffffffff) goto LAB_00137fd0;
LAB_00137ec4:
      if (param_5 == FUN_00112d60) {
        FUN_00127ac4(param_1);
        *(char **)(param_1 + 0x10) = param_2;
        *(char **)(param_1 + 0x18) = param_2;
        uVar6 = FUN_00112d6c(*(undefined8 *)(param_1 + 0x28),param_2);
        *(undefined4 *)(param_1 + 0x20) = uVar6;
      }
      else {
        FUN_00127ac4(param_1);
        *(char **)(param_1 + 0x10) = param_2;
        uVar10 = 0x800;
        if (param_5 != (code *)0x0) {
          uVar10 = 0x400;
        }
        uVar14 = uVar10 | uVar14;
        *(code **)(param_1 + 0x30) = param_5;
      }
LAB_00137ea4:
      *(ushort *)(param_1 + 8) = uVar14;
      *(uint *)(param_1 + 0xc) = uVar12;
      if (param_4 == '\0') {
        *(undefined1 *)(param_1 + 10) = 1;
      }
      else {
        *(char *)(param_1 + 10) = param_4;
        if ((param_4 != '\x01') && (1 < (int)uVar12)) {
          cVar2 = **(char **)(param_1 + 0x10);
          cVar3 = (*(char **)(param_1 + 0x10))[1];
          cVar13 = '\x03';
          if (cVar2 != -2 || cVar3 != -1) {
            cVar13 = '\0';
          }
          if (cVar2 == -1 && cVar3 == -2) {
            cVar13 = '\x02';
          }
          else if (cVar13 == '\0') goto LAB_00137eb8;
          iVar5 = FUN_00137d20(param_1);
          if (iVar5 != 0) {
            return 7;
          }
          iVar5 = *(int *)(param_1 + 0xc) + -2;
          *(int *)(param_1 + 0xc) = iVar5;
          memmove(*(void **)(param_1 + 0x10),(void *)((long)*(void **)(param_1 + 0x10) + 2),
                  (long)iVar5);
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc)) = 0;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) + 1) = 0;
          *(char *)(param_1 + 10) = cVar13;
          *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x200;
        }
      }
LAB_00137eb8:
      if ((int)uVar12 <= iVar15) goto LAB_00137db8;
    }
    else {
      if (-1 < (int)param_3) {
        uVar14 = 2;
        goto LAB_00137fc4;
      }
      if (param_4 != '\x01') {
        uVar14 = 2;
        goto LAB_00137e20;
      }
      sVar8 = strlen(param_2);
      uVar12 = (uint)sVar8 & 0x7fffffff;
      if (iVar15 < (int)uVar12) {
        uVar12 = iVar15 + 1;
      }
      uVar14 = 2;
LAB_00137e4c:
      uVar14 = uVar14 | 0x200;
      if (param_5 != (code *)0xffffffffffffffff) goto LAB_00137ec4;
      param_3 = uVar12 + (param_4 != '\x01') + 1;
LAB_00137fd0:
      if ((int)uVar12 <= iVar15) {
        uVar11 = param_3;
        if ((int)param_3 < 0x20) {
          uVar11 = 0x20;
        }
        iVar5 = FUN_001374c0(param_1,uVar11);
        if (iVar5 != 0) {
          return 7;
        }
        memcpy(*(void **)(param_1 + 0x10),param_2,(long)(int)param_3);
        goto LAB_00137ea4;
      }
    }
    uVar7 = 0x12;
  }
  return uVar7;
}

