// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: FUN_00118608
// address: 0x118608
// body: available
// range: 0x118608-0x11872b inclusive
// range: 0x118730-0x118823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118608(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  short *psVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  
  _mcount();
  uVar8 = *(uint *)(param_3 + 2);
  uVar2 = *(uint *)((long)param_3 + 0x14);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  lVar10 = *(long *)(*(long *)(param_1 + 0x20) + (ulong)**(uint **)(param_1 + 0x13d8) * 8 + 0xf8);
  if ((uVar8 >> 1 & 1) != 0) {
    if ((uVar2 >> 1 & 1) == 0) {
      clear_bit(3,param_2 + 0xb0);
    }
    else {
      set_bit();
    }
  }
  if ((uVar8 >> 2 & 1) != 0) {
    if ((uVar2 >> 2 & 1) == 0) {
      clear_bit(4,param_2 + 0xb0);
    }
    else {
      set_bit();
    }
  }
  if ((uVar8 >> 4 & 1) != 0) {
    if ((uVar2 >> 4 & 1) == 0) {
      clear_bit(8,param_2 + 0xb0);
    }
    else {
      set_bit();
    }
  }
  if ((uVar8 >> 5 & 1) != 0) {
    if ((uVar2 >> 5 & 1) == 0) {
      clear_bit(0,param_2 + 0xb0);
    }
    else {
      set_bit();
    }
  }
  if ((uVar8 >> 6 & 1) != 0) {
    if ((uVar2 >> 6 & 1) == 0) {
      clear_bit(0xc,param_2 + 0xb0);
    }
    else {
      set_bit();
    }
  }
  if ((*(uint *)(param_3 + 3) & 1) != 0) {
    *(char *)(param_2 + 0x1076) = (char)param_3[7];
    *(undefined1 *)(param_2 + 0x1077) = *(undefined1 *)((long)param_3 + 0x39);
  }
  if ((short)param_3[4] != 0) {
    *(short *)(param_2 + 0x100e) = (short)param_3[4];
  }
  if (-1 < *(int *)((long)param_3 + 0x1c)) {
    *(short *)(param_2 + 0xa8) = (short)*(int *)((long)param_3 + 0x1c);
  }
  if (*param_3 != 0) {
    bVar3 = *(byte *)((long)param_3 + 0x24);
    if (bVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar2 = *(uint *)(lVar10 + 0x18);
      lVar7 = 0;
      uVar8 = 0;
      do {
        if (0 < (int)uVar2) {
          uVar6 = 0;
          psVar5 = (short *)(*(long *)(lVar10 + 8) + 4);
          do {
            while (((psVar5[2] & 1U) == 0 &&
                   ((ushort)((*(byte *)(*param_3 + lVar7) & 0x7f) * 5) == *psVar5))) {
              uVar4 = uVar6 & 0x3f;
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              uVar8 = uVar8 | (uint)(1L << uVar4);
              psVar5 = psVar5 + 6;
              if (uVar1 == uVar2) goto LAB_0011876c;
            }
            uVar1 = (int)uVar6 + 1;
            uVar6 = (ulong)uVar1;
            psVar5 = psVar5 + 6;
          } while (uVar1 != uVar2);
        }
LAB_0011876c:
        lVar7 = lVar7 + 1;
      } while ((uint)bVar3 != (uint)lVar7 && (int)(uint)lVar7 <= (int)(uint)bVar3);
    }
    *(uint *)(param_2 + ((ulong)**(uint **)(param_1 + 0x13d8) + 0x400) * 4) = uVar8;
  }
  if (param_3[5] != 0) {
    ieee80211_ht_cap_ie_to_sta_ht_cap(lVar10,param_3[5],param_2 + 0x1010);
    ieee80211_ht_cap_to_sta_channel_type(param_2);
  }
  if (param_3[6] != 0) {
    ieee80211_vht_cap_ie_to_sta_vht_cap(uVar9,lVar10,param_3[6],param_2);
  }
  if (*(char *)(param_2 + 0x1012) != '\0') {
    set_bit(6,param_2 + 0xb0);
    *(undefined1 *)(param_2 + 0x1075) = 1;
  }
  return;
}

