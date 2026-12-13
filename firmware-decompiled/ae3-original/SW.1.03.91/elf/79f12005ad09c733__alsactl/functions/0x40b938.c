// 功能：功能未能确认；可见对 calloc、sprintf 的调用。
// rea decompile_all
// name: FUN_0040b938
// address: 0x40b938
// body: available
// range: 0x40b938-0x40ba33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b938(undefined8 *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  char acStack_10 [16];
  
  pvVar2 = calloc(1,0x68);
  if (pvVar2 == (void *)0x0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)((long)pvVar2 + 0x28) = 0xffffffff;
    *(undefined4 *)((long)pvVar2 + 0x38) = 0xffffffff;
    sprintf(acStack_10,"hw:%u",(ulong)param_2);
    iVar1 = snd_hctl_open((long)pvVar2 + 0x40,acStack_10,0);
    if (-1 < iVar1) {
      iVar1 = snd_hctl_load(*(undefined8 *)((long)pvVar2 + 0x40));
      if (-1 < iVar1) {
        iVar1 = snd_ctl_card_info_malloc((long)pvVar2 + 0x48);
        if (-1 < iVar1) {
          uVar3 = snd_hctl_ctl(*(undefined8 *)((long)pvVar2 + 0x40));
          iVar1 = snd_ctl_card_info(uVar3,*(undefined8 *)((long)pvVar2 + 0x48));
          if (-1 < iVar1) {
            iVar1 = snd_ctl_elem_id_malloc((long)pvVar2 + 0x50);
            if (-1 < iVar1) {
              iVar1 = snd_ctl_elem_info_malloc((long)pvVar2 + 0x58);
              if (-1 < iVar1) {
                iVar1 = snd_ctl_elem_value_malloc((long)pvVar2 + 0x60);
                if (-1 < iVar1) {
                  *param_1 = pvVar2;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
    FUN_0040b870(pvVar2);
  }
  return iVar1;
}

