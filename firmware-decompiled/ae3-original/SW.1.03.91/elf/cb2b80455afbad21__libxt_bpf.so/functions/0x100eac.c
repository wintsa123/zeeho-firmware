// 功能：功能未能确认；可见对 __isoc99_sscanf、strchr 的调用。
// rea decompile_all
// name: FUN_00100eac
// address: 0x100eac
// body: available
// range: 0x100eac-0x10103b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ddf2fe9f31730f68b3489f77cf145bf1786a298faef7630a78fff82f082cefe6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100eac(long param_1,undefined2 *param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 auVar6 [12];
  char local_3;
  ushort local_2;
  
  uVar2 = __isoc99_sscanf(param_3,"%hu%c",&local_2,&local_3);
  if (((int)uVar2 == 2) && (local_3 == ',')) {
    auVar6._8_2_ = local_2;
    auVar6._0_8_ = uVar2;
    auVar6._10_2_ = 0;
    if (local_2 != 0) goto LAB_00100f3c;
    pcVar4 = *(code **)(_xt_params + 0x28);
    pcVar3 = "bpf: illegal zero length program";
    goto LAB_00100f38;
  }
  pcVar3 = "bpf: error parsing program length";
  pcVar4 = *(code **)(_xt_params + 0x28);
LAB_00100f10:
  do {
    uVar2 = 2;
LAB_00100f38:
    while( true ) {
      auVar6 = (*pcVar4)(uVar2,pcVar3);
LAB_00100f3c:
      uVar2 = auVar6._0_8_;
      uVar5 = 0;
      if (auVar6._8_4_ < 0x41) break;
      pcVar4 = *(code **)(_xt_params + 0x28);
      pcVar3 = "bpf: number of instructions exceeds maximum";
    }
    while( true ) {
      pcVar3 = strchr(param_3,0x2c);
      if ((pcVar3 == (char *)0x0) || (param_3 = pcVar3 + 1, pcVar3[1] == '\0')) break;
      if ((int)(uint)local_2 <= (int)uVar5) {
        pcVar3 = "bpf: real program length exceeds the encoded length parameter";
        pcVar4 = *(code **)(_xt_params + 0x28);
        goto LAB_00100f10;
      }
      iVar1 = __isoc99_sscanf(param_3,"%hu %hhu %hhu %u,",param_1,param_1 + 2,param_1 + 3,
                              param_1 + 4);
      if (iVar1 != 4) {
        (**(code **)(_xt_params + 0x28))(2,"bpf: error at instr %d",uVar5);
      }
      uVar5 = uVar5 + 1;
      param_1 = param_1 + 8;
    }
    if (uVar5 == local_2) {
      *param_2 = (short)uVar5;
      return;
    }
    pcVar3 = "bpf: parsed program length is less than the encoded length parameter";
    pcVar4 = *(code **)(_xt_params + 0x28);
  } while( true );
}

