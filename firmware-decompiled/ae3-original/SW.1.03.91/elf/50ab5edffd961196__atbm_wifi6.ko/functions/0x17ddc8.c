// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: atbm_sdio_rx_bh
// address: 0x17ddc8
// body: available
// range: 0x17ddc8-0x17de43 inclusive
// range: 0x17de48-0x17dec3 inclusive
// range: 0x17dec8-0x17df6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_sdio_rx_bh(long param_1)

{
  long lVar1;
  long ***ppplVar2;
  long ***ppplVar3;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  long ****pppplVar7;
  long ***ppplVar8;
  long ****local_50;
  long ****local_48;
  int local_40;
  long local_38 [2];
  code *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 local_8;
  
  _mcount();
  if (*(char *)(param_1 + 0x768) == '\0') {
    lVar1 = param_1 + 0x57c;
    ppplVar2 = (long ***)(param_1 + 0x568);
    local_40 = 0;
    local_50 = (long ****)&local_50;
    local_48 = (long ****)&local_50;
    uVar6 = _raw_spin_lock_irqsave(lVar1);
    *(undefined1 *)(param_1 + 0x1458) = 1;
    ppplVar8 = *(long ****)(param_1 + 0x568);
    do {
      if (ppplVar2 != ppplVar8) {
        pppplVar7 = *(long *****)(param_1 + 0x570);
        ppplVar8[1] = (long **)local_48;
        *local_48 = ppplVar8;
        *pppplVar7 = (long ***)&local_50;
        *ppplVar2 = (long **)ppplVar2;
        *(long ****)(param_1 + 0x570) = ppplVar2;
        local_40 = local_40 + *(int *)(param_1 + 0x578);
        *(undefined4 *)(param_1 + 0x578) = 0;
        local_48 = pppplVar7;
      }
      _raw_spin_unlock_irqrestore(lVar1,uVar6);
      local_20 = 0;
      local_38[0] = param_1;
LAB_0017ded0:
      pppplVar7 = local_50;
      if (&local_50 != (long *****)local_50 && local_50 != (long ****)0x0) {
        local_40 = local_40 + -1;
        ppplVar8 = *local_50;
        ppplVar3 = local_50[1];
        *local_50 = (long ***)0x0;
        pppplVar7[1] = (long ***)0x0;
        ppplVar8[1] = (long **)ppplVar3;
        *ppplVar3 = (long **)ppplVar8;
        if ((((*(int *)(param_1 + 0x75c) == 0) && (*(int *)(param_1 + 0x778) == 0)) &&
            (*(long *)(param_1 + 0x770) != 0)) && (*(int *)(param_1 + 0x624) != 0))
        goto code_r0x0017df1c;
        goto LAB_0017dec8;
      }
      uVar6 = _raw_spin_lock_irqsave(lVar1);
      ppplVar8 = (long ***)*ppplVar2;
    } while (ppplVar8 != ppplVar2);
    *(undefined1 *)(param_1 + 0x1458) = 0;
    _raw_spin_unlock_irqrestore(lVar1,uVar6);
  }
  else {
    (**(code **)(*(long *)(param_1 + 0x5c0) + 0x30))(*(undefined8 *)(param_1 + 0x5c8));
    local_8 = 0;
    local_28 = atbm_rx_tasklet_process_encap;
    local_1f = 1;
    local_38[0] = param_1;
    FUN_0017da30(local_38);
    (**(code **)(*(long *)(param_1 + 0x5c0) + 0x38))(*(undefined8 *)(param_1 + 0x5c8));
  }
  return;
code_r0x0017df1c:
  cVar5 = atbm_rx_tasklet_process_encap(local_38,pppplVar7);
  if (cVar5 == '\0') {
    if (((ulong)pppplVar7[0x11] & 7) != 7) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x17df44);
      (*pcVar4)();
    }
LAB_0017dec8:
    consume_skb(pppplVar7);
  }
  goto LAB_0017ded0;
}

