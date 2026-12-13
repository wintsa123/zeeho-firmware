// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00348080
// address: 0x348080
// body: available
// range: 0x348080-0x3482ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00348080(long *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char *local_18;
  long lStack_10;
  undefined8 local_8;
  
  uVar1 = (undefined4)param_1[0x4e];
  lVar7 = *param_1;
  local_18 = (char *)0x0;
  lVar6 = *(long *)(lVar7 + 0x1598);
  uVar3 = *(undefined8 *)(lVar7 + 0x1590);
  *param_2 = 1;
  if (lVar6 == 0) {
    pcVar4 = (char *)(*(code *)PTR_strdup_004f1848)();
  }
  else {
    pcVar4 = (char *)FUN_003214b0("%s?%s",uVar3);
  }
  if (pcVar4 == (char *)0x0) {
    return 0x1b;
  }
  sVar5 = strlen(pcVar4);
  if (sVar5 < 3) {
    local_8 = 0;
    local_18 = "";
    (*(code *)PTR_free_004f1838)(pcVar4);
    pcVar4 = (char *)0x0;
  }
  else {
    iVar2 = FUN_0031fbd0(lVar7,pcVar4 + 2,0,&local_18,&local_8,0);
    (*(code *)PTR_free_004f1838)(pcVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar4 = local_18;
  }
  lVar6 = FUN_00329960(local_8);
  while( true ) {
    iVar2 = FUN_0033ca40(param_1,uVar1,local_18,lVar6,&lStack_10);
    if ((iVar2 != 0) || (iVar2 = FUN_0033d158(param_1,2,local_18,lStack_10), iVar2 != 0))
    goto LAB_00348190;
    local_18 = local_18 + lStack_10;
    lVar6 = lVar6 - lStack_10;
    if (lVar6 < 1) break;
    iVar2 = FUN_00327ee0(0xffffffff);
    if (iVar2 < 0) {
      iVar2 = 0x37;
LAB_00348190:
      (*(code *)PTR_free_004f1838)(pcVar4);
LAB_003481a0:
      FUN_0033cde0(lVar7,"Failed sending Gopher request");
      return iVar2;
    }
  }
  (*(code *)PTR_free_004f1838)(pcVar4,PTR_free_004f1838,uVar1,100);
  iVar2 = FUN_0033d5a8(uVar1,param_1,"\r\n");
  if (iVar2 == 0) {
    iVar2 = FUN_0033d158(param_1,2,"\r\n");
    if (iVar2 == 0) {
      FUN_003445f0(lVar7,0,0xffffffffffffffff,0,0xffffffff);
      return 0;
    }
    return iVar2;
  }
  goto LAB_003481a0;
}

