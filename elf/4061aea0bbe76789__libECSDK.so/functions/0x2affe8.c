// 功能：功能未能确认；可见对 qrcodegen_encodeText 的调用。
// rea decompile_all
// name: genQrCodeBegin
// address: 0x2affe8
// body: available
// range: 0x2affe8-0x2b026f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int genQrCodeBegin(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_f70 [3920];
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_c;
  char local_5;
  uint local_4;
  
  if (param_1 == 0) {
    puts("genQrCodeBegin text is NULL!");
    iVar1 = -1;
  }
  else if (DAT_0053d170 == '\0') {
    memset(&local_20,0,0x10);
    if (param_2 == (int *)0x0) {
      local_20 = 0;
      local_1c = 1;
      local_18 = 0x28;
      local_14 = -1;
    }
    else {
      local_20 = *param_2;
      if (local_20 < 0) {
        local_20 = 0;
      }
      if (param_2[1] == 0) {
        local_1c = 1;
      }
      else {
        local_1c = param_2[1];
      }
      local_18 = param_2[2];
      if (0x28 < local_18) {
        local_18 = 0x28;
      }
      local_14 = param_2[3];
    }
    memset(&DAT_004f0c58,0,0xc);
    if (param_3 != (int *)0x0) {
      DAT_004f0c58 = *param_3;
      DAT_004f0c5c = param_3[1];
      DAT_004f0c60 = param_3[2];
    }
    DAT_0053d178 = malloc(0xf4e);
    if (DAT_0053d178 == (void *)0x0) {
      puts("genQrCodeBegin malloc failed!");
      iVar1 = -3;
    }
    else {
      local_5 = qrcodegen_encodeText
                          (param_1,auStack_f70,DAT_0053d178,local_20,local_1c,local_18,local_14,1);
      if (local_5 == '\0') {
        DAT_0053d170 = '\0';
        puts("genQrCodeBegin failed!");
        iVar1 = -4;
      }
      else {
        DAT_0053d170 = '\x01';
        local_c = DAT_004f0c58;
        local_4 = DAT_004f0c58 * 3;
        if ((local_4 & 3) != 0) {
          local_4 = (local_4 & 0xfffffffc) + 4;
        }
        puts("genQrCodeBegin success!");
        iVar1 = local_4 * local_c + 0x36;
      }
    }
  }
  else {
    puts("genQrCodeBegin has executed!");
    iVar1 = -2;
  }
  return iVar1;
}

