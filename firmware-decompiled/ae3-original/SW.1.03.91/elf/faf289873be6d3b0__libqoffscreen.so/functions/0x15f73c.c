// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015f73c
// address: 0x15f73c
// body: available
// range: 0x15f73c-0x15f86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f73c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  void *__dest;
  long *plVar3;
  int iVar4;
  ulong __n;
  long *plVar5;
  int iVar6;
  undefined8 uVar7;
  int local_68;
  int local_64;
  undefined1 local_60 [8];
  long alStack_58 [11];
  
  local_64 = 0;
  (**(code **)(param_2 + 0x78))(param_2,local_60,4,&local_68);
  if (local_68 < 0) {
    local_64 = 0xa2;
  }
  else if (local_68 == 0 || 4 < local_68) {
LAB_0015f7b8:
    local_64 = 3;
  }
  else {
    local_64 = FUN_0015dbf0(param_1,0);
    if (local_64 == 0) {
      plVar5 = *(long **)(param_1 + 0x350);
      uVar7 = *(undefined8 *)(param_1 + 0xb8);
      plVar3 = alStack_58;
      for (iVar6 = 0; plVar5 = plVar5 + 1, iVar6 < local_68; iVar6 = iVar6 + 1) {
        if (*(char *)plVar3[-1] == '/') {
          plVar3[-1] = (long)((char *)plVar3[-1] + 1);
        }
        lVar1 = plVar3[-1];
        lVar2 = *plVar3;
        iVar4 = (int)(lVar2 - lVar1);
        if (iVar4 == 0) goto LAB_0015f7b8;
        if (*plVar5 != 0) {
          FUN_0012660c(uVar7);
        }
        __dest = (void *)FUN_0012624c(uVar7,iVar4 + 1,&local_64);
        *plVar5 = (long)__dest;
        if (local_64 != 0) break;
        __n = lVar2 - lVar1 & 0xffffffff;
        memcpy(__dest,(void *)plVar3[-1],__n);
        *(undefined1 *)((long)__dest + __n) = 0;
        plVar3 = plVar3 + 3;
      }
    }
  }
  *(int *)(param_2 + 0x18) = local_64;
  return;
}

