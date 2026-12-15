// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_001488a8
// address: 0x1488a8
// body: available
// range: 0x1488a8-0x148963 inclusive
// range: 0x148968-0x14897b inclusive
// range: 0x148980-0x1489d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001488a8(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong __n;
  long lVar7;
  
  _mcount();
  lVar5 = FUN_001486d8(param_1);
  lVar7 = *(long *)(param_1 + 200);
  if (lVar5 != 0) {
    if (*(long *)(*(long *)(lVar7 + 0x30) + 0x18) != 0) {
      if (param_3 < 0x801) {
        lVar3 = sp_el0;
        bVar4 = CARRY8(param_2,param_3);
        uVar1 = param_2 + param_3;
        uVar2 = 0;
        if (!bVar4 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar3 + 8);
        }
        if (bVar4) {
          uVar1 = 0xffffffffffffffff;
        }
        __n = param_3;
        if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4
           ) {
          __n = __arch_copy_from_user(lVar7 + 0x70,param_2,param_3);
        }
        if (__n == 0) {
          uVar6 = (**(code **)(*(long *)(lVar7 + 0x30) + 0x18))(lVar5,lVar7,param_3);
          FUN_00148740(param_1);
          return uVar6;
        }
        memset((void *)(lVar7 + 0x70 + (param_3 - __n)),0,__n);
        printk(&DAT_002bf008,atbm_log,"ieee80211_ble_ioctl_write");
      }
      else {
        printk(&DAT_002befe0,atbm_log,param_3);
      }
    }
    FUN_00148740(param_1);
  }
  return 0xffffffffffffffff;
}

