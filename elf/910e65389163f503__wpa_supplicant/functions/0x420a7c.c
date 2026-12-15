// 功能：功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00420a7c
// address: 0x420a7c
// body: available
// range: 0x420a7c-0x420c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00420a7c(long param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined1 *local_8;
  
  iVar3 = FUN_00424ef0(*(undefined4 *)(param_1 + 0x41c));
  if (iVar3 == 0) {
    if ((*(uint *)(param_1 + 0x41c) & 0x1358de0) == 0) {
      uVar6 = (*(int *)(param_1 + 0x414) != 8) + 1;
    }
    else {
      uVar6 = 3;
    }
  }
  else {
    uVar6 = 0;
  }
  iVar3 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[7])
                    (**(undefined8 **)(param_1 + 0x370),auStack_18);
  if (iVar3 < 0) {
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                 "Failed to read BSSID for EAPOL-Key request");
  }
  else {
    uVar4 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
    uVar4 = uVar4 & 0xffffffff;
    lVar5 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[0xb])
                      (**(undefined8 **)(param_1 + 0x370),3,0,uVar4 + 0x4f,&local_10,&local_8);
    if (lVar5 != 0) {
      uVar2 = 0xfe;
      if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
        uVar2 = 2;
      }
      *local_8 = uVar2;
      if (*(int *)(param_1 + 0x268) == 0) {
        uVar1 = uVar6 | 0x800;
      }
      else {
        uVar1 = uVar6 | 0xb00;
        if (uVar4 == 0) {
          uVar1 = uVar6 | 0xa00;
        }
      }
      if (param_2 != 0) {
        uVar1 = uVar1 | 0x400;
      }
      if (param_3 != 0) {
        uVar1 = uVar1 | 8;
      }
      local_8[2] = (char)uVar1;
      local_8[1] = (char)(uVar1 >> 8);
      *(undefined2 *)(local_8 + 3) = 0;
      *(undefined8 *)(local_8 + 5) = *(undefined8 *)(param_1 + 0x2c4);
      FUN_00414c88(param_1 + 0x2c4,8);
      local_8 = local_8 + 0x4d;
      *(undefined2 *)(local_8 + uVar4) = 0;
      if ((uVar1 & 0x100) == 0) {
        local_8 = (undefined1 *)0x0;
      }
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),3,
                   "WPA: Sending EAPOL-Key Request (error=%d pairwise=%d ptk_set=%d len=%lu)",
                   param_2,param_3,*(undefined4 *)(param_1 + 0x268),local_10);
      FUN_0042081c(param_1,param_1 + 0x48,uVar6,auStack_18,0xffff888e,lVar5,local_10,local_8);
    }
  }
  return;
}

