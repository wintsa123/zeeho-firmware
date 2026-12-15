// 功能：功能未能确认；可见对 fputs、strlen 的调用。
// rea decompile_all
// name: FUN_00101d48
// address: 0x101d48
// body: available
// range: 0x101d48-0x101f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae8dca6d6cb204fca019760085dcc6355103a1b512d6e31e64f4dbe7a2f555ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101d48(int param_1,char **param_2,int param_3,undefined4 *param_4,undefined8 param_5,
            undefined8 *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *__s1;
  char *pcVar5;
  code *pcVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  char *local_8;
  
  puVar7 = (uint *)*param_6;
  if (param_1 != 0x31) {
    if (param_1 != 0x32) {
      return 1;
    }
    fputs("--set option deprecated, please use --match-set\n",_stderr);
  }
  puVar9 = puVar7 + 8;
  if (puVar7[9] == 0) goto LAB_00101dc8;
  pcVar5 = "--match-set can be specified only once";
  pcVar6 = *(code **)(_xt_params + 0x28);
LAB_00101dc0:
  while( true ) {
    (*pcVar6)(2,pcVar5);
LAB_00101dc8:
    if (param_3 != 0) {
      puVar9[1] = 4;
    }
    pcVar5 = _optarg;
    param_3 = 0x113000;
    if (((param_2[_optind] != (char *)0x0) && (cVar1 = *param_2[_optind], cVar1 != '-')) &&
       (cVar1 != '!')) break;
    pcVar5 = "--match-set requires two args.";
    pcVar6 = *(code **)(_xt_params + 0x28);
  }
  sVar4 = strlen(_optarg);
  if (0x1f < sVar4) {
    (**(code **)(_xt_params + 0x28))(2,"setname `%s\' too long, max %d characters.",pcVar5,0x1f);
  }
  FUN_00101728(pcVar5,puVar9);
  puVar9 = (uint *)&DAT_00102ae5;
  puVar7 = puVar7 + 9;
  iVar8 = 0;
  pcVar5 = strdup(param_2[_optind]);
  param_2 = &local_8;
  local_8 = pcVar5;
  do {
    if (local_8 == (char *)0x0 || 4 < iVar8) {
      if (local_8 == (char *)0x0) {
        free(pcVar5);
        _optind = _optind + 1;
        *param_4 = 1;
        return 1;
      }
      (**(code **)(_xt_params + 0x28))(2,"Can\'t be more src/dst options than %i.",6);
    }
    __s1 = strsep(param_2,",");
    iVar2 = strncmp(__s1,"src",3);
    if (iVar2 == 0) {
      uVar3 = *puVar7 | 1;
    }
    else {
      iVar2 = strncmp(__s1,"dst",3);
      if (iVar2 != 0) break;
      uVar3 = *puVar7 | 2;
    }
    *puVar7 = uVar3;
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 1;
  } while( true );
  pcVar5 = "You must spefify (the comma separated list of) \'src\' or \'dst\'.";
  pcVar6 = *(code **)(_xt_params + 0x28);
  goto LAB_00101dc0;
}

