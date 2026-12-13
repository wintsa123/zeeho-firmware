// 功能：功能未能确认；可见对 strcpy、strncmp 的调用。
// rea decompile_all
// name: FUN_0040cb3c
// address: 0x40cb3c
// body: available
// range: 0x40cb3c-0x40cd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040cb3c(long param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *param5;
  char *param6;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  char *__s;
  char *pcVar7;
  
  __s = param_3 + 0x22;
  strcpy(param_3,"network id / ssid / bssid / flags\n");
  plVar6 = (long *)**(undefined8 **)(param_1 + 0xe0);
  if (((param_2 != (char *)0x0) && (iVar3 = strncmp(param_2,"LAST_ID=",8), iVar3 == 0)) &&
     (iVar3 = atoi(param_2 + 8), iVar3 != -1)) {
    for (; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      if (iVar3 < (int)plVar6[2]) goto LAB_0040cbc4;
    }
LAB_0040cc7c:
    return (int)__s - (int)param_3;
  }
LAB_0040cbc4:
  do {
    if (plVar6 == (long *)0x0) goto LAB_0040cc7c;
    uVar2 = *(uint *)(plVar6 + 2);
    uVar4 = FUN_004151ec(plVar6[3],plVar6[4]);
    iVar3 = snprintf(__s,(size_t)(param_3 + (0x1000 - (long)__s)),"%d\t%s",(ulong)uVar2,uVar4);
    if ((iVar3 < 0) || (param_3 + (0x1000 - (long)__s) <= (char *)(long)iVar3)) goto LAB_0040cc7c;
    pcVar1 = __s + iVar3;
    pcVar7 = param_3 + (0x1000 - (long)pcVar1);
    if (*(int *)(plVar6 + 10) == 0) {
      snprintf(pcVar1,(size_t)pcVar7,"\tany");
      pcVar5 = (char *)0x4;
    }
    else {
      snprintf(pcVar1,(size_t)pcVar7,"\t%02x:%02x:%02x:%02x:%02x:%02x",(uint)*(byte *)(plVar6 + 5),
               (uint)*(byte *)((long)plVar6 + 0x29),(uint)*(byte *)((long)plVar6 + 0x2a),
               (uint)*(byte *)((long)plVar6 + 0x2b),(uint)*(byte *)((long)plVar6 + 0x2c),
               (uint)*(byte *)((long)plVar6 + 0x2d));
      pcVar5 = (char *)0x12;
    }
    if (pcVar7 <= pcVar5) goto LAB_0040cc7c;
    pcVar1 = pcVar1 + (long)pcVar5;
    pcVar7 = "";
    if (plVar6 == (long *)*(long *)(param_1 + 0x118)) {
      pcVar7 = "[CURRENT]";
    }
    pcVar5 = "";
    if (*(int *)(plVar6 + 0x68) != 0) {
      pcVar5 = "[DISABLED]";
    }
    param5 = "";
    if (plVar6[0x7e] != 0) {
      param5 = "[TEMP-DISABLED]";
    }
    param6 = "";
    if (*(int *)(plVar6 + 0x68) == 2) {
      param6 = "[P2P-PERSISTENT]";
    }
    iVar3 = snprintf(pcVar1,(size_t)(param_3 + (0x1000 - (long)pcVar1)),"\t%s%s%s%s",pcVar7,pcVar5,
                     param5,param6);
    if (param_3 + (0x1000 - (long)pcVar1) <= (char *)(long)iVar3) goto LAB_0040cc7c;
    pcVar1 = pcVar1 + iVar3;
    snprintf(pcVar1,(size_t)(param_3 + (0x1000 - (long)pcVar1)),"\n");
    if (param_3 + (0x1000 - (long)pcVar1) < (char *)0x2) goto LAB_0040cc7c;
    __s = pcVar1 + 1;
    plVar6 = (long *)*plVar6;
  } while( true );
}

