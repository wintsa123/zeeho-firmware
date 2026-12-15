// 功能：功能未能确认；可见对 _mcount、ieee80211_scan_cca_val_get 的调用。
// rea decompile_all
// name: atbm_internal_channel_auto_select_results2
// address: 0x1662b0
// body: available
// range: 0x1662b0-0x166613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_internal_channel_auto_select_results2(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint *puVar20;
  code *local_420;
  undefined1 local_418;
  undefined8 local_410;
  long lStack_408;
  uint uStack_400;
  byte abStack_3fc [4];
  undefined8 auStack_3f8 [127];
  
  _mcount();
  uVar18 = *(undefined8 *)(param_1 + 0x160);
  local_410 = 0;
  local_418 = 1;
  local_420 = FUN_00162eb8;
  lStack_408 = param_2;
  lVar8 = ieee80211_scan_cca_val_get(uVar18);
  lVar9 = ieee80211_scan_radar_detected_get(uVar18);
  uVar6 = ieee80211_scan_internal_req_results(uVar18,&local_420);
  if ((uVar6 & 0xff) == 0) {
    ieee80211_scan_cca_val_put(uVar18);
    ieee80211_scan_radar_detected_put(uVar18);
  }
  else {
    puVar20 = (uint *)0x0;
    memset(&uStack_400,0,0x400);
    for (uVar16 = 0; (int)uVar16 < param_4; uVar16 = (ulong)(byte)((char)uVar16 + 1)) {
      lVar12 = uVar16 * 4;
      lVar11 = param_3 + lVar12;
      bVar2 = *(byte *)(param_3 + lVar12);
      uVar19 = (uint)bVar2;
      if (bVar2 < 0xf) {
        iVar7 = (bVar2 - 1) * 5 + 0x96c;
        if (bVar2 == 0xe) {
          iVar7 = 0x9b4;
        }
      }
      else {
        iVar7 = uVar19 * 5 + 5000;
      }
      lVar10 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),iVar7);
      printk(&DAT_002c21f8,atbm_log,"atbm_internal_channel_auto_select_results2",uVar19,iVar7);
      lVar17 = (ulong)bVar2 - 1;
      if (lVar10 == 0) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = (ulong)(long)*(short *)(lVar10 + 6) >> 0x1f & 1;
      }
      printk(&DAT_002c2370,atbm_log,uVar19,*(undefined1 *)(lVar8 + lVar17),
             *(undefined1 *)(lVar9 + lVar17),uVar15);
      lVar1 = param_2 + (ulong)bVar2 * 4;
      *(undefined1 *)(lVar11 + 2) = *(undefined1 *)(lVar8 + lVar17);
      *(char *)(lVar11 + 1) = (char)*(undefined4 *)(lVar1 + -4);
      *(byte *)(param_3 + lVar12) = bVar2;
      if ((*(byte *)(lVar11 + 3) & 1) == 0) {
        if (*(char *)(lVar9 + lVar17) == '\x01') {
          *(byte *)(lVar11 + 3) = *(byte *)(lVar11 + 3) | 2;
        }
        else if ((lVar10 == 0) || (-1 < *(short *)(lVar10 + 6))) {
          printk(&DAT_002c23a0,atbm_log,uVar16,bVar2 - 1,*(undefined1 *)(lVar8 + lVar17),
                 *(undefined4 *)(lVar1 + 0x3fc));
          lVar11 = (long)(int)uVar16;
          uVar19 = *(uint *)(lVar1 + 0x3fc);
          lVar12 = lVar11 * 0x10;
          *(uint *)(abStack_3fc + lVar12 + -4) = uVar19;
          bVar3 = *(byte *)(lVar8 + lVar17);
          abStack_3fc[lVar12] = bVar3;
          bVar4 = *(byte *)(lVar8 + lVar17);
          abStack_3fc[lVar12 + 2] = bVar2;
          abStack_3fc[lVar12 + 1] = bVar4;
          if (puVar20 == (uint *)0x0) {
            puVar20 = (uint *)(abStack_3fc + lVar12 + -4);
          }
          else {
            puVar5 = puVar20;
            puVar13 = (uint *)0x0;
            do {
              puVar14 = puVar5;
              if (bVar3 < 0x3c) {
                if (uVar19 <= *puVar14) {
                  if (uVar19 == *puVar14) {
                    bVar2 = *(byte *)((long)puVar14 + 5);
                    goto joined_r0x001665c8;
                  }
                  goto LAB_001665cc;
                }
              }
              else {
                bVar2 = (byte)puVar14[1];
joined_r0x001665c8:
                if (bVar3 <= bVar2) {
LAB_001665cc:
                  auStack_3f8[lVar11 * 2] = puVar14;
                  puVar14 = puVar13;
                  if (puVar13 == (uint *)0x0) {
                    puVar20 = (uint *)(abStack_3fc + lVar11 * 0x10 + -4);
                    goto LAB_001664f4;
                  }
                  break;
                }
              }
              puVar5 = *(uint **)(puVar14 + 2);
              puVar13 = puVar14;
            } while (*(uint **)(puVar14 + 2) != (uint *)0x0);
            *(byte **)(puVar14 + 2) = abStack_3fc + lVar11 * 0x10 + -4;
          }
        }
      }
LAB_001664f4:
    }
    if (puVar20 != (uint *)0x0) {
      *(undefined1 *)(param_2 + 0x807) = *(undefined1 *)((long)puVar20 + 6);
      lVar8 = *(long *)(puVar20 + 2);
      if (lVar8 != 0) {
        *(undefined1 *)(param_2 + 0x808) = *(undefined1 *)(lVar8 + 6);
        if (*(long *)(lVar8 + 8) != 0) {
          *(undefined1 *)(param_2 + 0x809) = *(undefined1 *)(*(long *)(lVar8 + 8) + 6);
        }
      }
    }
    printk(&DAT_002c23d0,atbm_log,*(undefined1 *)(param_2 + 0x807),*(undefined1 *)(param_2 + 0x808),
           *(undefined1 *)(param_2 + 0x809));
    ieee80211_scan_cca_val_put(uVar18);
    ieee80211_scan_radar_detected_put(uVar18);
  }
  return uVar6;
}

