// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00100280
// address: 0x100280
// body: available
// range: 0x100280-0x1004a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100280(long param_1)

{
  long lVar1;
  long ****pppplVar2;
  long *****__s2;
  void *__s1;
  byte bVar3;
  long ****pppplVar4;
  byte bVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  undefined8 uVar9;
  long ****pppplVar10;
  long *****ppppplVar11;
  long lVar12;
  long lVar13;
  uint local_24;
  long *****local_18;
  long *****local_10;
  int local_8;
  
  lVar1 = param_1 + 0x2cc;
  local_24 = 0;
  pppplVar2 = (long ****)(param_1 + 0x2b8);
  _mcount();
  local_8 = 0;
  local_18 = (long *****)&local_18;
  local_10 = (long *****)&local_18;
  uVar9 = _raw_spin_lock_irqsave(lVar1);
  pppplVar10 = *(long *****)(param_1 + 0x2b8);
  *(undefined1 *)(param_1 + 0x2e8) = 1;
  do {
    local_24 = local_24 + *(int *)(param_1 + 0x2c8);
    if (pppplVar2 != pppplVar10) {
      ppppplVar11 = *(long ******)(param_1 + 0x2c0);
      pppplVar10[1] = (long ***)local_10;
      *local_10 = pppplVar10;
      *ppppplVar11 = (long ****)&local_18;
      *pppplVar2 = (long ***)pppplVar2;
      *(long *****)(param_1 + 0x2c0) = pppplVar2;
      iVar8 = *(int *)(param_1 + 0x2c8);
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      local_8 = local_8 + iVar8;
      local_10 = ppppplVar11;
    }
    _raw_spin_unlock_irqrestore(lVar1,uVar9);
LAB_0010032c:
    if (local_18 != (long *****)0x0 && &local_18 != (long ******)local_18) {
      while( true ) {
        ppppplVar11 = local_18;
        iVar8 = local_8 + -1;
        pppplVar10 = *local_18;
        pppplVar4 = local_18[1];
        *local_18 = (long ****)0x0;
        local_18[1] = (long ****)0x0;
        pppplVar10[1] = (long ***)pppplVar4;
        *pppplVar4 = (long ***)pppplVar10;
        bVar5 = *(byte *)(local_18 + 0x11);
        bVar3 = bVar5 & 7;
        local_8 = iVar8;
        if (bVar3 == 2) break;
        if (bVar3 != 3) {
          if (bVar3 != 1) {
            printk("unknown type %d\n");
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0x100384);
            (*pcVar7)();
          }
          *(byte *)(local_18 + 0x11) = bVar5 & 0xf8;
          ieee80211_rx(param_1,local_18);
          goto LAB_0010032c;
        }
        __s2 = local_18 + 5;
        lVar13 = *(long *)(param_1 + ((ulong)*(byte *)((long)local_18 + 0x2d) + 0x6c) * 8 + 8);
        if (lVar13 != 0) {
          __s1 = (void *)((long)local_18 + 0x2e);
          lVar6 = *(long *)(lVar13 + 0x10);
          while (((lVar12 = lVar6, iVar8 = memcmp((void *)(lVar13 + 0x1008),__s2,6), iVar8 != 0 ||
                  (*(char *)(lVar13 + 0xfc8) != '\0')) ||
                 (iVar8 = memcmp(__s1,(void *)(*(long *)(lVar13 + 0x20) + 0xda0),6), iVar8 != 0))) {
            if (lVar12 == 0) goto LAB_00100384;
            lVar6 = *(long *)(lVar12 + 0x10);
            lVar13 = lVar12;
          }
          clear_bit(0xf,lVar13 + 0xb0);
        }
LAB_00100384:
        consume_skb(ppppplVar11);
        if (local_18 == (long *****)0x0 || &local_18 == (long ******)local_18) goto LAB_0010039c;
      }
      *(byte *)(local_18 + 0x11) = bVar5 & 0xf8;
      ieee80211_tx_status(param_1,local_18);
      goto LAB_0010032c;
    }
LAB_0010039c:
    uVar9 = _raw_spin_lock_irqsave(lVar1);
    pppplVar10 = (long ****)*pppplVar2;
    if (pppplVar10 == pppplVar2) {
      *(undefined1 *)(param_1 + 0x2e8) = 0;
      _raw_spin_unlock_irqrestore(lVar1,uVar9);
      if (999 < local_24) {
        printk(&DAT_002b5ea0,atbm_log,local_24);
      }
      return;
    }
  } while( true );
}

