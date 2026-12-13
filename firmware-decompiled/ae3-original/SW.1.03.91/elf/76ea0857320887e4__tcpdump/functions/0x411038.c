// 功能：功能未能确认；可见对 gethostbyaddr、strdup 的调用。
// rea decompile_all
// name: FUN_00411038
// address: 0x411038
// body: available
// range: 0x411038-0x41113b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00411038(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  hostent *phVar3;
  char *pcVar4;
  code *pcVar5;
  undefined8 *__s1;
  undefined8 *puVar6;
  undefined8 local_40;
  ulong uStack_38;
  undefined1 auStack_30 [48];
  
  local_40 = *param_2;
  uStack_38 = param_2[1];
  __s1 = (undefined8 *)(&DAT_0053ea48 + (uStack_38 >> 0x30 & 0xfff) * 0x20);
  do {
    puVar6 = (undefined8 *)__s1[3];
    if (puVar6 == (undefined8 *)0x0) {
      *__s1 = local_40;
      __s1[1] = uStack_38;
      uVar2 = FUN_00410fb4(param_1);
      __s1[3] = uVar2;
      if ((*(int *)(param_1 + 0x10) == 0) &&
         (phVar3 = gethostbyaddr(&local_40,0x10,10), phVar3 != (hostent *)0x0)) {
        pcVar4 = strdup(phVar3->h_name);
        __s1[2] = pcVar4;
        if (pcVar4 != (char *)0x0) {
          if ((*(int *)(param_1 + 0x14) != 0) &&
             (pcVar4 = strchr(pcVar4,0x2e), pcVar4 != (char *)0x0)) {
            *pcVar4 = '\0';
          }
LAB_004110d8:
          return (char *)__s1[2];
        }
        pcVar5 = *(code **)(param_1 + 0xa0);
        pcVar4 = "getname6: strdup(hp->h_name)";
      }
      else {
        pcVar4 = (char *)FUN_0041127c(param_2,auStack_30,0x2e);
        pcVar4 = strdup(pcVar4);
        __s1[2] = pcVar4;
        if (pcVar4 != (char *)0x0) {
          return pcVar4;
        }
        pcVar4 = "getname6: strdup(cp)";
        pcVar5 = *(code **)(param_1 + 0xa0);
      }
      (*pcVar5)(param_1,pcVar4);
    }
    iVar1 = memcmp(__s1,&local_40,0x10);
    if (iVar1 == 0) goto LAB_004110d8;
    __s1 = puVar6;
  } while( true );
}

