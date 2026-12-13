// 功能：功能未能确认；可见对 tplg_elem_lookup、memcpy 的调用。
// rea decompile_all
// name: tplg_build_links
// address: 0x1ac48c
// body: available
// range: 0x1ac48c-0x1ac647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_build_links(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  
  if (param_2 == 0xc) {
    puVar7 = (undefined8 *)(param_1 + 0xf0);
  }
  else {
    if ((param_2 != 0x10) && (param_2 != 0xb)) {
      return 0xffffffea;
    }
    puVar7 = (undefined8 *)(param_1 + 0xe0);
  }
  puVar6 = (undefined8 *)*puVar7;
  do {
    if (puVar7 == puVar6) {
      return 0;
    }
    lVar8 = puVar6[-3];
    uVar2 = *(undefined4 *)((long)puVar6 + -0x2c);
    lVar4 = lVar8 + 100;
    iVar1 = *(int *)(lVar8 + 0x2a0);
    for (iVar10 = 0; iVar10 < iVar1; iVar10 = iVar10 + 1) {
      lVar3 = tplg_elem_lookup(param_1 + 0x160,lVar4,6,uVar2);
      if ((lVar3 != 0) && (*(void **)(lVar3 + 0x40) != (void *)0x0)) {
        memcpy((void *)(lVar4 + -4),*(void **)(lVar3 + 0x40),0x48);
      }
      lVar4 = lVar4 + 0x48;
    }
    iVar10 = 0;
    for (puVar9 = (undefined8 *)puVar6[-2]; puVar6 + -2 != puVar9; puVar9 = (undefined8 *)*puVar9) {
      if (*(int *)(puVar9 + -8) == 4) {
        uVar5 = tplg_copy_data(param_1,puVar6 + -0xb,puVar9 + -8);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
      }
      else if (*(int *)(puVar9 + -8) == 0x11) {
        lVar4 = tplg_elem_lookup(param_1 + 0x180,puVar9 + -6,0x11,
                                 *(undefined4 *)((long)puVar6 + -0x2c));
        puVar9[-7] = lVar4;
        if (lVar4 == 0) {
          (*(code *)snd_lib_error)
                    ("pcm.c",0xfd,"build_link",0,
                     "error: cannot find HW config \'%s\' referenced by link \'%s\'\n",puVar9 + -6,
                     puVar6 + -0xb);
          return 0xffffffea;
        }
        lVar3 = (long)iVar10;
        iVar10 = iVar10 + 1;
        memcpy((void *)(lVar8 + lVar3 * 0x78 + 0x2a4),*(void **)(lVar4 + 0x40),0x78);
      }
    }
    puVar6 = (undefined8 *)*puVar6;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  } while( true );
}

