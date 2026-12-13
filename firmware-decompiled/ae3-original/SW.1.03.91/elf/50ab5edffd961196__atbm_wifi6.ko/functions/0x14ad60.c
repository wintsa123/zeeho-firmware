// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_0014ad60
// address: 0x14ad60
// body: available
// range: 0x14ad60-0x14aea3 inclusive
// range: 0x14aea8-0x14aeeb inclusive
// range: 0x14aef0-0x14af63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ad60(long param_1)

{
  long lVar1;
  long **pplVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long ***ppplVar6;
  long ****pppplVar7;
  long ***ppplVar8;
  long ****local_18;
  long ****local_10;
  int local_8;
  
  lVar1 = param_1 + 0x34;
  _mcount();
  local_8 = 0;
  local_18 = (long ****)&local_18;
  local_10 = (long ****)&local_18;
  uVar5 = _raw_spin_lock_irqsave(lVar1);
  ppplVar6 = *(long ****)(param_1 + 0x20);
  ppplVar8 = (long ***)(param_1 + 0x20);
  if (ppplVar8 != ppplVar6) {
    pppplVar7 = *(long *****)(param_1 + 0x28);
    ppplVar6[1] = (long **)local_10;
    *local_10 = ppplVar6;
    *pppplVar7 = (long ***)&local_18;
    *(long ****)(param_1 + 0x20) = ppplVar8;
    *(long ****)(param_1 + 0x28) = ppplVar8;
    local_8 = local_8 + *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 0;
    local_10 = pppplVar7;
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar5);
LAB_0014adf4:
  if (local_18 == (long ****)0x0 || &local_18 == (long *****)local_18) {
    return;
  }
  do {
    pppplVar7 = local_18;
    iVar4 = local_8 + -1;
    ppplVar8 = *local_18;
    ppplVar6 = local_18[1];
    *local_18 = (long ***)0x0;
    local_18[1] = (long ***)0x0;
    ppplVar8[1] = (long **)ppplVar6;
    *ppplVar6 = (long **)ppplVar8;
    bVar3 = *(byte *)(local_18 + 0x11);
    local_8 = iVar4;
    if ((bVar3 & 7) == 1) {
      *(byte *)(local_18 + 0x11) = bVar3 & 0xf8;
      if (*(short *)(local_18 + 0x16) == 0) {
        *(undefined1 *)(param_1 + 0x59) = 0;
      }
      else {
        uVar5 = _raw_spin_lock_irqsave(lVar1);
        ppplVar8 = pppplVar7[0x19];
        pplVar2 = ppplVar8[1];
        *(long ***)(param_1 + 0x60) = *ppplVar8;
        *(long ***)(param_1 + 0x68) = pplVar2;
        pplVar2 = ppplVar8[3];
        *(long ***)(param_1 + 0x70) = ppplVar8[2];
        *(long ***)(param_1 + 0x78) = pplVar2;
        pplVar2 = ppplVar8[5];
        *(long ***)(param_1 + 0x80) = ppplVar8[4];
        *(long ***)(param_1 + 0x88) = pplVar2;
        pplVar2 = ppplVar8[7];
        *(long ***)(param_1 + 0x90) = ppplVar8[6];
        *(long ***)(param_1 + 0x98) = pplVar2;
        pplVar2 = ppplVar8[9];
        *(long ***)(param_1 + 0xa0) = ppplVar8[8];
        *(long ***)(param_1 + 0xa8) = pplVar2;
        pplVar2 = ppplVar8[0xb];
        *(long ***)(param_1 + 0xb0) = ppplVar8[10];
        *(long ***)(param_1 + 0xb8) = pplVar2;
        pplVar2 = ppplVar8[0xd];
        *(long ***)(param_1 + 0xc0) = ppplVar8[0xc];
        *(long ***)(param_1 + 200) = pplVar2;
        _raw_spin_unlock_irqrestore(lVar1,uVar5);
        if (*(char *)(param_1 + 0x59) != '\0') goto LAB_0014adf4;
        *(undefined1 *)(param_1 + 0x59) = 1;
        __wake_up(param_1 + 0x40,3,1,0);
      }
    }
    else {
      if ((bVar3 & 7) != 2) {
        *(byte *)(local_18 + 0x11) = bVar3 & 0xf8;
        goto LAB_0014adf4;
      }
      *(byte *)(local_18 + 0x11) = bVar3 & 0xf8;
      if (*(short *)(local_18 + 0x16) == 0) {
        *(undefined1 *)(param_1 + 0x5a) = 0;
      }
      else {
        uVar5 = _raw_spin_lock_irqsave(lVar1);
        pplVar2 = pppplVar7[0x19][1];
        *(long ***)(param_1 + 0xd0) = *pppplVar7[0x19];
        *(long ***)(param_1 + 0xd8) = pplVar2;
        _raw_spin_unlock_irqrestore(lVar1,uVar5);
        if (*(char *)(param_1 + 0x5a) != '\0') goto LAB_0014adf4;
        *(undefined1 *)(param_1 + 0x5a) = 1;
        __wake_up(param_1 + 0x40,3,1,0);
      }
    }
    consume_skb(pppplVar7);
    if (local_18 == (long ****)0x0 || &local_18 == (long *****)local_18) {
      return;
    }
  } while( true );
}

