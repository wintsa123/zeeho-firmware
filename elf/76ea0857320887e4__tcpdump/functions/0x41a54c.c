// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0041a54c
// address: 0x41a54c
// body: available
// range: 0x41a54c-0x41a7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a54c(long param_1,char *param_2,char *param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
LAB_0041a588:
  while( true ) {
    if (param_3 <= param_2) {
      return;
    }
    cVar1 = *param_2;
    pcVar8 = param_2 + 1;
    pcVar6 = *(code **)(param_1 + 0x98);
    if (cVar1 != '\0') break;
    pcVar5 = " sub-pad1";
LAB_0041a5c4:
    (*pcVar6)(param_1,pcVar5);
    param_2 = pcVar8;
  }
  if (param_3 != pcVar8) {
    bVar2 = param_2[1];
    pcVar5 = param_2 + 2;
    pcVar8 = pcVar5 + bVar2;
    if (param_3 < pcVar8) goto LAB_0041a77c;
    if (cVar1 == '\x02') {
      (*pcVar6)(param_1," sub-diversity");
      if (bVar2 == 0) {
        (**(code **)(param_1 + 0x98))(param_1," empty");
        param_2 = pcVar5;
      }
      else {
        pcVar7 = " ";
        for (; pcVar8 != pcVar5; pcVar5 = pcVar5 + 1) {
          pcVar6 = *(code **)(param_1 + 0x98);
          uVar4 = FUN_0046c6ac(&DAT_004774e8,"%u",*pcVar5);
          (*pcVar6)(param_1,"%s%s",pcVar7,uVar4);
          pcVar7 = "-";
        }
        param_2 = pcVar8;
        if (param_4 != '\b' && param_4 != '\r') {
          (**(code **)(param_1 + 0x98))(param_1," (bogus)");
        }
      }
      goto LAB_0041a588;
    }
    if (cVar1 != '\x03') {
      if (cVar1 == '\x01') {
        pcVar5 = " sub-padn";
        goto LAB_0041a5c4;
      }
      (*pcVar6)(param_1," sub-unknown-0x%02x");
      param_2 = pcVar8;
      goto LAB_0041a588;
    }
    (*pcVar6)(param_1," sub-timestamp");
    pcVar6 = *(code **)(param_1 + 0x98);
    if (param_4 != '\x04') {
      if (param_4 == '\x05') {
        if (bVar2 < 8) goto LAB_0041a77c;
        uVar3 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
        uVar4 = FUN_0041a3e8(uVar3 >> 0x10 | uVar3 << 0x10);
        (*pcVar6)(param_1,&DAT_00475c00,uVar4);
        pcVar6 = *(code **)(param_1 + 0x98);
        uVar3 = (*(uint *)(param_2 + 6) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 6) & 0xff00ff) << 8;
        uVar4 = FUN_0041a3e8(uVar3 >> 0x10 | uVar3 << 0x10);
        (*pcVar6)(param_1,&DAT_00477584,uVar4);
        param_2 = pcVar8;
      }
      else {
        (*pcVar6)(param_1," (bogus)");
        param_2 = pcVar8;
      }
      goto LAB_0041a588;
    }
    if (3 < bVar2) {
      uVar3 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
      uVar4 = FUN_0041a3e8(uVar3 >> 0x10 | uVar3 << 0x10);
      (*pcVar6)(param_1,&DAT_00475c00,uVar4);
      param_2 = pcVar8;
      goto LAB_0041a588;
    }
  }
LAB_0041a77c:
                    /* WARNING: Could not recover jumptable at 0x0041a7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  return;
}

