// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_start_ap_changechannel
// address: 0x11ab90
// body: available
// range: 0x11ab90-0x11ac03 inclusive
// range: 0x11ac08-0x11ac8b inclusive
// range: 0x11ac90-0x11ad0b inclusive
// range: 0x11ad10-0x11ad2b inclusive
// range: 0x11ad30-0x11adef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_start_ap_changechannel(undefined8 param_1,long param_2,long *param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  
  _mcount();
  lVar6 = *(long *)(param_2 + 0x160);
  param_3 = (long *)*param_3;
  lVar4 = param_3[4];
  lVar7 = *param_3;
  if ((lVar4 == 0) || (iVar3 = *(int *)(lVar4 + 0x18), iVar3 == 0)) {
    lVar4 = param_3[3];
    if ((lVar4 != 0) && (iVar3 = *(int *)(lVar4 + 0x18), iVar3 != 0)) {
      pcVar2 = (char *)(lVar4 + 0x1d);
      if (iVar3 < 3) goto LAB_0011ac34;
      if (*(char *)(lVar4 + 0x1d) != '=') {
        do {
          iVar3 = iVar3 - ((byte)pcVar2[1] + 2);
          pcVar2 = pcVar2 + (ulong)(byte)pcVar2[1] + 2;
          if (iVar3 < 3) {
            if (iVar3 != 2) goto LAB_0011aca0;
            break;
          }
        } while (*pcVar2 != '=');
        goto LAB_0011ac3c;
      }
      if ((int)(*(byte *)(lVar4 + 0x1e) + 2) <= iVar3) goto LAB_0011ac50;
    }
  }
  else {
    pcVar2 = (char *)(lVar4 + 0x1d);
    if (2 < iVar3) {
      if (*(char *)(lVar4 + 0x1d) != '=') {
        do {
          iVar3 = iVar3 - ((byte)pcVar2[1] + 2);
          pcVar2 = pcVar2 + (ulong)(byte)pcVar2[1] + 2;
          if (iVar3 < 3) goto LAB_0011ac34;
        } while (*pcVar2 != '=');
        goto LAB_0011ac3c;
      }
      if (iVar3 < (int)(*(byte *)(lVar4 + 0x1e) + 2)) goto LAB_0011aca0;
LAB_0011ac50:
      cVar8 = '\x01';
      if (((*(ushort *)
             (*(long *)(*(long *)(lVar6 + 0x20) + (ulong)**(uint **)(lVar6 + 0x13c0) * 8 + 0xf8) +
             0x1c) >> 1 & 1) != 0) && (((byte)pcVar2[3] >> 2 & 1) != 0)) {
        bVar1 = pcVar2[3] & 3;
        if (bVar1 == 1) {
          cVar8 = '\x01';
          if ((*(uint *)(lVar7 + 8) & 0x10) == 0) {
            cVar8 = '\x03';
          }
        }
        else if (bVar1 == 3) {
          cVar8 = ((*(uint *)(lVar7 + 8) & 0x20) == 0) + '\x01';
        }
      }
      goto LAB_0011acb4;
    }
LAB_0011ac34:
    if (iVar3 == 2) {
LAB_0011ac3c:
      if (((int)((byte)pcVar2[1] + 2) <= iVar3) && (pcVar2 != (char *)0x0)) goto LAB_0011ac50;
    }
  }
LAB_0011aca0:
  cVar8 = '\x01';
  printk(&DAT_002b8158,atbm_log);
LAB_0011acb4:
  plVar5 = *(long **)(lVar6 + 0xdf8);
  while( true ) {
    if ((long *)(lVar6 + 0xdf8) == plVar5) {
      return;
    }
    if (((long *)param_2 != plVar5 && ((uint)plVar5[0x2e] & 1) == 1) &&
       (*(int *)(plVar5 + 0x18e) == 3)) break;
    plVar5 = (long *)*plVar5;
  }
  printk(&DAT_002b8188,atbm_log);
  ieee80211_set_channel(param_1,plVar5[0x2b],lVar7,cVar8);
  ieee80211_bss_info_change_notify(plVar5,0x800100);
  ieee80211_start_ap_changechannel_work(plVar5,*(ushort *)(lVar7 + 6) & 0x1fff,cVar8);
  return;
}

