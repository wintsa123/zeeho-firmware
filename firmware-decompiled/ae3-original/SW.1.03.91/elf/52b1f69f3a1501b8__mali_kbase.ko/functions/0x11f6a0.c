// 功能：功能未能确认；可见对 _mcount、kbase_event_dequeue 的调用。
// rea decompile_all
// name: FUN_0011f6a0
// address: 0x11f6a0
// body: available
// range: 0x11f6a0-0x11f7fb inclusive
// range: 0x11f800-0x11f82b inclusive
// range: 0x11f830-0x11f86f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011f6a0(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  int local_40 [6];
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar5 = FUN_0011ed40(*(undefined8 *)(param_1 + 200));
  if (lVar5 == 0) {
    return -1;
  }
  if (param_3 < 0x18) {
    return -0x69;
  }
  uVar8 = 0;
  lVar2 = sp_el0;
LAB_0011f6f0:
  do {
    uVar7 = (uint)uVar8;
    iVar4 = kbase_event_dequeue(lVar5,local_40);
    if (iVar4 != 0) {
      if (0 < (int)uVar7) goto LAB_0011f770;
      if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
        return -0xb;
      }
      uVar8 = 0;
      iVar4 = kbase_event_pending(lVar5);
      if (iVar4 == 0) {
        init_wait_entry(auStack_28,0);
        while( true ) {
          uVar8 = prepare_to_wait_event(lVar5 + 0x348,auStack_28,1);
          iVar4 = kbase_event_pending(lVar5);
          if (iVar4 != 0) break;
          if (uVar8 != 0) {
            if ((int)uVar8 != 0) {
              return -0x200;
            }
            goto LAB_0011f6f0;
          }
          schedule();
        }
        uVar8 = 0;
        finish_wait(lVar5 + 0x348,auStack_28);
      }
      goto LAB_0011f6f0;
    }
    if (local_40[0] == 0x7000) {
      if (uVar7 == 0) {
        return -0x20;
      }
      goto LAB_0011f770;
    }
    bVar3 = 0xffffffffffffffe7 < param_2;
    uVar8 = param_2 + 0x18;
    uVar1 = 0;
    if (!bVar3 || uVar8 == 0) {
      uVar1 = *(ulong *)(lVar2 + 8);
    }
    if (bVar3) {
      uVar8 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar8,~uVar1) || CARRY8(uVar8 + ~uVar1,(ulong)bVar3)) && uVar8 != uVar1 + !bVar3)
       || (lVar6 = __arch_copy_to_user(param_2,local_40,0x18), lVar6 != 0)) {
      return -0xe;
    }
    param_3 = param_3 - 0x18;
    param_2 = param_2 + 0x18;
    uVar7 = uVar7 + 1;
    uVar8 = (ulong)uVar7;
    if (param_3 < 0x18) {
LAB_0011f770:
      return (long)(int)uVar7 * 0x18;
    }
  } while( true );
}

