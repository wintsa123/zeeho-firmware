// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0010ac90
// address: 0x10ac90
// body: available
// range: 0x10ac90-0x10ad13 inclusive
// range: 0x10ad18-0x10ad2b inclusive
// range: 0x10ad30-0x10ad43 inclusive
// range: 0x10ad48-0x10adbb inclusive
// range: 0x10adc0-0x10adf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ac90(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  _mcount();
  printk(&DAT_002b6770,atbm_log,"ieee80211_sae_authen_state",*(undefined4 *)(param_1 + 0x570),
         param_2,*(undefined4 *)(param_1 + 0x574));
  switch(param_2) {
  case 0:
    uVar4 = 0;
    uVar2 = 1;
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x570) = 1;
    *(undefined4 *)(param_1 + 0x574) = 1;
    break;
  case 1:
    uVar2 = *(uint *)(param_1 + 0x574);
    if ((uVar2 & 1) == 0) {
      uVar4 = 1;
      iVar1 = *(int *)(param_1 + 0x570);
      break;
    }
    uVar3 = uVar2 | 2;
    *(uint *)(param_1 + 0x574) = uVar3;
    if ((uVar2 >> 3 & 1) == 0) {
      uVar4 = 0;
      iVar1 = 2;
      *(undefined4 *)(param_1 + 0x570) = 2;
      uVar2 = uVar3;
      break;
    }
    goto LAB_0010ade0;
  case 2:
    iVar1 = *(int *)(param_1 + 0x570);
    if (iVar1 == 1) {
      uVar2 = *(uint *)(param_1 + 0x574) | 4;
      uVar4 = 0;
      *(uint *)(param_1 + 0x574) = uVar2;
    }
    else {
      uVar4 = 1;
      uVar2 = *(uint *)(param_1 + 0x574);
    }
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x570);
    uVar2 = *(uint *)(param_1 + 0x574);
    uVar4 = 1;
    if ((1 < iVar1 - 1U) || ((uVar2 >> 2 & 1) == 0)) break;
    uVar3 = uVar2 | 8;
    *(uint *)(param_1 + 0x574) = uVar3;
    if (iVar1 != 2) {
      iVar1 = 1;
      uVar4 = 0;
      uVar2 = uVar3;
      break;
    }
LAB_0010ade0:
    uVar4 = 0;
    iVar1 = 3;
    *(undefined4 *)(param_1 + 0x570) = 3;
    uVar2 = uVar3;
    break;
  default:
    iVar1 = *(int *)(param_1 + 0x570);
    uVar4 = 0;
    uVar2 = *(uint *)(param_1 + 0x574);
  }
  printk(&DAT_002b6798,atbm_log,"ieee80211_sae_authen_state",iVar1,param_2,uVar2);
  return uVar4;
}

