// 功能：功能未能确认；可见将 0 写入 DAT_005292e4 的操作。
// rea decompile_all
// name: FUN_004abe30
// address: 0x4abe30
// body: available
// range: 0x4abe30-0x4ac0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ac080 to 0x4a8a78 FUN_004a8a78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004abe30(long param_1,int *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar7 = DAT_00529370;
  iVar5 = *(int *)(DAT_00529370 + 0xc);
  *(int *)(DAT_00529370 + 0xc) = iVar5 + 1;
  while ((undefined8 *)PTR_DAT_00525218 != &DAT_00526da8) {
    FUN_004a86c4();
  }
  if (0 < DAT_00526db4) {
    FUN_004024f0();
    *(undefined4 *)(PTR_DAT_00525218 + 0xc) = 0;
  }
  if ((((param_3 == 2 && param_2 != (int *)0x0) && (*param_2 == 0)) &&
      (lVar9 = *(long *)(param_2 + 4), lVar9 != 0)) &&
     ((iVar3 = FUN_00400fc0(*(undefined8 *)(lVar9 + 0x10),&DAT_0050cebe), iVar3 == 0 &&
      (*(long *)(lVar9 + 8) == 0)))) {
    uVar6 = FUN_004a5a38(lVar7 + 0xe8,0x208);
    *(undefined8 *)(lVar7 + 0x2f0) = uVar6;
  }
  *(int *)(lVar7 + 0x40) = *(int *)(lVar7 + 0x40) + 1;
  lVar9 = DAT_00529370;
  puVar2 = (undefined8 *)(DAT_00529370 + 0x2f0);
  puVar1 = (undefined8 *)(DAT_00529370 + 0xe8);
  for (puVar8 = puVar1; puVar8 < puVar2; puVar8 = puVar8 + 1) {
    if (((char *)*puVar8 != (char *)0x0) && (*(char *)*puVar8 != '\0')) {
      if (puVar1 == *(undefined8 **)(lVar9 + 0x2f0)) {
        FUN_00437fd0();
      }
      *puVar8 = 0;
      if (0xe < ((long)puVar8 - (long)puVar1) + 7U) {
        FUN_004a808c((ulong)((long)puVar8 - (long)puVar1) >> 3);
      }
    }
  }
  *(undefined1 *)(lVar9 + 0xe4) = 0;
  FUN_004a8358();
  DAT_005292e4 = 0;
  if (param_3 == 2) {
LAB_004ac018:
    if (iVar5 != 0) goto LAB_004ac03c;
  }
  else {
    if ((*(byte *)(param_1 + 0x21) & 2) == 0 || iVar5 != 0) {
      if (param_3 == 1) {
        FUN_004a822c(2);
        FUN_004a822c(3);
        if (*(int *)(param_1 + 0x1c) == 0) {
          FUN_004024f0();
          iVar3 = FUN_0045eb20("/dev/null",0);
          if (iVar3 != 0) {
            FUN_004a8ccc("can\'t open \'%s\': %m","/dev/null");
          }
        }
      }
      goto LAB_004ac018;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar4 = FUN_00445f90();
    }
    else {
      uVar4 = **(undefined4 **)(param_1 + 0x10);
    }
    FUN_00402380(0,uVar4);
    if (param_3 == 0) {
      FUN_004a9310(DAT_00526cc4,uVar4);
    }
    FUN_004a808c(0x14);
    FUN_004a808c(0x16);
  }
  if (*(char *)(lVar7 + 0x58) != '\0') {
    FUN_004a808c(2);
    FUN_004a808c(0xf);
  }
  FUN_004a808c(3);
LAB_004ac03c:
  if ((((param_2 != (int *)0x0) && (*param_2 == 0)) && (*(long *)(param_2 + 4) != 0)) &&
     (iVar5 = FUN_00400fc0(*(undefined8 *)(*(long *)(param_2 + 4) + 0x10),"jobs"), iVar5 == 0)) {
    FUN_004a8a78(DAT_00526e48);
    return;
  }
  for (lVar7 = DAT_00526e48; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x28)) {
    FUN_004a8a78(lVar7);
  }
  DAT_005292c0 = 0;
  return;
}

