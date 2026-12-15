// 功能：功能未能确认；可见对 memcpy、curl_slist_free_all 的调用。
// rea decompile_all
// name: curl_easy_duphandle
// address: 0x1225a8
// body: available
// range: 0x1225a8-0x122837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long curl_easy_duphandle(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar3 = (*(code *)PTR_calloc_00161b38)(1,0x16e8);
  puVar1 = PTR_malloc_00161b18;
  if (lVar3 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0xbc8);
  *(long *)(lVar3 + 0xbc8) = lVar4;
  lVar4 = (*(code *)puVar1)(lVar4 + 1);
  *(long *)(lVar3 + 0x1110) = lVar4;
  if (lVar4 != 0) {
    lVar4 = (*(code *)PTR_malloc_00161b18)(0x100);
    *(long *)(lVar3 + 0x1100) = lVar4;
    if (lVar4 != 0) {
      *(undefined8 *)(lVar3 + 0x1108) = 0x100;
      memcpy((void *)(lVar3 + 0x668),(void *)(param_1 + 0x668),0x8c0);
      lVar4 = 0xc38;
      FUN_00139218(lVar3 + 0x818,lVar3);
      memset((void *)(lVar3 + 0xc38),0,0x218);
      do {
        iVar2 = FUN_0013a3ac(lVar3 + lVar4,*(undefined8 *)(param_1 + lVar4));
        if (iVar2 != 0) goto LAB_00122788;
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0xe40);
      if ((*(long *)(param_1 + 0x6f0) != 0) && (lVar4 = *(long *)(param_1 + 0xe48), lVar4 != 0)) {
        uVar5 = FUN_0013328c();
        lVar4 = FUN_0012c270(lVar4,uVar5);
        *(long *)(lVar3 + 0xe48) = lVar4;
        if (lVar4 == 0) goto LAB_00122788;
        *(long *)(lVar3 + 0x6e0) = lVar4;
      }
      iVar2 = FUN_001399b8(lVar3 + 0x818,param_1 + 0x818);
      if (*(long *)(param_1 + 0xa10) != 0) {
        *(undefined8 *)(lVar3 + 0xf40) = *(undefined8 *)(lVar3 + 0xa10);
      }
      if (iVar2 == 0) {
        *(undefined4 *)(lVar3 + 0xf8c) = *(undefined4 *)(param_1 + 0xf8c);
        *(undefined8 *)(lVar3 + 0x10e0) = 0;
        *(undefined8 *)(lVar3 + 0x10f8) = 0;
        *(byte *)(lVar3 + 0x10dc) =
             *(byte *)(lVar3 + 0x10dc) & 0xfe | *(byte *)(param_1 + 0x10dc) & 1;
        if (*(long *)(param_1 + 0xf50) != 0) {
          lVar4 = FUN_0010f274(param_1,*(undefined8 *)(*(long *)(param_1 + 0xf50) + 0x800),
                               *(undefined8 *)(lVar3 + 0xf50),*(byte *)(param_1 + 0xf20) >> 5 & 1);
          *(long *)(lVar3 + 0xf50) = lVar4;
          if (lVar4 == 0) goto LAB_00122788;
        }
        if (*(long *)(param_1 + 0xf38) != 0) {
          lVar4 = FUN_0012d6a0();
          *(long *)(lVar3 + 0xf38) = lVar4;
          if (lVar4 == 0) goto LAB_00122788;
        }
        if (*(long *)(param_1 + 0xf28) != 0) {
          lVar4 = (*(code *)PTR_strdup_00161b30)();
          *(long *)(lVar3 + 0xf28) = lVar4;
          if (lVar4 == 0) goto LAB_00122788;
          *(byte *)(lVar3 + 0xf48) = *(byte *)(lVar3 + 0xf48) | 1;
        }
        if (*(long *)(param_1 + 0xf30) != 0) {
          lVar4 = (*(code *)PTR_strdup_00161b30)();
          *(long *)(lVar3 + 0xf30) = lVar4;
          if (lVar4 == 0) goto LAB_00122788;
          *(byte *)(lVar3 + 0xf48) = *(byte *)(lVar3 + 0xf48) | 2;
        }
        if (((*(long *)(lVar3 + 0xd90) == 0) || (iVar2 = thunk_FUN_00143040(lVar3), iVar2 == 0)) &&
           (iVar2 = thunk_FUN_00134474(lVar3,lVar3 + 0x1270,*(undefined8 *)(param_1 + 0x1270)),
           iVar2 == 0)) {
          FUN_0011fdf4(lVar3);
          *(undefined4 *)(lVar3 + 0x16e0) = 0xc0dedbad;
          return lVar3;
        }
      }
    }
  }
LAB_00122788:
  curl_slist_free_all(*(undefined8 *)(lVar3 + 0xf38));
  *(undefined8 *)(lVar3 + 0xf38) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar3 + 0x1110));
  *(undefined8 *)(lVar3 + 0x1110) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar3 + 0x1100));
  *(undefined8 *)(lVar3 + 0x1100) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar3 + 0xf28));
  *(undefined8 *)(lVar3 + 0xf28) = 0;
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar3 + 0xf30));
  *(undefined8 *)(lVar3 + 0xf30) = 0;
  FUN_00118a6c(lVar3);
  (*(code *)PTR_free_00161b20)(lVar3);
  return 0;
}

