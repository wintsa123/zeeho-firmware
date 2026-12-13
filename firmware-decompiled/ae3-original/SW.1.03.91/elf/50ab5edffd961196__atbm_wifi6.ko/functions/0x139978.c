// 功能：功能未能确认；可见对 _mcount、sprintf 的调用。
// rea decompile_all
// name: atbm_ioctl_etf_result_get
// address: 0x139978
// body: available
// range: 0x139978-0x139a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 atbm_ioctl_etf_result_get(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  ulong uVar8;
  char acStack_200 [512];
  
  _mcount();
  memset(acStack_200,0,0x200);
  sprintf(acStack_200,
          "%dcfo:%d,txevm:%d,rxevm:%d,dcxo:%d,txrssi:%d,rxrssi:%d,result:%d,share:%d (0:OK; -1:FreqOffset Error; -2:efuse hard error; -3:efuse no written; -4:efuse anaysis failed; -5:efuse full; -6:efuse version change; -7:rx null)"
          ,(uint)(byte)gRxs_s,DAT_002d0d68._4_4_,DAT_002d0d70,DAT_002d0d74,(uint)DAT_002d0d80,
          _DAT_002d0d7c,DAT_002d0d78,_DAT_002d0d84,(uint)DAT_002d0dbd);
  sVar6 = strlen(acStack_200);
  uVar8 = *param_3;
  lVar3 = sp_el0;
  bVar4 = CARRY8(uVar8,sVar6);
  uVar1 = uVar8 + sVar6;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
    uVar7 = 0xffffffea;
    if ((int)sVar6 == 0) {
      uVar7 = 0;
    }
    return uVar7;
  }
  iVar5 = __arch_copy_to_user(uVar8,acStack_200,sVar6);
  uVar7 = 0xffffffea;
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  return uVar7;
}

