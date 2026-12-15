// 功能：功能未能确认；可见对 _mcount、atbm_bh_read_ctrl_reg_unlock 的调用。
// rea decompile_all
// name: FUN_0017da30
// address: 0x17da30
// body: available
// range: 0x17da30-0x17dbaf inclusive
// range: 0x17dbf0-0x17dc13 inclusive
// range: 0x17dc18-0x17dc1b inclusive
// range: 0x17dc40-0x17dc63 inclusive
// range: 0x17dc68-0x17dc6b inclusive
// range: 0x17dc90-0x17dc93 inclusive
// range: 0x17dcc0-0x17dcc3 inclusive
// range: 0x17dcf8-0x17dcfb inclusive
// range: 0x17dd00-0x17dd03 inclusive
// range: 0x17dd28-0x17dd83 inclusive
// range: 0x17dd88-0x17dd9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017da30(long *param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ushort local_2;
  
  uVar8 = 0;
  _mcount();
  lVar7 = *param_1;
  local_2 = 0;
  do {
    uVar5 = atbm_bh_read_ctrl_reg_unlock(lVar7,&local_2);
    uVar6 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dd04);
      (*pcVar2)();
    }
    iVar4 = (local_2 & 0xfff) * 2 + ((local_2 & 0xc000) >> 1);
    if (iVar4 == 0) {
      if (uVar8 != 0) {
        if (*(char *)((long)param_1 + 0x19) == '\0') {
          lVar7 = __alloc_skb(uVar5,0x24000c0,0,0xffffffff);
          if (lVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dda0);
            (*pcVar2)();
          }
          *(byte *)(lVar7 + 0x88) = *(byte *)(lVar7 + 0x88) | 7;
          (*(code *)param_1[2])(param_1,lVar7);
          uVar6 = (ulong)uVar8;
        }
        else {
          ieee80211_napi_sched(*(undefined8 *)(*param_1 + 0x518));
          uVar6 = (ulong)uVar8;
        }
      }
      return uVar6;
    }
    do {
      if (0x7ff2 < iVar4 - 4U) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dbb0);
        (*pcVar2)();
      }
      uVar1 = iVar4 + 2;
      uVar11 = uVar1;
      if ((uVar1 & 0xfe) != 0) {
        uVar11 = (uVar1 & 0xffffff00) + 0x100;
      }
      if (0x7ff6 < uVar11) {
        if (DAT_002d09a6 == '\0') {
          DAT_002d09a6 = 1;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dd84);
          (*pcVar2)();
        }
        printk(&DAT_002c7750,atbm_log,uVar11);
      }
      lVar10 = *(long *)(lVar7 + 0x1450);
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dc1c);
        (*pcVar2)();
      }
      skb_trim(lVar10,0);
      lVar9 = *(long *)(lVar10 + 200);
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dc6c);
        (*pcVar2)();
      }
      iVar4 = atbm_data_read_unlock(lVar7,lVar9,uVar11);
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dc94);
        (*pcVar2)();
      }
      local_2 = *(ushort *)(lVar9 + (ulong)((uVar11 >> 1) - 1) * 2);
      if ((((*(long *)(lVar7 + 0x770) == 0) || (*(int *)(lVar7 + 0x778) == 1)) ||
          (*(int *)(lVar7 + 0x624) == 0)) || (*(int *)(lVar7 + 0x75c) != 0)) {
        return 0xffffffff;
      }
      uVar8 = uVar8 + 1;
      skb_put(lVar10,uVar1);
      *(byte *)(lVar10 + 0x88) = *(byte *)(lVar10 + 0x88) & 0xf8 | 1;
      *(undefined1 *)(param_1 + 3) = 1;
      lVar9 = *(long *)(lVar10 + 200);
      param_1[4] = lVar9;
      *(uint *)(param_1 + 5) = *(ushort *)(lVar9 + 2) & 0xd3f;
      cVar3 = atbm_rx_serial(param_1);
      if (cVar3 == '\0') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dcc4);
        (*pcVar2)();
      }
      *(undefined1 *)(param_1 + 3) = 0;
      cVar3 = atbm_rx_tasklet_process_encap(param_1,lVar10);
      if (cVar3 != '\0') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x17dcfc);
        (*pcVar2)();
      }
      iVar4 = (local_2 & 0xfff) * 2 + ((local_2 & 0xc000) >> 1);
    } while (iVar4 != 0);
  } while( true );
}

