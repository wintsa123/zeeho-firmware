// 功能：功能未能确认；可见对 _mcount、atbm_ieee80211_get_vht_cap 的调用。
// rea decompile_all
// name: ieee80211_vht_cap_ie_to_sta_vht_cap
// address: 0x1403c8
// body: available
// range: 0x1403c8-0x14056b inclusive
// range: 0x140570-0x140643 inclusive
// range: 0x140648-0x14065b inclusive
// range: 0x140660-0x14068f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_vht_cap_ie_to_sta_vht_cap(long param_1,long param_2,uint *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  
  _mcount();
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x160) + 0x50) + 0x143c) != 0x19) {
    *(undefined8 *)(param_4 + 0x1028) = 0;
    *(undefined8 *)(param_4 + 0x1030) = 0;
    if ((param_3 == (uint *)0x0) < *(byte *)(param_4 + 0x1012)) {
      lVar8 = *(long *)(param_1 + 0x160);
      if (*(int *)(param_2 + 0x10) == 0) {
        pcVar10 = *(char **)(lVar8 + 0x38);
      }
      else {
        if (*(int *)(param_2 + 0x10) != 1) {
          return;
        }
        pcVar10 = *(char **)(lVar8 + 0x40);
      }
      if (((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) &&
         (lVar8 = atbm_ieee80211_get_vht_cap(lVar8,param_2,param_1), lVar8 != 0)) {
        *(undefined1 *)(param_4 + 0x1028) = 1;
        uVar2 = *(uint *)(lVar8 + 4);
        uVar7 = *param_3;
        uVar11 = *(undefined8 *)(lVar8 + 8);
        uVar6 = uVar7 & 3;
        if ((uVar2 & 3) < (uVar7 & 3)) {
          uVar6 = uVar2 & 3;
        }
        uVar6 = uVar6 | uVar7 & 0x3fe00010;
        if ((uVar2 & 0xc) == 4) {
          uVar6 = uVar6 | uVar7 & 4;
          *(uint *)(param_4 + 0x102c) = uVar6;
        }
        else {
          if ((uVar2 & 0xc) == 8) {
            uVar6 = uVar6 | uVar7 & 0xc;
          }
          *(uint *)(param_4 + 0x102c) = uVar6;
        }
        uVar6 = uVar7 & uVar2 & 0x60 | uVar6;
        if ((uVar2 >> 0xc & 1) != 0) {
          uVar6 = uVar7 & 0x70800 | uVar6;
        }
        *(uint *)(param_4 + 0x102c) = uVar6;
        if ((uVar2 >> 0xb & 1) != 0) {
          *(uint *)(param_4 + 0x102c) = *(uint *)(param_4 + 0x102c) | uVar7 & 0xf000;
        }
        if ((uVar2 >> 0x13 & 1) != 0) {
          *(uint *)(param_4 + 0x102c) = *(uint *)(param_4 + 0x102c) | uVar7 & 0x100000;
        }
        if ((uVar2 >> 0x14 & 1) != 0) {
          *(uint *)(param_4 + 0x102c) = *(uint *)(param_4 + 0x102c) | uVar7 & 0x80000;
        }
        if ((uVar2 >> 7 & 1) != 0) {
          *(uint *)(param_4 + 0x102c) = *(uint *)(param_4 + 0x102c) | uVar7 & 0x700;
        }
        if ((uVar2 & 0x700) != 0) {
          *(uint *)(param_4 + 0x102c) = *(uint *)(param_4 + 0x102c) | uVar7 & 0x80;
        }
        uVar6 = 0;
        *(undefined8 *)(param_4 + 0x1030) = *(undefined8 *)(param_3 + 1);
        uVar3 = *(ushort *)(param_4 + 0x1030);
        uVar4 = *(ushort *)(param_4 + 0x1034);
        *(ushort *)(param_4 + 0x1036) = *(ushort *)(param_4 + 0x1036) & 0xdfff;
        do {
          uVar2 = (int)(uint)(ushort)uVar11 >> (uVar6 & 0x1f) & 3;
          uVar7 = (int)(uint)uVar4 >> (uVar6 & 0x1f) & 3;
          uVar1 = (int)((uint)((ulong)uVar11 >> 0x20) & 0xffff) >> (uVar6 & 0x1f) & 3;
          uVar9 = (int)(uint)uVar3 >> (uVar6 & 0x1f) & 3;
          if (uVar2 == 3 || uVar7 == 3) {
            uVar7 = 3;
            if (!(uVar9 != 3 && uVar1 != 3)) goto LAB_00140608;
LAB_00140588:
            if (uVar1 <= uVar9) {
              uVar9 = uVar1;
            }
          }
          else {
            if (uVar2 <= uVar7) {
              uVar7 = uVar2;
            }
            if (!(uVar9 == 3 || uVar1 == 3)) goto LAB_00140588;
LAB_00140608:
            uVar9 = 3;
          }
          uVar9 = uVar9 << (ulong)(uVar6 & 0x1f);
          uVar5 = ~(ushort)(3 << (ulong)(uVar6 & 0x1f));
          uVar1 = uVar6 & 0x1f;
          uVar6 = uVar6 + 2;
          uVar2 = (int)(short)uVar5 & (uint)uVar3;
          uVar3 = (ushort)uVar2 | (ushort)uVar9;
          uVar4 = uVar5 & uVar4 | (ushort)(uVar7 << (ulong)uVar1);
        } while (uVar6 != 0x10);
        *(ushort *)(param_4 + 0x1030) = uVar3;
        *(ushort *)(param_4 + 0x1034) = uVar4;
        if ((uVar2 | uVar9 & 0xffff) == 0xffff) {
          *(undefined1 *)(param_4 + 0x1028) = 0;
          printk(&DAT_002be670,atbm_log,param_4 + 0x1008);
        }
        else {
          set_bit(0x1a,param_4 + 0xb0);
        }
      }
    }
  }
  return;
}

