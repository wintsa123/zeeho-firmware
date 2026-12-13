// 功能：功能未能确认；可见对 _mcount、ieee80211_channel_to_frequency 的调用。
// rea decompile_all
// name: FUN_001501c8
// address: 0x1501c8
// body: available
// range: 0x1501c8-0x1502eb inclusive
// range: 0x1502f0-0x15031b inclusive
// range: 0x150320-0x15033b inclusive
// range: 0x150340-0x150393 inclusive
// range: 0x150398-0x1503a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001501c8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  _mcount();
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *param_1 = _jiffies;
  *(char *)((long)param_1 + 0x2a) = (char)*(undefined4 *)(param_2 + 0x14);
  *(char *)((long)param_1 + 0x2b) = (char)*(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)((long)param_1 + 0x24) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((long)param_1 + 0x26) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x28);
  *(bool *)(param_1 + 1) = 0xe < *(ushort *)(param_2 + 4);
  uVar3 = ieee80211_channel_to_frequency(*(undefined2 *)(param_2 + 4));
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  bVar1 = *(byte *)(param_2 + 6);
  if (bVar1 < 0x26) {
    if (bVar1 < 0x1a) {
      if (bVar1 < 0x17) {
        if (bVar1 < 0xe) {
          if (bVar1 < 4) {
            *(byte *)((long)param_1 + 10) = bVar1;
          }
          else {
            *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x400000;
            if (*(char *)(param_1 + 1) == '\x01') {
              *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -6;
            }
            else {
              *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -2;
            }
          }
        }
        else {
          *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x200;
          *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -0xe;
        }
      }
      else {
        *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x200000;
        *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -0x17;
      }
    }
    else {
      *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x100000;
      *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -0x1a;
    }
  }
  else {
    *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x800000;
    *(char *)((long)param_1 + 10) = *(char *)(param_2 + 6) + -0x26;
  }
  cVar2 = *(char *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(int *)(param_1 + 2) = (int)cVar2;
  uVar4 = *(uint *)(param_2 + 8);
  if ((uVar4 >> 3 & 1) != 0) {
    if (DAT_002d09aa == '\0') {
      DAT_002d09aa = '\x01';
      printk(&DAT_002bfd50,atbm_log);
    }
    *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x8000;
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 >> 0x1e & 1) != 0) {
    *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x20000;
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x60000) != 0) {
    *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) | 0x1000000;
  }
  return;
}

