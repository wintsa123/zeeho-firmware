// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0011a87c
// address: 0x11a87c
// body: available
// range: 0x11a87c-0x11aab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a87c(undefined8 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined1 auStack_2230 [152];
  undefined1 auStack_2198 [152];
  undefined1 auStack_2100 [256];
  undefined1 auStack_2000 [8192];
  
  FUN_0011e92c(auStack_2230,auStack_2000,0x2000);
  FUN_0011e92c(auStack_2198,auStack_2100,0x100);
  lVar3 = FUN_0011b5e0(param_1,1);
  if (lVar3 != 0) {
    uVar7 = *(ulong *)(lVar3 + 8);
    if ((uVar7 & 1) != 0) {
      uVar7 = lVar3 + (uVar7 & 0xfffffffffffffffe);
    }
    puVar1 = &DAT_00131070;
    if (param_2 == 0) {
      puVar1 = (undefined *)0x0;
    }
    iVar2 = FUN_0011a7ec(auStack_2230,uVar7,puVar1);
    if (iVar2 == 0) goto LAB_0011a9a0;
  }
  lVar3 = FUN_0011b5e0(param_1,10);
  if (lVar3 != 0) {
    iVar2 = FUN_00119e98(auStack_2198,&DAT_00130edd,0);
    if (iVar2 != 0) {
      uVar7 = *(ulong *)(lVar3 + 8);
      if ((uVar7 & 1) != 0) {
        uVar7 = lVar3 + (uVar7 & 0xfffffffffffffffe);
      }
      puVar1 = &DAT_00131070;
      if (param_2 == 0) {
        puVar1 = (undefined *)0x0;
      }
      iVar2 = FUN_0011a7ec(auStack_2198,uVar7,puVar1);
      if (iVar2 != 0) {
        pcVar8 = (char *)FUN_0011eac8(auStack_2198);
        FUN_0011e958(auStack_2198);
        sVar5 = strlen(pcVar8);
        if ((sVar5 < 2) || (iVar2 = FUN_0011eb00(auStack_2230,pcVar8), iVar2 != 0))
        goto LAB_0011a8f4;
      }
    }
LAB_0011a9a0:
    FUN_0011e958(auStack_2230);
    return 0;
  }
LAB_0011a8f4:
  puVar1 = &UNK_00131075;
  if (param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  uVar7 = 1;
  do {
    pcVar8 = *(char **)(&UNK_00144448 + uVar7 * 0x10);
    iVar2 = strcmp(pcVar8,"family");
    if (((iVar2 != 0) && (iVar2 = strcmp(pcVar8,"size"), iVar2 != 0)) &&
       (lVar3 = FUN_0011b5e0(param_1,uVar7 & 0xffffffff), lVar3 != 0)) {
      iVar2 = FUN_00119e98(auStack_2230,&DAT_00131039,0);
      if (((iVar2 == 0) || (iVar2 = FUN_00119e98(auStack_2230,pcVar8,puVar1), iVar2 == 0)) ||
         (iVar2 = FUN_00119e98(auStack_2230,&DAT_0013107b,0), iVar2 == 0)) goto LAB_0011a9a0;
      uVar6 = *(ulong *)(lVar3 + 8);
      if ((uVar6 & 1) != 0) {
        uVar6 = lVar3 + (uVar6 & 0xfffffffffffffffe);
      }
      iVar2 = FUN_0011a7ec(auStack_2230,uVar6,puVar1);
      if (iVar2 == 0) goto LAB_0011a9a0;
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == 0x33) {
      uVar4 = FUN_0011e998(auStack_2230);
      return uVar4;
    }
  } while( true );
}

