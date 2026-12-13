// 功能：功能未能确认；可见对 strdup、asprintf 的调用。
// rea decompile_all
// name: FUN_00103380
// address: 0x103380
// body: available
// range: 0x103380-0x10355b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103380(long *param_1,char *param_2)

{
  short sVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long local_8;
  
  lVar9 = *param_1;
  iVar4 = FUN_001022d8(&local_8);
  lVar2 = local_8;
  if (iVar4 != 0) {
    return iVar4;
  }
  *(undefined8 *)(local_8 + 0x20) = *(undefined8 *)(lVar9 + 0x20);
  pcVar5 = strdup(param_2);
  *(char **)(lVar2 + 0x28) = pcVar5;
  iVar4 = asprintf((char **)(local_8 + 0x18),"%s/%s",*(char **)(local_8 + 0x20),param_2);
  lVar2 = local_8;
  if (iVar4 == -1) {
    if (_Debug != 0) {
      dbgprintf("imfile/lstnDup: asprintf failed, malfunction can happen\n");
    }
  }
  else {
    pcVar5 = strdup(*(char **)(lVar9 + 0x30));
    lVar3 = local_8;
    *(char **)(lVar2 + 0x30) = pcVar5;
    sVar6 = strlen(*(char **)(local_8 + 0x30));
    *(size_t *)(lVar3 + 0x38) = sVar6;
    pcVar5 = (char *)0x0;
    if (*(char **)(lVar9 + 0x40) != (char *)0x0) {
      pcVar5 = strdup(*(char **)(lVar9 + 0x40));
    }
    *(char **)(local_8 + 0x40) = pcVar5;
    iVar4 = ratelimitNew(local_8 + 0xd0,"imfile",*(undefined8 *)(local_8 + 0x18));
    lVar2 = local_8;
    if (iVar4 != 0) {
      return iVar4;
    }
    sVar1 = *(short *)(lVar9 + 0xd8);
    *(short *)(local_8 + 0xd8) = sVar1;
    *(undefined2 *)(local_8 + 0xda) = 0;
    pvVar7 = malloc(-((ulong)(long)sVar1 >> 0x1f & 1) & 0xfffffff800000000 |
                    ((long)sVar1 & 0xffffffffU) << 3);
    *(void **)(lVar2 + 0xe0) = pvVar7;
    if (pvVar7 != (void *)0x0) {
      *(undefined4 *)(lVar2 + 0x4c) = *(undefined4 *)(lVar9 + 0x4c);
      *(undefined4 *)(lVar2 + 0x48) = *(undefined4 *)(lVar9 + 0x48);
      *(undefined4 *)(lVar2 + 0x50) = *(undefined4 *)(lVar9 + 0x50);
      *(undefined4 *)(lVar2 + 0x54) = *(undefined4 *)(lVar9 + 0x54);
      *(undefined4 *)(lVar2 + 0x5c) = *(undefined4 *)(lVar9 + 0x5c);
      *(undefined1 *)(lVar2 + 0x6a) = *(undefined1 *)(lVar9 + 0x6a);
      pcVar5 = *(char **)(lVar9 + 0x70);
      *(char **)(lVar2 + 0x70) = pcVar5;
      if ((pcVar5 == (char *)0x0) ||
         (iVar4 = regcomp((regex_t *)(lVar2 + 0x78),pcVar5,1), iVar4 == 0)) {
        *(undefined1 *)(local_8 + 0x68) = *(undefined1 *)(lVar9 + 0x68);
        *(undefined1 *)(local_8 + 0x69) = *(undefined1 *)(lVar9 + 0x69);
        *(undefined1 *)(local_8 + 0xc0) = *(undefined1 *)(lVar9 + 0xc0);
        *(undefined1 *)(local_8 + 0xc1) = *(undefined1 *)(lVar9 + 0xc1);
        *(undefined1 *)(local_8 + 0xc2) = *(undefined1 *)(lVar9 + 0xc2);
        *(undefined1 *)(local_8 + 0xc3) = *(undefined1 *)(lVar9 + 0xc3);
        *(undefined1 *)(local_8 + 0xc4) = *(undefined1 *)(lVar9 + 0xc4);
        uVar8 = *(undefined8 *)(lVar9 + 200);
        *(long *)(local_8 + 0x10) = lVar9;
        *(undefined4 *)(local_8 + 0x58) = 0;
        *(undefined8 *)(local_8 + 0x60) = 0;
        *(undefined8 *)(local_8 + 0xb8) = 0;
        *(undefined8 *)(local_8 + 200) = uVar8;
        *param_1 = local_8;
        return 0;
      }
      if (_Debug != 0) {
        dbgprintf("imfile: error regex compile\n");
      }
      return -3000;
    }
  }
  return -6;
}

