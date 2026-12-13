// 功能：功能未能确认；可见对 is_trusted_path_normalize、is_dst 的调用。
// rea decompile_all
// name: _dl_dst_substitute
// address: 0x106af0
// body: available
// range: 0x106af0-0x106d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char * _dl_dst_substitute(long param_1,byte *param_2,char *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  char *extraout_x9;
  char *extraout_x9_00;
  char *extraout_x9_01;
  char *__dest;
  char *extraout_x9_02;
  char *extraout_x9_03;
  byte *pbVar9;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long lVar10;
  int extraout_w11;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  
  pbVar11 = param_2 + 1;
  bVar3 = false;
  uVar7 = (ulong)*param_2;
  pcVar8 = param_3;
  pbVar9 = param_2;
  pbVar12 = pbVar11;
  pcVar13 = param_3;
  if (*param_2 == 0x24) goto LAB_00106b74;
LAB_00106b48:
  do {
    *pcVar8 = (char)uVar7;
    pcVar6 = pcVar8 + 1;
    bVar1 = pbVar9[1];
    uVar7 = (ulong)bVar1;
    if ((param_4 == 0) || (bVar1 != 0x3a)) {
joined_r0x00106b60:
      do {
        pcVar8 = pcVar6;
        if (bVar1 == 0) {
LAB_00106be8:
          if (bVar3) {
            cVar4 = is_trusted_path_normalize(pcVar13,(long)pcVar8 - (long)pcVar13);
            pcVar8 = extraout_x9_03;
            if (cVar4 == '\0') {
              pcVar8 = pcVar13;
            }
          }
          *pcVar8 = '\0';
          return param_3;
        }
LAB_00106b68:
        pbVar11 = pbVar12 + 1;
        pbVar9 = pbVar12;
        pbVar12 = pbVar11;
        if ((int)uVar7 != 0x24) goto LAB_00106b48;
LAB_00106b74:
        pcVar8 = pcVar13;
        uVar5 = is_dst(param_2,pbVar11,"ORIGIN",param_4,__libc_enable_secure);
        pcVar13 = pcVar8;
        if (uVar5 == 0) {
          uVar5 = is_dst(param_2,pbVar11,"PLATFORM");
          if (uVar5 != 0) {
            pcVar6 = DAT_0012bcd0;
            __dest = extraout_x9_00;
            lVar10 = extraout_x10_00;
            goto LAB_00106ba0;
          }
          uVar5 = is_dst(param_2,pbVar11,&DAT_00119448);
          __dest = extraout_x9_01;
          lVar10 = extraout_x10_01;
          if (uVar5 != 0) {
            pcVar6 = "lib";
            goto LAB_00106ba0;
          }
LAB_00106c74:
          *__dest = '$';
          bVar1 = *(byte *)(lVar10 + 1);
          uVar7 = (ulong)bVar1;
          pcVar6 = __dest + 1;
          pbVar12 = pbVar11;
          goto joined_r0x00106b60;
        }
        bVar3 = false;
        pcVar6 = *(char **)(param_1 + 0x338);
        __dest = extraout_x9;
        lVar10 = extraout_x10;
        if (extraout_w11 != 0) {
          bVar3 = (*(byte *)(param_1 + 0x314) & 3) == 0;
        }
LAB_00106ba0:
        if (pcVar6 + -1 < (char *)0xfffffffffffffffd || pcVar6 == (char *)0xfffffffffffffffe) {
          pcVar6 = stpcpy(__dest,pcVar6);
          bVar1 = pbVar11[uVar5];
          uVar7 = (ulong)bVar1;
          pbVar12 = pbVar11 + uVar5;
          goto joined_r0x00106b60;
        }
        if (uVar5 < 2) goto LAB_00106c74;
        pbVar12 = pbVar11 + uVar5;
        if (*pbVar12 == 0) goto LAB_00106be8;
        bVar2 = false;
        if (*pbVar12 == 0x3a) {
          bVar2 = param_4 != 0;
        }
        while (!bVar2) {
          pbVar12 = pbVar12 + 1;
          bVar2 = *pbVar12 == 0x3a && param_4 != 0;
          if (*pbVar12 == 0) goto LAB_00106be8;
        }
        if (pcVar8 != param_3) {
          uVar7 = (ulong)*pbVar12;
          goto LAB_00106b68;
        }
        uVar7 = (ulong)pbVar12[1];
        if (pbVar12[1] != 0) {
          pbVar12 = pbVar12 + 1;
          goto LAB_00106b68;
        }
        bVar1 = *pbVar12;
        uVar7 = (ulong)bVar1;
        pcVar6 = pcVar8;
      } while( true );
    }
    if (!bVar3) {
LAB_00106c14:
      pcVar8 = pcVar6;
    }
    else {
      cVar4 = is_trusted_path_normalize(pcVar13,(long)pcVar6 - (long)pcVar13);
      pcVar6 = extraout_x9_02;
      pcVar8 = pcVar13;
      if (cVar4 != '\0') goto LAB_00106c14;
    }
    bVar3 = false;
    pbVar9 = pbVar12;
    pbVar12 = pbVar12 + 1;
    pcVar13 = pcVar8;
  } while( true );
}

