// 功能：功能未能确认；可见对 containsGlobWildcard、strdup 的调用。
// rea decompile_all
// name: FUN_001036d0
// address: 0x1036d0
// body: available
// range: 0x1036d0-0x10392b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001036d0(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long local_8;
  
  puVar9 = *(undefined8 **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  DAT_00117890 = param_1;
  do {
    if (puVar9 == (undefined8 *)0x0) {
      if (*(long *)(DAT_00117890 + 0x20) == 0) {
        (*DAT_00117250)(0,0xffffffff,
                        "imfile: no file monitors could be started, input not activated.\n");
        uVar5 = 3;
      }
      else {
        uVar5 = 0;
      }
      return uVar5;
    }
    cVar3 = containsGlobWildcard(puVar9[2]);
    if (cVar3 == '\0') {
LAB_001037cc:
      iVar4 = FUN_001022d8(&local_8);
      lVar1 = local_8;
      if (iVar4 == 0) {
        *(char *)(local_8 + 0x69) = cVar3;
        pcVar6 = strdup((char *)*puVar9);
        lVar2 = local_8;
        *(char **)(lVar1 + 0x18) = pcVar6;
        *(undefined8 *)(local_8 + 0x20) = puVar9[1];
        pcVar6 = strdup((char *)puVar9[2]);
        lVar1 = local_8;
        *(char **)(lVar2 + 0x28) = pcVar6;
        pcVar6 = strdup((char *)puVar9[3]);
        lVar2 = local_8;
        *(char **)(lVar1 + 0x30) = pcVar6;
        sVar7 = strlen(*(char **)(local_8 + 0x30));
        *(size_t *)(lVar2 + 0x38) = sVar7;
        pcVar6 = (char *)0x0;
        if ((char *)puVar9[4] != (char *)0x0) {
          pcVar6 = strdup((char *)puVar9[4]);
        }
        *(char **)(local_8 + 0x40) = pcVar6;
        iVar4 = ratelimitNew(local_8 + 0xd0,"imfile",*puVar9);
        lVar1 = local_8;
        if (iVar4 == 0) {
          pvVar8 = malloc((long)*(int *)(puVar9 + 6) << 3);
          *(void **)(lVar1 + 0xe0) = pvVar8;
          if (pvVar8 != (void *)0x0) {
            *(short *)(lVar1 + 0xd8) = (short)*(undefined4 *)(puVar9 + 6);
            *(undefined2 *)(lVar1 + 0xda) = 0;
            *(undefined4 *)(lVar1 + 0x4c) = *(undefined4 *)((long)puVar9 + 0x3c);
            *(undefined4 *)(lVar1 + 0x48) = *(undefined4 *)(puVar9 + 7);
            *(undefined4 *)(lVar1 + 0x50) = *(undefined4 *)(puVar9 + 0xb);
            *(undefined4 *)(lVar1 + 0x54) = *(undefined4 *)((long)puVar9 + 0x5c);
            *(undefined4 *)(lVar1 + 0x5c) = *(undefined4 *)((long)puVar9 + 0x34);
            *(undefined1 *)(lVar1 + 0x6a) = *(undefined1 *)((long)puVar9 + 0x41);
            pcVar6 = (char *)puVar9[9];
            *(char **)(lVar1 + 0x70) = pcVar6;
            if ((pcVar6 == (char *)0x0) ||
               (iVar4 = regcomp((regex_t *)(lVar1 + 0x78),pcVar6,1), iVar4 == 0)) {
              *(undefined1 *)(local_8 + 0x68) = *(undefined1 *)(puVar9 + 8);
              *(undefined1 *)(local_8 + 0xc0) = *(undefined1 *)(puVar9 + 10);
              *(undefined1 *)(local_8 + 0xc1) = *(undefined1 *)((long)puVar9 + 0x51);
              *(undefined1 *)(local_8 + 0xc2) = *(undefined1 *)((long)puVar9 + 0x53);
              *(undefined1 *)(local_8 + 0xc3) = *(undefined1 *)((long)puVar9 + 0x52);
              *(undefined1 *)(local_8 + 0xc4) = *(undefined1 *)((long)puVar9 + 0x54);
              uVar5 = puVar9[0xc];
              *(undefined8 *)(local_8 + 0x10) = 0;
              *(undefined4 *)(local_8 + 0x58) = 0;
              *(undefined8 *)(local_8 + 0x60) = 0;
              *(undefined8 *)(local_8 + 0xb8) = 0;
              *(undefined8 *)(local_8 + 200) = uVar5;
            }
            else if (_Debug != 0) {
              dbgprintf("imfile: error regex compile\n");
            }
          }
        }
      }
    }
    else {
      if (*(char *)(DAT_00117890 + 0x30) != '\0') {
        if (puVar9[4] != 0) {
          (*DAT_00117250)(0,0xfffff68c,
                          "imfile: warning: it looks like to-be-monitored file \"%s\" contains wildcards. This usually does not work well with specifying a state file."
                          ,*puVar9);
        }
        goto LAB_001037cc;
      }
      (*DAT_00117250)(0,0xfffff68c,
                      "imfile: The to-be-monitored file \"%s\" contains wildcards. This is not supported in polling mode."
                      ,*puVar9);
    }
    puVar9 = (undefined8 *)puVar9[0xd];
  } while( true );
}

