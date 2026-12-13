// 功能：功能未能确认；可见对 _mcount、ieee80211_scan_cca_val_get 的调用。
// rea decompile_all
// name: atbm_internal_channel_auto_select_results
// address: 0x166650
// body: available
// range: 0x166650-0x1669df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char atbm_internal_channel_auto_select_results(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  byte local_40 [8];
  byte local_38 [8];
  byte local_30 [8];
  uint local_28 [2];
  code *local_20;
  undefined1 local_18;
  undefined8 local_10;
  long lStack_8;
  
  _mcount();
  uVar15 = *(undefined8 *)(param_1 + 0x160);
  local_20 = FUN_00162eb8;
  local_40[0] = 0x80;
  local_18 = 1;
  local_40[1] = 0x80;
  local_38[0] = 0x80;
  local_38[1] = 0x80;
  local_28[0] = 0xffffffff;
  local_28[1] = 0xffffffff;
  local_30[0] = 0;
  local_30[1] = 0;
  local_10 = 0;
  lStack_8 = param_2;
  lVar7 = ieee80211_scan_cca_val_get(uVar15);
  lVar8 = ieee80211_scan_radar_detected_get(uVar15);
  cVar5 = ieee80211_scan_internal_req_results(uVar15,&local_20);
  if (cVar5 != '\0') {
    if (0 < param_4) {
      uVar17 = 0;
      do {
        lVar4 = uVar17 * 4;
        lVar2 = param_3 + lVar4;
        bVar12 = *(byte *)(param_3 + lVar4);
        if (bVar12 < 0xf) {
          lVar16 = 0;
          iVar6 = (bVar12 - 1) * 5 + 0x96c;
          if (bVar12 == 0xe) {
            iVar6 = 0x9b4;
          }
        }
        else {
          iVar6 = (uint)bVar12 * 5 + 5000;
          lVar16 = 1;
        }
        lVar9 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),iVar6);
        lVar14 = (ulong)bVar12 - 1;
        if (lVar9 == 0) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = (ulong)(long)*(short *)(lVar9 + 6) >> 0x1f & 1;
        }
        lVar1 = param_2 + (ulong)bVar12 * 4;
        printk(&DAT_002c23f8,atbm_log,(uint)bVar12,*(undefined1 *)(lVar7 + lVar14),
               *(undefined1 *)(lVar8 + lVar14),uVar13,*(undefined4 *)(lVar1 + -4),
               *(undefined4 *)(lVar1 + 0x3fc));
        *(undefined1 *)(lVar2 + 2) = *(undefined1 *)(lVar7 + lVar14);
        *(char *)(lVar2 + 1) = (char)*(undefined4 *)(lVar1 + -4);
        *(byte *)(param_3 + lVar4) = bVar12;
        if ((*(byte *)(lVar2 + 3) & 1) == 0) {
          if (*(char *)(lVar8 + lVar14) == '\x01') {
            *(byte *)(lVar2 + 3) = *(byte *)(lVar2 + 3) | 2;
          }
          else if ((lVar9 == 0) || (-1 < *(short *)(lVar9 + 6))) {
            bVar10 = *(byte *)(lVar7 + lVar14);
            if (bVar10 < 0x3c) {
              uVar3 = *(uint *)(lVar1 + 0x3fc);
              if (uVar3 <= local_28[lVar16]) {
                if (uVar3 == local_28[lVar16]) {
                  if (local_38[lVar16] < bVar10) goto LAB_0016684c;
                }
                else {
                  local_28[lVar16] = uVar3;
                }
                local_30[lVar16] = bVar12;
                local_38[lVar16] = bVar10;
              }
            }
            else {
              iVar6 = (int)lVar16;
              if ((local_28[iVar6] == 0xffffffff) && (bVar10 < local_40[iVar6])) {
                local_40[iVar6] = bVar10;
                local_30[iVar6] = bVar12;
              }
            }
          }
        }
LAB_0016684c:
        uVar3 = (int)uVar17 + 1;
        uVar17 = (ulong)(byte)uVar3;
      } while ((int)(uVar3 & 0xff) < param_4);
      bVar12 = local_30[1];
      if (local_30[0] != 0) {
        *(byte *)(param_2 + 0x8a1) = local_30[0];
        *(byte *)(param_2 + 0x8a2) = local_30[1];
        bVar10 = local_30[0];
        bVar11 = local_30[0];
        if (local_30[1] == 0) {
          *(byte *)(param_2 + 0x8a0) = local_30[0];
          bVar12 = 0;
        }
        else {
          if (local_40[0] < 0x3d) {
            if (local_40[1] < 0x3d) {
              bVar10 = local_30[1];
              if (local_28[0] < local_28[1]) {
                bVar10 = local_30[0];
              }
              *(byte *)(param_2 + 0x8a0) = bVar10;
              goto LAB_00166894;
            }
          }
          else {
            bVar10 = local_30[1];
            if (0x3c < local_40[1]) {
              if (local_40[0] < local_40[1]) {
                bVar10 = local_30[0];
              }
              *(byte *)(param_2 + 0x8a0) = bVar10;
              goto LAB_00166894;
            }
          }
          *(byte *)(param_2 + 0x8a0) = bVar10;
        }
LAB_00166894:
        printk(&DAT_002c2450,atbm_log,bVar10,bVar11,bVar12);
        ieee80211_scan_cca_val_put(uVar15);
        ieee80211_scan_radar_detected_put(uVar15);
        return cVar5;
      }
      if (local_30[1] != 0) {
        *(undefined1 *)(param_2 + 0x8a1) = 0;
        *(byte *)(param_2 + 0x8a2) = local_30[1];
        *(byte *)(param_2 + 0x8a0) = local_30[1];
        bVar10 = local_30[1];
        bVar11 = 0;
        goto LAB_00166894;
      }
    }
    printk(&DAT_002c2438,atbm_log);
  }
  ieee80211_scan_cca_val_put(uVar15);
  ieee80211_scan_radar_detected_put(uVar15);
  return '\0';
}

