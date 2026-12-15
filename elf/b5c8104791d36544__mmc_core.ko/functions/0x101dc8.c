// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: mmc_interrupt_hpi
// address: 0x101dc8
// body: available
// range: 0x101dc8-0x101e53 inclusive
// range: 0x101e58-0x101f17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_interrupt_hpi(long *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  uint local_4;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x101ed4);
    (*pcVar1)();
  }
  if ((char)param_1[0x7d] == '\0') {
    lVar3 = *(long *)(*param_1 + 0x58);
    if (lVar3 == 0) {
      lVar3 = *(long *)(*param_1 + 0x18);
    }
    printk(&DAT_00116090,lVar3);
    iVar2 = 1;
  }
  else {
    __mmc_claim_host(*param_1,0);
    iVar2 = mmc_send_status(param_1,&local_4);
    if (iVar2 == 0) {
      switch(local_4 >> 9 & 0xf) {
      case 0:
      case 1:
      case 3:
      case 4:
        break;
      default:
        iVar2 = -0x16;
        break;
      case 7:
        iVar2 = mmc_send_hpi_cmd(param_1,&local_4);
        if (iVar2 == 0) {
          lVar3 = __msecs_to_jiffies(*(undefined1 *)((long)param_1 + 0x412));
          lVar3 = _jiffies + lVar3;
          do {
            iVar2 = mmc_send_status(param_1,&local_4);
            if (iVar2 != 0) {
              if (lVar3 - _jiffies < 0) {
                iVar2 = -0x6e;
              }
              goto switchD_00101e50_caseD_0;
            }
            iVar2 = 0;
            if ((local_4 >> 9 & 0xf) == 4) goto switchD_00101e50_caseD_0;
          } while (-1 < lVar3 - _jiffies);
          iVar2 = -0x6e;
        }
      }
    }
    else {
      lVar3 = *(long *)(*param_1 + 0x58);
      if (lVar3 == 0) {
        lVar3 = *(long *)(*param_1 + 0x18);
      }
      printk(&DAT_001160b0,lVar3);
    }
switchD_00101e50_caseD_0:
    mmc_release_host(*param_1);
  }
  return iVar2;
}

