// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// rea decompile_all
// name: rtnl_netem_set_delay_distribution
// address: 0x141d38
// body: available
// range: 0x141d38-0x141f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x141dac to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_netem_set_delay_distribution(undefined8 param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  int *piVar5;
  void *pvVar6;
  __ssize_t _Var7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char local_148 [8];
  size_t local_140;
  char *local_138;
  char *local_130;
  undefined *local_128 [5];
  char acStack_100 [256];
  
  lVar2 = rtnl_tc_data();
  if (lVar2 == 0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x36f,
            "rtnl_netem_set_delay_distribution");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x36f,"rtnl_netem_set_delay_distribution");
  }
  local_140 = 0x800;
  builtin_strncpy(local_148,".dist",6);
  local_128[0] = PTR_DAT_0016b900;
  local_128[1] = PTR_DAT_0016b908;
  local_128[2] = PTR_s__usr_lib_tc__0016b910;
  local_128[3] = PTR_s__usr_lib64_tc__0016b918;
  local_128[4] = PTR_s__usr_local_lib_tc__0016b920;
  pcVar3 = strstr(param_2,local_148);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 == 5)) {
    strcpy(local_148,"");
  }
  lVar8 = 0;
  do {
    snprintf(acStack_100,0xff,"%s%s%s",local_128[lVar8],param_2,local_148);
    __stream = fopen64(acStack_100,"re");
    if (__stream != (FILE *)0x0) {
      pvVar6 = calloc(0x10000,2);
      *(void **)(lVar2 + 0x38) = pvVar6;
      uVar9 = 0;
      local_138 = calloc(1,local_140 + 1);
      do {
        do {
          _Var7 = getline(&local_138,&local_140,__stream);
          if (_Var7 == -1) {
            free(local_138);
            *(long *)(lVar2 + 0x40) = (long)(int)uVar9;
            *(uint *)(lVar2 + 0x18) = *(uint *)(lVar2 + 0x18) | 0x2000;
            fclose(__stream);
            return 0;
          }
        } while (*local_138 == '#' || *local_138 == '\n');
        uVar10 = -(uVar9 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
        pcVar3 = local_138;
        while (lVar8 = strtol(pcVar3,&local_130,0), local_130 != pcVar3) {
          if (0xffff < (int)uVar9) {
            free(local_138);
            fclose(__stream);
            return -7;
          }
          uVar9 = (ulong)((int)uVar9 + 1);
          *(short *)(*(long *)(lVar2 + 0x38) + uVar10) = (short)lVar8;
          uVar10 = uVar10 + 2;
          pcVar3 = local_130;
        }
      } while( true );
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 5);
  piVar5 = __errno_location();
  iVar1 = nl_syserr2nlerr(*piVar5);
  return -iVar1;
}

