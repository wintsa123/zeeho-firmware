// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00438674
// address: 0x438674
// body: available
// range: 0x438674-0x4387d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00438674(long param_1,undefined8 param_2,void *param_3,undefined8 param_4,undefined8 param_5,
            undefined4 param_6,undefined4 param_7,undefined8 param_8,undefined4 param_9)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auStack_8 [4];
  undefined1 local_4;
  byte local_3;
  byte local_2;
  undefined1 local_1;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:",&DAT_004a71a2);
  if ((7 < *(ulong *)(param_1 + 0x80)) && (param_3 <= (void *)(*(ulong *)(param_1 + 0x80) - 8))) {
    memcpy(auStack_8,param_3,8);
    pcVar5 = *(code **)(param_1 + 0x98);
    if ((4 < local_3) ||
       (lVar4 = *(long *)(&DAT_00484aa0 + (long)(int)(uint)local_3 * 8), lVar4 == 0)) {
      lVar4 = FUN_00436b24();
    }
    (*pcVar5)(param_1," #%d protoid=%s transform=%d",local_4,lVar4,local_1);
    if (local_2 != 0) {
      (**(code **)(param_1 + 0x98))(param_1," spi=");
      iVar2 = FUN_004365f0(param_1,(long)param_3 + 8,local_2);
      if (iVar2 == 0) goto LAB_00438748;
    }
    uVar1 = (long)param_3 + (ulong)local_2 + 8;
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar3 = FUN_00436b64(param_1,3,uVar1,param_5,param_6,param_7,local_3,param_9);
      return uVar3;
    }
  }
LAB_00438748:
  (**(code **)(param_1 + 0x98))(param_1," [|%s]",&DAT_004a71a2);
  return 0;
}

