// 功能：功能未能确认；可见对 strcmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040b500
// address: 0x40b500
// body: available
// range: 0x40b500-0x40b7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0040b500(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *__s;
  int *piVar4;
  char *pcVar5;
  ssize_t sVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  undefined1 auStack_488 [16];
  uint local_478;
  char acStack_408 [512];
  char acStack_208 [520];
  
  FUN_0040b150("sysfs_attr_get_value",0x4f,"open \'%s\'/\'%s\'",param_1,param_2);
  lVar3 = FUN_0040b278(acStack_408,&DAT_00423d20,0x200);
  FUN_0040b2e8(acStack_408,param_1,0x200);
  FUN_0040b2e8(acStack_408,&DAT_004127f0,0x200);
  FUN_0040b2e8(acStack_408,param_2,0x200);
  for (ppuVar10 = (undefined **)PTR_LOOP_00423c28; ppuVar10 != &PTR_LOOP_00423c28;
      ppuVar10 = (undefined **)*ppuVar10) {
    iVar2 = strcmp((char *)(ppuVar10 + 2),acStack_408 + lVar3);
    if (iVar2 == 0) {
      FUN_0040b150("sysfs_attr_get_value",0x59,"found in cache \'%s\'",ppuVar10 + 2);
      return ppuVar10[0x42];
    }
  }
  FUN_0040b150("sysfs_attr_get_value",0x5f,"new uncached attribute \'%s\'",acStack_408);
  __s = malloc(0x298);
  if (__s == (undefined8 *)0x0) {
    return (undefined *)0x0;
  }
  memset(__s,0,0x298);
  FUN_0040b278(__s + 2,acStack_408 + lVar3,0x200);
  FUN_0040b150("sysfs_attr_get_value",0x65,"add to cache \'%s\'",acStack_408);
  puVar1 = PTR_LOOP_00423c28;
  puVar9 = (undefined8 *)(PTR_LOOP_00423c28 + 8);
  PTR_LOOP_00423c28 = (undefined *)__s;
  *puVar9 = __s;
  *__s = puVar1;
  __s[1] = &PTR_LOOP_00423c28;
  iVar2 = FUN_00410b88(acStack_408,auStack_488);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_0040b150("sysfs_attr_get_value",0x69,"stat \'%s\' failed: %s",acStack_408,pcVar5);
    goto LAB_0040b654;
  }
  if ((local_478 & 0xf000) == 0xa000) {
    sVar6 = readlink(acStack_408,acStack_208,0x200);
    if ((int)sVar6 < 1) goto LAB_0040b654;
    acStack_208[(int)sVar6] = '\0';
    pcVar5 = strrchr(acStack_208,0x2f);
    if (pcVar5 == (char *)0x0) goto LAB_0040b654;
    pcVar5 = pcVar5 + 1;
    pcVar8 = "cache \'%s\' with link value \'%s\'";
    uVar7 = 0x78;
  }
  else {
    if (((local_478 & 0xf000) == 0x4000) || ((local_478 >> 8 & 1) == 0)) goto LAB_0040b654;
    iVar2 = open64(acStack_408,0);
    if (iVar2 < 0) {
      FUN_0040b150("sysfs_attr_get_value",0x8b,"attribute \'%s\' does not exist",acStack_408);
      goto LAB_0040b654;
    }
    pcVar5 = acStack_208;
    sVar6 = read(iVar2,pcVar5,0x80);
    close(iVar2);
    if ((sVar6 < 0) || (sVar6 == 0x80)) goto LAB_0040b654;
    pcVar5[sVar6] = '\0';
    FUN_0040b2a8(pcVar5,10);
    pcVar8 = "cache \'%s\' with attribute value \'%s\'";
    uVar7 = 0x98;
  }
  FUN_0040b150("sysfs_attr_get_value",uVar7,pcVar8,acStack_408,pcVar5);
  puVar9 = __s + 0x43;
  FUN_0040b278(puVar9,pcVar5,0x80);
  __s[0x42] = puVar9;
LAB_0040b654:
  return (undefined *)__s[0x42];
}

