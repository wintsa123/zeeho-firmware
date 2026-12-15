// 功能：功能未能确认；可见对 _mcount、ieee80211_atbm_get_bss 的调用。
// rea decompile_all
// name: atbm_sta_add
// address: 0x15cab0
// body: available
// range: 0x15cab0-0x15cb6b inclusive
// range: 0x15cb70-0x15ccab inclusive
// range: 0x15cce0-0x15cd53 inclusive
// range: 0x15cd58-0x15cd7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int atbm_sta_add(long param_1,int *param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x50);
  local_8 = 0;
  piVar1 = param_2 + 0x5c;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (((*(long *)(lVar7 + 0x770) == 0) || (*(int *)(lVar7 + 0x778) == 1)) ||
     (*(int *)(lVar7 + 0x624) == 0)) {
    return -2;
  }
  if (*param_2 == 2) {
    lVar6 = ieee80211_atbm_get_bss
                      (*(undefined8 *)(*(long *)(lVar7 + 0x518) + 0x20),
                       *(undefined8 *)(lVar7 + 0x608),param_3 + 8,0,0,0,0);
    if (lVar6 == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = atbm_do_join(param_2,lVar6);
      ieee80211_atbm_put_bss(*(undefined8 *)(*(long *)(lVar7 + 0x518) + 0x20),lVar6);
      if (iVar4 == 0) {
        *(long *)(piVar1 + 0x1d2) = param_3;
        *(long *)(piVar1 + 500) = param_3;
        iVar4 = 0;
      }
    }
  }
  else {
    if (piVar1[0x3f] == 3) {
      if ((*(ushort *)(param_3 + 0xe) == 0) ||
         (*(ushort *)(lVar7 + 0x826) < *(ushort *)(param_3 + 0xe))) {
        printk(&DAT_002c1140,atbm_log,param_3 + 8);
        return -2;
      }
      printk(&DAT_002c1160,atbm_log,param_3 + 8);
      _raw_spin_lock_bh(piVar1 + 0x19d);
      *(int **)(param_3 + 0xc0) = piVar1;
      uVar2 = *(ushort *)(param_3 + 0xe) - 1;
      *(uint *)(param_3 + 0xb8) = (uint)*(ushort *)(param_3 + 0xe);
      uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6;
      if (*(int *)((long)piVar1 + uVar5 + 0x270) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x15cd54);
        (*pcVar3)();
      }
      *(undefined4 *)((long)piVar1 + uVar5 + 0x270) = 3;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      *(undefined8 *)((long)piVar1 + uVar5 + 0x268) = _jiffies;
      piVar1[0x19a] =
           piVar1[0x19a] & ((uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f)) ^ 0xffffffff);
      piVar1[0x19b] =
           piVar1[0x19b] & ((uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f)) ^ 0xffffffff);
      piVar1[0x99] = piVar1[0x99] | (uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f));
      local_28 = (ulong)(byte)*(undefined4 *)(param_3 + 0xb8) << 0x38;
      local_28._0_6_ = CONCAT42(*(undefined4 *)(param_3 + 10),(short)*(undefined4 *)(param_3 + 8));
      *(undefined4 *)((long)piVar1 + uVar5 + 0x278) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)((long)piVar1 + uVar5 + 0x27a) = *(undefined4 *)(param_3 + 10);
      *(char *)(lVar7 + 0x12f9) = *(char *)(lVar7 + 0x12f9) + '\x01';
      FUN_0015b3e8(lVar7,param_3,(long)&uStack_20 + 4);
      _raw_spin_unlock_bh(piVar1 + 0x19d);
      *(long *)(piVar1 + ((long)*(int *)(param_3 + 0xb8) + 0xe8) * 2 + 2) = param_3;
      iVar4 = wsm_map_link(lVar7,&local_28,piVar1[2]);
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x15ccac);
        (*pcVar3)();
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

