// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_00403084
// address: 0x403084
// body: available
// range: 0x403084-0x4032ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c3e0fc4f3057ae0d9b0887781e702e8feab6f67c8fa3a93bb4c5471ca26875ee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403084(long param_1,uint param_2,uint param_3,uint *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  char acStack_110 [128];
  char acStack_38 [56];
  
  memset(param_4 + 2,0,0xb0);
  pcVar7 = *(char **)(param_1 + 0x90);
  *param_4 = param_2;
  param_4[1] = param_3;
  sVar5 = strlen(pcVar7);
  lVar1 = -(sVar5 + 0x73 & 0xfffffffffffffff0);
  sprintf(acStack_110 + lVar1 + 0x80,pcVar7,(ulong)param_2,(ulong)param_3);
  iVar2 = FUN_004019d0(acStack_110 + lVar1 + 0x80,param_4 + 2,param_4 + 3);
  if (iVar2 == 0) {
    pcVar7 = *(char **)(param_1 + 0x88);
    sVar5 = strlen(pcVar7);
    lVar1 = -(sVar5 + 0x73 & 0xfffffffffffffff0);
    sprintf(acStack_110 + lVar1 + 0x80,pcVar7,(ulong)param_2,(ulong)param_3);
    iVar2 = FUN_004015fc(acStack_110 + lVar1 + 0x80,acStack_38,0x32);
    if (-1 < iVar2) {
      iVar3 = strncmp(acStack_38,"static\n",(long)iVar2);
      if (iVar3 == 0) {
        uVar4 = 4;
      }
      else {
        iVar2 = strncmp(acStack_38,"dynamic\n",(long)iVar2);
        if (iVar2 != 0) {
          fprintf(stderr,"%s: error!: bad value at \"%s\"\n","libubi",acStack_38);
          piVar6 = __errno_location();
          *piVar6 = 0x16;
          return 0xffffffff;
        }
        uVar4 = 3;
      }
      param_4[4] = uVar4;
      iVar2 = FUN_00401598(*(undefined8 *)(param_1 + 0x98),param_2,param_3,param_4 + 5);
      if (iVar2 == 0) {
        pcVar7 = *(char **)(param_1 + 0xa0);
        sVar5 = strlen(pcVar7);
        lVar1 = -(sVar5 + 0x73 & 0xfffffffffffffff0);
        sprintf(acStack_110 + lVar1 + 0x80,pcVar7,(ulong)param_2,(ulong)param_3);
        iVar2 = FUN_00401304(acStack_110 + lVar1 + 0x80,param_4 + 6);
        if ((((iVar2 == 0) &&
             (iVar2 = FUN_00401598(*(undefined8 *)(param_1 + 0xa8),param_2,param_3,param_4 + 10),
             iVar2 == 0)) &&
            (iVar2 = FUN_00401598(*(undefined8 *)(param_1 + 0xb0),param_2,param_3,param_4 + 0xb),
            iVar2 == 0)) &&
           (iVar2 = FUN_00401598(*(undefined8 *)(param_1 + 0xb8),param_2,param_3,param_4 + 0xc),
           iVar2 == 0)) {
          pcVar7 = *(char **)(param_1 + 0xc0);
          *(long *)(param_4 + 8) = (long)(int)param_4[0xb] * (long)(int)param_4[10];
          sVar5 = strlen(pcVar7);
          lVar1 = -(sVar5 + 0x73 & 0xfffffffffffffff0);
          sprintf(acStack_110 + lVar1 + 0x80,pcVar7,(ulong)param_2,(ulong)param_3);
          iVar2 = FUN_004015fc(acStack_110 + lVar1 + 0x80,param_4 + 0xd,0x81);
          if (-1 < iVar2) {
            *(undefined1 *)((long)param_4 + (long)(iVar2 + -1) + 0x34) = 0;
            return 0;
          }
        }
      }
    }
  }
  return 0xffffffff;
}

