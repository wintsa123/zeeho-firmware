// 功能：功能未能确认；可见对 _mcount、mmc_io_rw_direct 的调用。
// rea decompile_all
// name: sdio_claim_irq
// address: 0x111918
// body: available
// range: 0x111918-0x11197b inclusive
// range: 0x111980-0x111a2b inclusive
// range: 0x111a30-0x111a73 inclusive
// range: 0x111a78-0x111a7b inclusive
// range: 0x111a80-0x111a87 inclusive
// range: 0x111a8c-0x111ab3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sdio_claim_irq(long *param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  byte local_1;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111a7c);
    (*pcVar2)();
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111a84);
    (*pcVar2)();
  }
  if (param_1[0x57] != 0) {
    return 0xfffffff0;
  }
  uVar3 = mmc_io_rw_direct(*param_1,0,0,4,0,&local_1);
  if (uVar3 != 0) {
    return (ulong)uVar3;
  }
  local_1 = (byte)(1 << (ulong)(*(uint *)(param_1 + 0x58) & 0x1f)) | local_1 | 1;
  uVar3 = mmc_io_rw_direct(*param_1,1,0,4,local_1,0);
  if (uVar3 != 0) {
    return (ulong)uVar3;
  }
  param_1[0x57] = param_2;
  lVar7 = *(long *)*param_1;
  if ((*(byte *)(lVar7 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111a88);
    (*pcVar2)();
  }
  iVar1 = *(int *)(lVar7 + 0x454);
  *(int *)(lVar7 + 0x454) = iVar1 + 1;
  if (iVar1 == 0) {
    if ((*(uint *)(lVar7 + 0x318) >> 0x11 & 1) == 0) {
      lVar5 = *(long *)(lVar7 + 0x58);
      *(undefined4 *)(lVar7 + 0x464) = 0;
      if (lVar5 == 0) {
        lVar5 = *(long *)(lVar7 + 0x18);
      }
      uVar4 = kthread_create_on_node(FUN_001116e0,lVar7,0xffffffff,"ksdioirqd/%s",lVar5);
      if (uVar4 < 0xfffffffffffff001) {
        wake_up_process();
        uVar6 = 0;
        *(ulong *)(lVar7 + 0x458) = uVar4;
        goto LAB_00111a68;
      }
      *(ulong *)(lVar7 + 0x458) = uVar4;
      *(int *)(lVar7 + 0x454) = *(int *)(lVar7 + 0x454) + -1;
      if ((int)uVar4 != 0) {
        uVar6 = uVar4 & 0xffffffff;
        param_1[0x57] = 0;
        goto LAB_00111a68;
      }
    }
    else if ((*(uint *)(lVar7 + 0x314) >> 3 & 1) != 0) {
      (**(code **)(*(long *)(lVar7 + 0x2c0) + 0x30))(lVar7,1);
    }
  }
  uVar6 = 0;
LAB_00111a68:
  FUN_00111888(*param_1);
  return uVar6;
}

