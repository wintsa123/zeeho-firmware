// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: FUN_00101ce0
// address: 0x101ce0
// body: available
// range: 0x101ce0-0x101ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a29a607656aee99c0d4657df8181228fc5969044570aae2a9d8b9081e1504e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101ce0(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  long extraout_x1;
  char *pcVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  char *local_8;
  
  if (*(char *)(param_2 + 2) == '\0') goto LAB_00101d24;
  pcVar5 = "--%s can be specified only once";
  pcVar7 = *(code **)(_xt_params + 0x28);
  while( true ) {
    (*pcVar7)(2,pcVar5,param_3);
    param_2 = extraout_x1;
LAB_00101d24:
    pcVar5 = _optarg;
    pcVar6 = *(char **)(param_1 + (long)_optind * 8);
    if (((pcVar6 != (char *)0x0) && (cVar1 = *pcVar6, cVar1 != '-')) && (cVar1 != '!')) break;
    pcVar5 = "--%s requires two args.";
    pcVar7 = *(code **)(_xt_params + 0x28);
  }
  sVar3 = strlen(_optarg);
  if (0x1f < sVar3) {
    (**(code **)(_xt_params + 0x28))(2,"setname `%s\' too long, max %d characters.",pcVar5,0x1f);
  }
  FUN_0010151c(pcVar5,param_2);
  pcVar5 = strdup(*(char **)(param_1 + (long)_optind * 8));
  local_8 = pcVar5;
LAB_00101df0:
  do {
    auVar8._1_7_ = 0;
    auVar8[0] = *(byte *)(param_2 + 2);
    auVar8._8_8_ = local_8;
    if (*(byte *)(param_2 + 2) < 6) goto LAB_00101ea4;
    if (local_8 == (char *)0x0) {
LAB_00101ea8:
      free(pcVar5);
      _optind = _optind + 1;
      return;
    }
    uVar4 = (**(code **)(_xt_params + 0x28))(2,"Can\'t be more src/dst options than %i.",6);
    while( true ) {
      *(char *)(param_2 + 2) = (char)uVar4 + '\x01';
      pcVar6 = strsep(&local_8,",");
      iVar2 = strncmp(pcVar6,"src",3);
      if (iVar2 == 0) break;
      iVar2 = strncmp(pcVar6,"dst",3);
      if (iVar2 == 0) goto LAB_00101df0;
      auVar8 = (**(code **)(_xt_params + 0x28))
                         (2,"You must spefify (the comma separated list of) \'src\' or \'dst\'.");
LAB_00101ea4:
      uVar4 = auVar8._0_8_;
      if (auVar8._8_8_ == 0) goto LAB_00101ea8;
    }
    *(byte *)(param_2 + 3) =
         (byte)(1 << (ulong)(*(byte *)(param_2 + 2) & 0x1f)) | *(byte *)(param_2 + 3);
  } while( true );
}

