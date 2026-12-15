// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0033856c
// address: 0x33856c
// body: available
// range: 0x33856c-0x33856f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033856c(undefined8 *param_1,char param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uStack_10;
  long lStack_8;
  
  uStack_10 = 0;
  lStack_8 = 0;
  uVar8 = *param_1;
  if (param_2 == '\0') {
    plVar9 = param_1 + 0x80;
    uVar6 = param_1[0x42];
    uVar7 = param_1[0x43];
  }
  else {
    uVar6 = param_1[0x30];
    uVar7 = param_1[0x31];
    plVar9 = param_1 + 0x7d;
  }
  iVar3 = 0x1b;
  __s = (char *)FUN_003214b0("%s:%s",uVar6,uVar7);
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    iVar3 = FUN_003330c8(uVar8,__s,sVar4,&lStack_8,&uStack_10);
    if (iVar3 == 0) {
      if (lStack_8 == 0) {
        iVar3 = 9;
      }
      else {
        (*(code *)PTR_free_004f1838)(*plVar9);
        pcVar1 = "";
        if (param_2 != '\0') {
          pcVar1 = "Proxy-";
        }
        lVar5 = FUN_003214b0("%sAuthorization: Basic %s\r\n",pcVar1,lStack_8);
        puVar2 = PTR_free_004f1838;
        *plVar9 = lVar5;
        (*(code *)puVar2)(lStack_8);
        if (*plVar9 == 0) {
          iVar3 = 0x1b;
        }
      }
    }
    (*(code *)PTR_free_004f1838)(__s);
  }
  return iVar3;
}

