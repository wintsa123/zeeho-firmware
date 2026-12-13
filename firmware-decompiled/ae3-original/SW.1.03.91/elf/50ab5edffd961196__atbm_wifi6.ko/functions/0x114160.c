// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_netdev_process_wext_cmd
// address: 0x114160
// body: available
// range: 0x114160-0x114293 inclusive
// range: 0x114298-0x114333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ieee80211_netdev_process_wext_cmd(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  size_t __n;
  ulong uVar5;
  undefined4 uVar6;
  undefined1 *__s;
  ulong uVar7;
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [264];
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_002b7700,atbm_log);
    return 0xffffffff;
  }
  if (param_1 == -0x880) {
    printk(&DAT_002b7720,atbm_log);
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0x9e0) == 0) {
    printk(&DAT_002b7740,atbm_log);
    return 0xffffffff;
  }
  uVar7 = *(ulong *)(param_2 + 0x10);
  if (uVar7 == 0) {
    printk(&DAT_002b7760,atbm_log);
    uVar6 = 0xffffffea;
    goto LAB_00114200;
  }
  __s = auStack_188;
  lVar2 = sp_el0;
  memset(__s,0,0x184);
  bVar3 = 0xffffffffffffff7f < uVar7;
  uVar1 = uVar7 + 0x80;
  uVar5 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar5 = *(ulong *)(lVar2 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar3)) && uVar1 != uVar5 + !bVar3) {
    __n = 0x80;
  }
  else {
    __n = __arch_copy_from_user(__s,uVar7,0x80);
    if (__n == 0) {
      *(undefined1 *)(*(long *)(param_1 + 0x9e0) + 0x7b) = 1;
      iVar4 = atbm_wext_cmd(param_1,__s,0x184);
      if (iVar4 == 0) {
        uVar5 = *(ulong *)(param_2 + 0x10);
        bVar3 = 0xfffffffffffffe7b < uVar5;
        uVar7 = uVar5 + 0x184;
        uVar1 = 0;
        if (!bVar3 || uVar7 == 0) {
          uVar1 = *(ulong *)(lVar2 + 8);
        }
        if (bVar3) {
          uVar7 = 0xffffffffffffffff;
        }
        iVar4 = 0x184;
        if (!CARRY8(uVar7,~uVar1) && !CARRY8(uVar7 + ~uVar1,(ulong)bVar3) || uVar7 == uVar1 + !bVar3
           ) {
          iVar4 = __arch_copy_to_user(uVar5,__s,0x184);
          uVar6 = 0;
          if (iVar4 == 0) goto LAB_00114200;
        }
        printk(&DAT_002b77e0,atbm_log,iVar4);
        uVar6 = 0xfffffff2;
      }
      else {
        printk(&DAT_002b77b8,atbm_log);
        uVar6 = 0xfffffff2;
      }
      goto LAB_00114200;
    }
    __s = auStack_108 + -__n;
  }
  memset(__s,0,__n);
  printk(&DAT_002b7790,atbm_log);
  uVar6 = 0xfffffff2;
LAB_00114200:
  *(undefined1 *)(*(long *)(param_1 + 0x9e0) + 0x7b) = 0;
  return uVar6;
}

