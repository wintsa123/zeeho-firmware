// 功能：功能未能确认；可见对 _mcount、skb_dequeue 的调用。
// rea decompile_all
// name: FUN_00101940
// address: 0x101940
// body: available
// range: 0x101940-0x101b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101940(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_1 + 0x170;
  _mcount();
LAB_00101964:
  do {
    lVar2 = skb_dequeue(lVar4);
    while( true ) {
      if (lVar2 == 0) {
        clear_bit(10,param_1 + 600);
        if (param_1 + 0x30 == *(long *)(param_1 + 0x30)) {
          lVar4 = *(long *)(param_1 + 200);
          if (((((*(ulong *)(lVar4 + 0x48) & 1) != 0) &&
               (((uint)*(undefined8 *)(lVar4 + 0x48) >> 1 & 1) != 0)) &&
              (((uint)*(undefined8 *)(lVar4 + 0x48) >> 2 & 1) == 0)) &&
             (((*(long *)(param_1 + 0x98) == 0 &&
               (((uint)*(undefined8 *)(param_1 + 600) >> 5 & 1) == 0)) &&
              (((uint)*(undefined8 *)(param_1 + 600) >> 1 & 1) == 0)))) {
            if (*(int *)(param_1 + 0x150) < (int)(uint)*(ushort *)(param_1 + 0x6c)) {
              iVar1 = FUN_001018b0(param_1,0x2080020);
              if (iVar1 == -0x43) {
                return;
              }
              if (*(uint *)(param_1 + 0x150) < (uint)*(ushort *)(param_1 + 0x6c)) {
                iVar1 = test_and_set_bit(0,param_1 + 0x218);
                if (iVar1 == 0) {
                  __tasklet_schedule(param_1 + 0x210);
                }
              }
            }
            if (*(uint *)(param_1 + 0x168) < (uint)*(ushort *)(param_1 + 0x6e)) {
              netif_tx_wake_queue(*(undefined8 *)(*(long *)(param_1 + 200) + 0x400));
            }
          }
        }
        else if (*(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x180)
                 == 0) {
          __wake_up(param_1 + 0x28,3,0,0);
          return;
        }
        return;
      }
      iVar1 = *(int *)(lVar2 + 0x38);
      if (iVar1 == 4) break;
      if (iVar1 != 5) {
        if (iVar1 != 2) goto LAB_00101964;
        kfree(*(undefined8 *)(*(long *)(lVar2 + 0x28) + 0x78));
      }
      usb_free_urb(*(undefined8 *)(lVar2 + 0x28));
      consume_skb(lVar2);
      lVar2 = skb_dequeue(lVar4);
    }
    *(undefined4 *)(lVar2 + 0x38) = 5;
    lVar3 = *(long *)(param_1 + 0x10);
    if (*(code **)(lVar3 + 0x50) == (code *)0x0) {
LAB_00101a2c:
      if ((*(uint *)(lVar3 + 8) >> 0xd & 1) == 0) {
        if (0xd < *(uint *)(lVar2 + 0x78)) {
          usbnet_skb_return(param_1,lVar2);
          goto LAB_00101964;
        }
        *(long *)(*(long *)(param_1 + 200) + 0x150) =
             *(long *)(*(long *)(param_1 + 200) + 0x150) + 1;
        *(long *)(*(long *)(param_1 + 200) + 0x180) =
             *(long *)(*(long *)(param_1 + 200) + 0x180) + 1;
      }
    }
    else {
      iVar1 = (**(code **)(lVar3 + 0x50))(param_1,lVar2);
      if (iVar1 != 0) {
        lVar3 = *(long *)(param_1 + 0x10);
        goto LAB_00101a2c;
      }
      if ((*(uint *)(*(long *)(param_1 + 0x10) + 8) >> 0xe & 1) == 0) {
        *(long *)(*(long *)(param_1 + 200) + 0x150) =
             *(long *)(*(long *)(param_1 + 200) + 0x150) + 1;
      }
    }
    skb_queue_tail(lVar4,lVar2);
  } while( true );
}

