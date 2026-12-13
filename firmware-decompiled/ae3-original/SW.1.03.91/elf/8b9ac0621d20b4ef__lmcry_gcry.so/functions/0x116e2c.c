// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_00116e2c
// address: 0x116e2c
// body: available
// range: 0x116e2c-0x116f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116e2c(undefined8 param_1,long param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  byte bVar5;
  char *__s;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  char acStack_420 [32];
  char local_400 [1024];
  
  __s = local_400;
  iVar2 = FUN_00116d58(param_1,acStack_420,__s);
  if (iVar2 == 0) {
    iVar2 = strcmp(acStack_420,"IV");
    if (iVar2 == 0) {
      sVar4 = strlen(__s);
      if (sVar4 >> 1 == param_3) {
        uVar6 = 0;
        uVar7 = 0;
        do {
          if (sVar4 <= uVar6) {
            return 0;
          }
          cVar1 = __s[(int)uVar6];
          bVar5 = cVar1 - 0x30;
          if (9 < bVar5) {
            if (5 < (byte)(cVar1 + 0x9fU)) {
              if (Debug == 0) goto LAB_00116e8c;
              pcVar3 = "invalid IV \'%s\'\n";
              goto LAB_00116eb8;
            }
            bVar5 = cVar1 + 0xa9;
          }
          if ((uVar6 & 1) == 0) {
            bVar5 = bVar5 << 4;
            uVar8 = uVar7;
          }
          else {
            uVar8 = (ulong)((int)uVar7 + 1U & 0xffff);
            bVar5 = bVar5 | *(byte *)(param_2 + uVar7);
          }
          *(byte *)(param_2 + uVar7) = bVar5;
          uVar6 = (ulong)((int)uVar6 + 1U & 0xffff);
          uVar7 = uVar8;
        } while( true );
      }
      if (Debug != 0) {
        dbgprintf("length of IV is %zd, expected %zd\n",sVar4 >> 1,param_3);
      }
    }
    else if (Debug != 0) {
      pcVar3 = "no IV record found when expected, record type seen is \'%s\'\n";
      __s = acStack_420;
LAB_00116eb8:
      dbgprintf(pcVar3,__s);
    }
LAB_00116e8c:
    iVar2 = -3000;
  }
  return iVar2;
}

