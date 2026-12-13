// 功能：功能未能确认；可见查找字符串中的字符、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00445224
// address: 0x445224
// body: available
// range: 0x445224-0x44548f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445224(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  size_t sVar4;
  long local_60;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  ulong local_48;
  undefined8 *local_40;
  long local_38;
  long local_30;
  void *local_28;
  char *local_20;
  long local_18;
  char *local_10;
  long local_8;
  
  local_10 = (char *)(param_1 + 8);
  lVar2 = FUN_00417714(local_10,&local_48);
  local_10 = (char *)(lVar2 + 1);
  lVar2 = FUN_00417714(local_10,&local_50);
  local_10 = (char *)(lVar2 + 1);
  local_18 = FUN_00443698(local_48 & 0xffffffff,local_50);
  if (local_18 == 0) {
    if (0 < DAT_004ce358) {
      uVar3 = FUN_0044d914(local_50);
      FUN_0040b5b8("Tracepoint error: tracepoint %d at 0x%s not found",local_48 & 0xffffffff,uVar3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    FUN_0042e574(param_1);
  }
  else {
    local_20 = local_10;
    local_10 = strchr(local_10,0x3a);
    local_28 = (void *)FUN_0040c014(local_10 + (1 - (long)local_20));
    memcpy(local_28,local_20,(long)local_10 - (long)local_20);
    *(undefined1 *)((long)local_28 + ((long)local_10 - (long)local_20)) = 0;
    local_10 = local_10 + 1;
    lVar2 = FUN_00417714(local_10,auStack_58);
    local_10 = (char *)(lVar2 + 1);
    lVar2 = FUN_00417714(local_10,&local_60);
    local_10 = (char *)(lVar2 + 1);
    local_30 = FUN_0040c014(local_60 + 1);
    sVar4 = strlen(local_10);
    iVar1 = FUN_004177a4(local_10,local_30,sVar4 >> 1 & 0xffffffff);
    local_38 = (long)iVar1;
    *(undefined1 *)(local_30 + local_38) = 0;
    local_40 = (undefined8 *)FUN_0044d50c();
    *local_40 = local_28;
    local_40[1] = local_30;
    local_40[2] = 0;
    if (*(long *)(local_18 + 0x68) == 0) {
      *(undefined8 **)(local_18 + 0x68) = local_40;
    }
    else {
      for (local_8 = *(long *)(local_18 + 0x68); *(long *)(local_8 + 0x10) != 0;
          local_8 = *(long *)(local_8 + 0x10)) {
      }
      *(undefined8 **)(local_8 + 0x10) = local_40;
    }
    FUN_0042e538(param_1);
  }
  return;
}

