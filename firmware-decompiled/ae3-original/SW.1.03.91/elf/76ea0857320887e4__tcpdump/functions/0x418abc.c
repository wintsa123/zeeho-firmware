// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00418abc
// address: 0x418abc
// body: available
// range: 0x418abc-0x418d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00418abc(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  FILE *__stream;
  char *pcVar4;
  undefined8 uVar5;
  uint *puVar6;
  ulong unaff_x25;
  int local_210;
  uint local_20c;
  byte local_208 [256];
  char acStack_108 [264];
  
  param_2 = param_2 & 0xffff;
  param_3 = param_3 & 0xff;
  uVar2 = param_3 | param_2 << 8;
  if (DAT_004bb3b8 == 0) goto LAB_00418b40;
  DAT_004bb3b8 = 0;
  if (*(int *)(param_1 + 0x10) != 0) goto LAB_00418b40;
  __stream = fopen64("/etc/atalk.names","r");
  if (__stream == (FILE *)0x0) goto LAB_00418b40;
  unaff_x25 = 0x800000401;
  do {
    while (pcVar4 = fgets((char *)local_208,0x100,__stream), pcVar4 != (char *)0x0) {
      if ((0x23 < local_208[0]) || ((unaff_x25 >> ((ulong)local_208[0] & 0x3f) & 1) == 0)) {
        iVar3 = __isoc99_sscanf(local_208,"%d.%d %256s",&local_210,&local_20c,acStack_108);
        if (iVar3 != 3) goto LAB_00418c48;
        local_20c = local_20c | local_210 << 8;
        goto LAB_00418bf0;
      }
    }
    fclose(__stream);
LAB_00418b40:
    uVar1 = param_3 | param_2 << 8 & 0xfff;
    puVar6 = (uint *)(&DAT_005eea50 + (long)(int)uVar1 * 0x18);
    while (*(uint **)(puVar6 + 4) != (uint *)0x0) {
      if (*puVar6 == uVar2) {
        return *(char **)(puVar6 + 2);
      }
      puVar6 = *(uint **)(puVar6 + 4);
    }
    __stream = (FILE *)(&DAT_005eea50 + (long)(int)(uVar1 | 0xff) * 0x18);
    while ((FILE *)__stream->_IO_read_end != (FILE *)0x0) {
      if (__stream->_flags == (uVar2 | 0xff)) {
        *puVar6 = uVar2;
        uVar5 = FUN_00410790(param_1);
        pcVar4 = __stream->_IO_read_ptr;
        *(undefined8 *)(puVar6 + 4) = uVar5;
        snprintf(acStack_108,0x101,"%s.%d",pcVar4,param_3);
        goto LAB_00418cec;
      }
      __stream = (FILE *)__stream->_IO_read_end;
    }
    *puVar6 = uVar2;
    uVar5 = FUN_00410790(param_1);
    *(undefined8 *)(puVar6 + 4) = uVar5;
    if (param_3 == 0xff) {
      snprintf(acStack_108,0x101,"%d",param_2);
    }
    else {
      snprintf(acStack_108,0x101,"%d.%d",param_2,param_3);
    }
LAB_00418cec:
    pcVar4 = strdup(acStack_108);
    *(char **)(puVar6 + 2) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      return pcVar4;
    }
    do {
      (**(code **)(param_1 + 0xa0))(param_1,"ataddr_string: strdup(nambuf)");
LAB_00418c48:
      iVar3 = __isoc99_sscanf(local_208,"%d %256s",&local_210,acStack_108);
      if (iVar3 != 2) break;
      local_20c = local_210 << 8 | 0xff;
LAB_00418bf0:
      puVar6 = (uint *)(&DAT_005eea50 + (long)(int)(local_20c & 0xfff) * 0x18);
      while (*(uint **)(puVar6 + 4) != (uint *)0x0) {
        puVar6 = *(uint **)(puVar6 + 4);
      }
      *puVar6 = local_20c;
      uVar5 = FUN_00410790(param_1);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      pcVar4 = strdup(acStack_108);
      *(char **)(puVar6 + 2) = pcVar4;
    } while (pcVar4 == (char *)0x0);
  } while( true );
}

