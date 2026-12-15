// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: zip_file_set_encryption
// address: 0x1087bc
// body: available
// range: 0x1087bc-0x1089bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 zip_file_set_encryption(long param_1,ulong param_2,short param_3,char *param_4)

{
  short sVar1;
  long lVar2;
  uint *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (*(ulong *)(param_1 + 0x48) <= param_2) {
    uVar6 = 0x12;
    goto LAB_001087ec;
  }
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
    uVar6 = 0x19;
    goto LAB_001087ec;
  }
  if ((param_3 != 0) && (lVar2 = FUN_00108f74(param_3,1), lVar2 == 0)) {
    uVar6 = 0x18;
    goto LAB_001087ec;
  }
  lVar8 = param_2 * 0x20;
  lVar9 = *(long *)(param_1 + 0x58);
  lVar2 = lVar9 + lVar8;
  lVar10 = *(long *)(lVar9 + lVar8);
  if (lVar10 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = *(short *)(lVar10 + 0x6a);
  }
  if (param_4 == (char *)0x0 && sVar1 == param_3) {
    puVar3 = *(uint **)(lVar2 + 8);
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    if ((*puVar3 >> 7 & 1) != 0) {
      pcVar7 = *(char **)(puVar3 + 0x1c);
      sVar4 = strlen(pcVar7);
      memset(pcVar7,0,sVar4);
      free(*(void **)(*(long *)(lVar2 + 8) + 0x70));
      if (*(long *)(lVar9 + lVar8) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(*(long *)(lVar9 + lVar8) + 0x70);
      }
      *(undefined8 *)(*(long *)(lVar2 + 8) + 0x70) = uVar6;
    }
    uVar5 = **(uint **)(lVar2 + 8) & 0xffffff3f;
    **(uint **)(lVar2 + 8) = uVar5;
    if (uVar5 == 0) {
      FUN_00105694();
      *(undefined8 *)(lVar2 + 8) = 0;
      return 0;
    }
    return 0;
  }
  if (param_4 == (char *)0x0) {
    pcVar7 = (char *)0x0;
LAB_0010891c:
    if (*(long *)(lVar2 + 8) != 0) {
LAB_00108940:
      puVar3 = *(uint **)(lVar2 + 8);
      uVar5 = *puVar3;
      *(short *)((long)puVar3 + 0x6a) = param_3;
      *puVar3 = uVar5 | 0x40;
      if (param_4 == (char *)0x0) {
        if ((uVar5 >> 7 & 1) == 0) {
          return 0;
        }
        pcVar7 = *(char **)(puVar3 + 0x1c);
        sVar4 = strlen(pcVar7);
        memset(pcVar7,0,sVar4);
        free(*(void **)(*(long *)(lVar2 + 8) + 0x70));
        if (*(long *)(lVar9 + lVar8) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(*(long *)(lVar9 + lVar8) + 0x70);
        }
        puVar3 = *(uint **)(lVar2 + 8);
        *(undefined8 *)(puVar3 + 0x1c) = uVar6;
        uVar5 = *puVar3 & 0xffffff7f;
      }
      else {
        uVar5 = uVar5 | 0xc0;
        *(char **)(puVar3 + 0x1c) = pcVar7;
      }
      *puVar3 = uVar5;
      return 0;
    }
    lVar10 = FUN_00105720(lVar10);
    *(long *)(lVar2 + 8) = lVar10;
    if (lVar10 != 0) goto LAB_00108940;
    free(pcVar7);
  }
  else {
    pcVar7 = strdup(param_4);
    if (pcVar7 != (char *)0x0) goto LAB_0010891c;
  }
  uVar6 = 0xe;
LAB_001087ec:
  zip_error_set(param_1 + 0x10,uVar6,0);
  return 0xffffffff;
}

