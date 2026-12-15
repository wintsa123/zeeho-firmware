// 功能：功能未能确认；可见对 _mcount、tty_termios_baud_rate 的调用。
// rea decompile_all
// name: usb_wwan_ioctl
// address: 0x1002a8
// body: available
// range: 0x1002a8-0x100303 inclusive
// range: 0x100308-0x100343 inclusive
// range: 0x100348-0x100403 inclusive
// range: 0x100408-0x1004b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 usb_wwan_ioctl(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x288);
  if (param_2 == 0x541e) {
    if (param_3 != 0) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_48 = (ulong)*(uint *)(lVar8 + 0x174) << 0x20;
      local_40 = (ulong)*(byte *)(lVar8 + 0x178);
      uVar5 = tty_termios_baud_rate(*(long *)(lVar8 + 0x98) + 0x130);
      uStack_30 = CONCAT44(uVar5,(undefined4)uStack_30);
      local_28 = CONCAT62(local_28._2_6_,(short)((ulong)*(uint *)(lVar8 + 0x160) / 10));
      uVar7 = *(uint *)(lVar8 + 0x164);
      if (uVar7 != 0xffff) {
        uVar7 = uVar7 / 10;
      }
      local_20 = CONCAT62(local_20._2_6_,(short)uVar7);
      lVar8 = sp_el0;
      bVar3 = 0xffffffffffffffb7 < param_3;
      uVar1 = param_3 + 0x48;
      uVar2 = 0;
      if (!bVar3 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar8 + 8);
      }
      if (bVar3) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3)
         && (lVar8 = __arch_copy_to_user(param_3,&local_48,0x48), lVar8 == 0)) {
        return 0;
      }
    }
  }
  else {
    if (param_2 != 0x541f) {
      return 0xfffffdfd;
    }
    lVar6 = sp_el0;
    bVar3 = 0xffffffffffffffb7 < param_3;
    uVar1 = param_3 + 0x48;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3)
       && (lVar6 = __arch_copy_from_user(&local_48,param_3,0x48), lVar6 == 0)) {
      uVar7 = (uint)(ushort)local_20;
      if (uVar7 != 0xffff) {
        uVar7 = (uint)(ushort)local_20 * 10;
      }
      mutex_lock(lVar8 + 0x108);
      cVar4 = capable(0x15);
      if (cVar4 == '\0') {
        uVar5 = 0xffffffff;
        if (((uint)(ushort)local_28 * 10 == *(int *)(lVar8 + 0x160)) &&
           (uVar5 = 0xffffffa1, uVar7 != *(uint *)(lVar8 + 0x164))) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        uVar5 = 0;
        *(uint *)(lVar8 + 0x160) = (uint)(ushort)local_28 * 10;
        *(uint *)(lVar8 + 0x164) = uVar7;
      }
      mutex_unlock(lVar8 + 0x108);
      return uVar5;
    }
  }
  return 0xfffffff2;
}

