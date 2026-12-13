// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// rea decompile_all
// name: FUN_001010a4
// address: 0x1010a4
// body: available
// range: 0x1010a4-0x10127f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60fd4585953b4f8e5401124475a693da5e62737caf7729e62a0a74f02142e796
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001010a4(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  undefined8 *puVar7;
  char *pcVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  uint local_4;
  
  uVar10 = 0x10;
  lVar11 = 0;
  sVar5 = strlen(param_1);
  do {
    pcVar12 = (&PTR_s_binding_refresh_request_00111c88)[lVar11 * 2];
    iVar3 = strncasecmp(pcVar12,param_1,(long)(int)sVar5);
    if (iVar3 == 0) {
      sVar6 = strlen(pcVar12);
      uVar4 = (uint)uVar10;
      if (uVar4 == 0x10 || (int)sVar6 == (int)sVar5) {
        uVar4 = (uint)lVar11;
      }
      uVar10 = (ulong)uVar4;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x10);
  if ((int)uVar10 == 0x10) {
    cVar1 = xtables_strtoui(param_1,0,&local_4,0,0xff);
    if (cVar1 == '\0') {
      puVar7 = (undefined8 *)(**(code **)(_xt_params + 0x28))(2,"Invalid MH type `%s\'\n",param_1);
      pbVar9 = (byte *)puVar7[3];
      xtables_option_parse();
      pcVar12 = strdup((char *)*puVar7);
      pcVar8 = strchr(pcVar12,0x3a);
      if (pcVar8 == (char *)0x0) {
        bVar2 = FUN_001010a4(pcVar12);
        *pbVar9 = bVar2;
        pbVar9[1] = bVar2;
      }
      else {
        *pcVar8 = '\0';
        if (*pcVar12 == '\0') goto LAB_00101270;
        bVar2 = FUN_001010a4(pcVar12);
        while( true ) {
          *pbVar9 = bVar2;
          if (pcVar8[1] == '\0') {
            bVar2 = 0xff;
          }
          else {
            bVar2 = FUN_001010a4(pcVar8 + 1);
          }
          pbVar9[1] = bVar2;
          if (*pbVar9 <= bVar2) break;
          (**(code **)(_xt_params + 0x28))(2,"Invalid MH type range (min > max)");
LAB_00101270:
          bVar2 = 0;
        }
      }
      free(pcVar12);
      uVar4 = (uint)*(byte *)((long)puVar7 + 0x24);
      if (*(byte *)((long)puVar7 + 0x24) != 0) {
        uVar4 = pbVar9[2] | 1;
        pbVar9[2] = (byte)uVar4;
      }
      return uVar4;
    }
  }
  else {
    local_4 = (uint)(byte)(&DAT_00111c90)[uVar10 * 0x10];
  }
  return local_4;
}

