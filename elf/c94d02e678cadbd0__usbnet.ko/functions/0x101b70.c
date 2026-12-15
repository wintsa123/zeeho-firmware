// 功能：功能未能确认；可见对 _mcount、skb_put 的调用。
// rea decompile_all
// name: FUN_00101b70
// address: 0x101b70
// body: available
// range: 0x101b70-0x101c0b inclusive
// range: 0x101c10-0x101d93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101b70(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0x60);
  plVar4 = *(long **)(lVar5 + 0x30);
  skb_put(lVar5,*(undefined4 *)(param_1 + 0x8c));
  *(undefined8 *)(lVar5 + 0x28) = 0;
  if (iVar2 == -0x4b) {
    *(long *)(plVar4[0x19] + 0x188) = *(long *)(plVar4[0x19] + 0x188) + 1;
    goto LAB_00101c20;
  }
  if (iVar2 < -0x4a) {
    if (iVar2 != -0x68) {
      if (iVar2 == -0x54) goto LAB_00101d00;
      if (iVar2 != -0x6c) goto LAB_00101c20;
    }
LAB_00101cc0:
    *(long *)(lVar5 + 0x28) = param_1;
LAB_00101cc8:
    param_1 = 0;
    uVar3 = 5;
    bVar1 = *(char *)((long)plVar4 + 0x69) + 1;
    *(byte *)((long)plVar4 + 0x69) = bVar1;
    if (0x1e < bVar1) {
LAB_00101c4c:
      *(undefined1 *)((long)plVar4 + 0x69) = 0;
      *(undefined1 *)((long)plVar4 + 0x6a) = 0;
      goto LAB_00101c54;
    }
LAB_00101ce4:
    uVar3 = 5;
    bVar1 = *(char *)((long)plVar4 + 0x6a) + 1;
    *(byte *)((long)plVar4 + 0x6a) = bVar1;
  }
  else {
    if (iVar2 == -0x3e) {
LAB_00101d00:
      *(long *)(plVar4[0x19] + 0x150) = *(long *)(plVar4[0x19] + 0x150) + 1;
      if (plVar4[0x13] == 0) {
        mod_timer(plVar4 + 0x12,_jiffies + 0x1f);
      }
      goto LAB_00101cc0;
    }
    if (iVar2 < -0x3d) {
      if (iVar2 == -0x47) goto LAB_00101d00;
LAB_00101c20:
      uVar3 = 5;
      *(long *)(plVar4[0x19] + 0x150) = *(long *)(plVar4[0x19] + 0x150) + 1;
      bVar1 = *(char *)((long)plVar4 + 0x69) + 1;
      *(byte *)((long)plVar4 + 0x69) = bVar1;
      if (bVar1 < 0x1f) goto LAB_00101ce4;
      goto LAB_00101c4c;
    }
    if (iVar2 == -0x20) {
      *(long *)(plVar4[0x19] + 0x150) = *(long *)(plVar4[0x19] + 0x150) + 1;
      usbnet_defer_kevent(plVar4,1);
      *(long *)(lVar5 + 0x28) = param_1;
      goto LAB_00101cc8;
    }
    if (iVar2 != 0) goto LAB_00101c20;
    bVar1 = *(char *)((long)plVar4 + 0x69) + 1;
    *(byte *)((long)plVar4 + 0x69) = bVar1;
    if (0x1e < bVar1) {
      uVar3 = 4;
      goto LAB_00101c4c;
    }
    bVar1 = *(byte *)((long)plVar4 + 0x6a);
    uVar3 = 4;
  }
  if (0x14 < bVar1) {
    set_bit(10,plVar4 + 0x4b);
  }
LAB_00101c54:
  iVar2 = FUN_00100558(plVar4,lVar5,plVar4 + 0x28,uVar3);
  if (param_1 != 0) {
    if (((*(ulong *)(plVar4[0x19] + 0x48) & 1) != 0) &&
       (((uint)(iVar2 != 6) & ((uint)((ulong)plVar4[0x4b] >> 1) & 1 ^ 1)) != 0)) {
      FUN_00101658(plVar4,param_1,0x2080020);
      *(long *)(*plVar4 + 0x228) = _jiffies;
      return;
    }
    usb_free_urb(param_1);
  }
  return;
}

