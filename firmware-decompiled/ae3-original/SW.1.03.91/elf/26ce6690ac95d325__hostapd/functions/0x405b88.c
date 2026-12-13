// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00405b88
// address: 0x405b88
// body: available
// range: 0x405b88-0x405d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405b88(char *param_1,undefined8 *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  FILE *__stream;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 auStack_88 [8];
  byte local_80 [128];
  
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    FUN_00427ff0(5,"MAC list file \'%s\' not found.",param_1);
  }
  else {
    iVar6 = 0;
LAB_00405bc8:
    do {
      do {
        do {
          pcVar4 = fgets((char *)local_80,0x80,__stream);
          if (pcVar4 == (char *)0x0) {
            fclose(__stream);
            if ((void *)*param_2 != (void *)0x0) {
              qsort((void *)*param_2,(long)*param_3,0x90,(__compar_fn_t)&LAB_004072fc);
            }
            return 0;
          }
          iVar6 = iVar6 + 1;
        } while (local_80[0] == 0x23);
        for (pbVar5 = local_80; *pbVar5 != 0; pbVar5 = pbVar5 + 1) {
          if (*pbVar5 == 10) {
            *pbVar5 = 0;
            break;
          }
        }
      } while (local_80[0] == 0);
      bVar2 = local_80[0] == 0x2d;
      if (bVar2) {
        pbVar5 = local_80 + 1;
      }
      else {
        pbVar5 = local_80;
      }
      iVar3 = FUN_00426a44(pbVar5,auStack_88);
      if (iVar3 != 0) {
        FUN_00427ff0(5,"Invalid MAC address \'%s\' at line %d in \'%s\'",pbVar5,iVar6,param_1);
        break;
      }
      if (bVar2) {
        FUN_004073fc(param_2,param_3,auStack_88);
        goto LAB_00405bc8;
      }
      for (pbVar5 = local_80; ((*pbVar5 & 0xdf) != 0 && (*pbVar5 != 9)); pbVar5 = pbVar5 + 1) {
      }
      for (; bVar1 = *pbVar5, bVar1 == 0x20 || bVar1 == 9; pbVar5 = pbVar5 + 1) {
      }
      iVar3 = 0;
      if (bVar1 != 0) {
        iVar3 = atoi((char *)pbVar5);
      }
      iVar3 = FUN_0040731c(param_2,param_3,iVar3,auStack_88);
    } while (-1 < iVar3);
    fclose(__stream);
  }
  return 0xffffffff;
}

