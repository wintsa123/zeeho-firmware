// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0042e7c4
// address: 0x42e7c4
// body: available
// range: 0x42e7c4-0x42e91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042e7c4(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long local_110 [4];
  undefined8 local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  char acStack_d0 [104];
  undefined1 local_68 [104];
  
  iVar1 = snprintf(acStack_d0,100,"p2p-dev-%s",(char *)((long)param_1 + 0x54));
  if (iVar1 < 100) {
    local_68[0] = 0;
    pcVar3 = *(code **)(param_1[0x48] + 0x1d0);
    *(undefined4 *)(param_1 + 0x183) = 6;
    if (pcVar3 == (code *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (*pcVar3)(param_1[0x2c],6,acStack_d0,0,0,0,local_68,(long)param_1 + 0xbac,0,0,0);
      if (-1 < iVar1) {
        FUN_0041b444((long)param_1 + 0xbb2,acStack_d0,100);
        local_e0 = 0;
        local_d8 = 1;
        local_110[1] = 0;
        local_110[2] = 0;
        local_110[3] = *(undefined8 *)param_1[0x48];
        local_f0 = *(undefined8 *)(param_1[0x1c] + 0x88);
        if (param_2 == 0) {
          local_110[2] = *(undefined8 *)(param_1[0x1c] + 0x38);
          local_110[0] = param_1[0x1a];
        }
        else {
          local_110[0] = param_2;
        }
        local_e8 = (long)param_1 + 0xbb2;
        lVar2 = FUN_0049d648(*param_1,local_110,param_1);
        if (lVar2 != 0) {
          *(long *)(lVar2 + 0x28) = lVar2;
          *(undefined1 *)((long)param_1 + 0xbb2) = 0;
          return 0;
        }
        FUN_004161dc(2,"P2P: Failed to add P2P Device interface");
        goto LAB_0042e8f0;
      }
    }
    FUN_004161dc(2,"P2P: Failed to create P2P Device interface");
  }
  else {
LAB_0042e8f0:
    iVar1 = -1;
  }
  return iVar1;
}

