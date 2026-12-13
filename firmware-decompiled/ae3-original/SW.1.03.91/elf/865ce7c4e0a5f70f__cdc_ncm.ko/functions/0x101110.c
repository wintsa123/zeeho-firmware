// 功能：功能未能确认；可见对 _mcount、kstrtobool 的调用。
// rea decompile_all
// name: FUN_00101110
// address: 0x101110
// body: available
// range: 0x101110-0x101293 inclusive
// range: 0x101298-0x1012d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101110(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  byte local_1;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x4a0);
  iVar3 = kstrtobool(param_3,&local_1);
  if (iVar3 == 0) {
    if ((uint)local_1 != (*(uint *)(lVar7 + 0xd4) & 2)) {
      if ((local_1 != 0) && (*(long *)(lVar7 + 0xe0) == 0)) {
        lVar4 = __kmalloc(*(undefined4 *)(lVar7 + 0xdc),0x24080c0);
        *(long *)(lVar7 + 0xe0) = lVar4;
        if (lVar4 == 0) {
          return 0xfffffffffffffff4;
        }
      }
      lVar4 = sp_el0;
      lVar6 = *(long *)(param_1 + 0x490);
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 0x200;
      uVar5 = 0;
      _raw_spin_lock(lVar6 + 0x420);
      lVar4 = tpidr_el1;
      uVar2 = *(undefined4 *)(&cpu_number + lVar4);
      if (*(int *)(lVar6 + 0x408) != 0) {
        do {
          lVar4 = uVar5 * 0x200;
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          lVar4 = *(long *)(lVar6 + 0x400) + lVar4;
          _raw_spin_lock(lVar4 + 0x80);
          *(undefined4 *)(lVar4 + 0x84) = uVar2;
          set_bit(2,lVar4 + 0x90);
          *(undefined4 *)(lVar4 + 0x84) = 0xffffffff;
          _raw_spin_unlock(lVar4 + 0x80);
        } while (uVar1 < *(uint *)(lVar6 + 0x408));
      }
      usbnet_start_xmit(0,*(undefined8 *)(param_1 + 0x490));
      _raw_spin_lock_bh(lVar7 + 0xcc);
      if (local_1 == 0) {
        *(uint *)(lVar7 + 0xd4) = *(uint *)(lVar7 + 0xd4) & 0xfffffffd;
      }
      else {
        *(uint *)(lVar7 + 0xd4) = *(uint *)(lVar7 + 0xd4) | 2;
      }
      uVar5 = 0;
      _raw_spin_unlock_bh(lVar7 + 0xcc);
      lVar7 = *(long *)(param_1 + 0x490);
      if (*(int *)(lVar7 + 0x408) != 0) {
        do {
          lVar4 = uVar5 * 0x200;
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          lVar4 = *(long *)(lVar7 + 0x400) + lVar4;
          clear_bit(2,lVar4 + 0x90);
          netif_schedule_queue(lVar4);
        } while (uVar1 < *(uint *)(lVar7 + 0x408));
      }
      _raw_spin_unlock(lVar7 + 0x420);
      __local_bh_enable_ip(0x101260,0x200);
    }
  }
  else {
    param_4 = 0xffffffffffffffea;
  }
  return param_4;
}

