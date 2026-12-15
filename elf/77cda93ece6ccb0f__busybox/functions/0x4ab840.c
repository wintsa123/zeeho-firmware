// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004ab840
// address: 0x4ab840
// body: available
// range: 0x4ab840-0x4ab9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004ab840(char *param_1,uint param_2,int *param_3)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  
  puVar9 = &DAT_0050c708;
  if (param_3 == (int *)0x0) {
    puVar9 = &DAT_0050c709;
  }
  pcVar4 = (char *)FUN_0043a280(param_1,puVar9);
  pcVar6 = param_1;
  if (pcVar4 != (char *)0x0) {
    pcVar12 = pcVar4;
    if ((param_2 & 1) != 0) {
      lVar14 = (long)pcVar4 - (long)param_1;
      lVar5 = FUN_00401240();
      lVar2 = DAT_00529368;
      lVar5 = lVar14 + 1 + lVar5;
      if ((param_2 >> 3 & 1) == 0) {
        if ((param_2 >> 4 & 1) == 0) {
          pcVar6 = (char *)FUN_004a9330(lVar5);
        }
        else {
          pcVar6 = (char *)FUN_004a593c();
        }
      }
      else {
        uVar10 = *(undefined8 *)(DAT_00529368 + 8);
        pcVar6 = (char *)FUN_004ab3ec(lVar5,DAT_00526d80);
        param_1 = (char *)(*(long *)(lVar2 + 8) + (long)((int)param_1 - (int)uVar10));
        pcVar12 = param_1 + lVar14;
      }
      pcVar4 = pcVar6;
      if (lVar14 != 0) {
        pcVar4 = (char *)FUN_0043b060(pcVar6,param_1,lVar14);
      }
    }
    uVar11 = param_2 & 2;
    uVar8 = uVar11;
    while (cVar1 = *pcVar12, cVar1 != '\0') {
      pcVar13 = pcVar12 + 1;
      if (cVar1 == -0x78) {
        pcVar7 = pcVar4;
        uVar11 = uVar8;
      }
      else {
        uVar3 = 0;
        if (cVar1 != '\\') {
          uVar3 = uVar8;
          if (cVar1 == -0x7f) {
            if (((uVar11 != 0) && ((byte)(pcVar12[1] - 0x21U) < 0x3e)) &&
               ((0x3c00000040001201U >> ((ulong)(byte)(pcVar12[1] - 0x21U) & 0x3f) & 1) != 0)) {
              *pcVar4 = '\\';
              pcVar4 = pcVar4 + 1;
            }
            pcVar12 = pcVar13;
          }
          else if ((param_3 != (int *)0x0) && (pcVar12 == param_1 + *param_3)) {
            *param_3 = (int)pcVar4 - (int)pcVar6;
            uVar8 = 0;
            param_3 = (int *)0x0;
            uVar3 = 0;
          }
        }
        uVar11 = uVar3;
        pcVar7 = pcVar4 + 1;
        pcVar13 = pcVar12 + 1;
        *pcVar4 = *pcVar12;
      }
      pcVar4 = pcVar7;
      pcVar12 = pcVar13;
    }
    *pcVar4 = '\0';
    if ((param_2 >> 3 & 1) != 0) {
      DAT_00526d80 = pcVar4 + 1;
    }
  }
  return pcVar6;
}

