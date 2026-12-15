// 功能：功能未能确认；可见对 strstr、strtol 的调用。
// rea decompile_all
// name: FUN_0042b574
// address: 0x42b574
// body: available
// range: 0x42b574-0x42b79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042b574(char *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *local_8;
  
  puVar7 = param_2;
  while( true ) {
    if ((param_1 == (char *)0x0) || (pcVar3 = strstr(param_1," neighbor="), pcVar3 == (char *)0x0))
    {
      return (int)puVar7 - (int)param_2;
    }
    puVar1 = puVar7 + 0xf;
    if (param_2 + param_3 < puVar1) break;
    *puVar7 = 0x34;
    iVar2 = FUN_00426a44(pcVar3 + 10,puVar7 + 2);
    if (iVar2 != 0) {
      pcVar3 = "Invalid BSSID";
      goto LAB_0042b5e0;
    }
    if (pcVar3[0x1b] != ',') {
      pcVar3 = "Missing BSSID Information";
      goto LAB_0042b5e0;
    }
    lVar4 = strtol(pcVar3 + 0x1c,&local_8,0);
    puVar7[0xb] = (char)((ulong)lVar4 >> 0x18);
    puVar7[8] = (char)lVar4;
    puVar7[10] = (char)((ulong)lVar4 >> 0x10);
    puVar7[9] = (char)((ulong)lVar4 >> 8);
    if (*local_8 != ',') {
      pcVar3 = "Missing Operating Class";
      goto LAB_0042b5e0;
    }
    pcVar3 = local_8 + 1;
    iVar2 = atoi(pcVar3);
    puVar7[0xc] = (char)iVar2;
    pcVar3 = strchr(pcVar3,0x2c);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "Missing Channel Number";
      goto LAB_0042b5e0;
    }
    iVar2 = atoi(pcVar3 + 1);
    puVar7[0xd] = (char)iVar2;
    param_1 = strchr(pcVar3 + 1,0x2c);
    if (param_1 == (char *)0x0) {
      pcVar3 = "Missing PHY Type";
      goto LAB_0042b5e0;
    }
    param_1 = param_1 + 1;
    iVar2 = atoi(param_1);
    puVar7[0xe] = (char)iVar2;
    pcVar5 = strchr(param_1,0x20);
    pcVar3 = strchr(param_1,0x2c);
    puVar8 = puVar1;
    if ((pcVar3 != (char *)0x0) && (pcVar5 == (char *)0x0 || pcVar3 < pcVar5)) {
      pcVar3 = pcVar3 + 1;
      param_1 = strchr(pcVar3,0x20);
      if (param_1 == (char *)0x0) {
        uVar6 = strlen(pcVar3);
      }
      else {
        uVar6 = (long)param_1 - (long)pcVar3;
      }
      puVar8 = puVar1 + (uVar6 >> 1);
      if (param_2 + param_3 < puVar8) {
        pcVar3 = "Not enough room for neighbor subelements";
        goto LAB_0042b5e0;
      }
      if (((uVar6 & 1) != 0) || (iVar2 = FUN_00426bcc(pcVar3,puVar1), iVar2 < 0)) {
        pcVar3 = "Invalid neighbor subelement info";
        goto LAB_0042b5e0;
      }
    }
    puVar7[1] = ((char)puVar8 - (char)puVar7) + -2;
    puVar7 = puVar8;
  }
  pcVar3 = "Not enough room for additional neighbor";
LAB_0042b5e0:
  FUN_00427ff0(2,pcVar3);
  return -1;
}

