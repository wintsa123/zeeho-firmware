// 功能：功能未能确认；函数体调用了 FUN_00401240、FUN_00437870。
// rea decompile_all
// name: FUN_00495308
// address: 0x495308
// body: available
// range: 0x495308-0x4954b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00495308(int param_1,char *param_2,char *param_3,char *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined1 auStack_400 [1024];
  
  if (param_4 == (char *)0x0) {
    param_4 = "DYNAMIC LINKER BUG!!!";
  }
  puVar1 = (undefined8 *)(*(code *)PTR_FUN_00526ca0)();
  puVar1 = (undefined8 *)*puVar1;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = FUN_00401240(param_2);
    lVar3 = FUN_00401240(param_4);
    lVar4 = FUN_00437870(lVar2 + 1 + lVar3 + 1);
    if (lVar4 == 0) goto LAB_004953c4;
    puVar9 = (undefined8 *)*puVar1;
    uVar5 = FUN_0043b060(lVar4,param_4,lVar3 + 1);
    uVar5 = FUN_00401d00(uVar5,param_2,lVar2 + 1);
    *puVar9 = uVar5;
    *(long *)puVar1[1] = lVar4;
    *(undefined1 *)puVar1[2] = 1;
    do {
      *(int *)puVar1[3] = param_1;
      FUN_00401ef0(puVar1 + 4,1);
LAB_004953c4:
      *(char **)*puVar1 = "";
      *(char **)puVar1[1] = "out of memory";
      *(undefined1 *)puVar1[2] = 0;
    } while( true );
  }
  pcVar6 = *(char **)PTR_PTR_00526890;
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  if (*param_2 == '\0') goto LAB_00495458;
  pcVar10 = ": ";
  if (param_1 != 0) goto LAB_00495464;
  do {
    pcVar7 = "";
    pcVar8 = "";
    while( true ) {
      FUN_00495de0(2,"%s: %s: %s%s%s%s%s\n",pcVar6,param_3,param_2,pcVar10,param_4,pcVar7,pcVar8);
      FUN_004458b8(0x7f);
LAB_00495458:
      pcVar10 = "";
      if (param_1 == 0) break;
LAB_00495464:
      pcVar8 = (char *)FUN_00439fd0(param_1,auStack_400,0x400);
      pcVar7 = ": ";
    }
  } while( true );
}

