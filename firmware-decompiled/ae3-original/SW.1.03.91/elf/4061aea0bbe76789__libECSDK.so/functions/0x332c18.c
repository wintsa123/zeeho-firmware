// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00332c18
// address: 0x332c18
// body: available
// range: 0x332c18-0x332e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00332c18(long param_1,byte *param_2,size_t param_3,undefined8 *param_4,size_t *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined *puVar4;
  char *pcVar5;
  char *__s;
  byte *pbVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  char *pcVar10;
  byte local_8 [8];
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
    __s = (char *)(*(code *)PTR_malloc_004f1830)((param_3 << 2) / 3 + 4);
    if (__s == (char *)0x0) {
      return 0x1b;
    }
    pcVar5 = __s;
    pcVar10 = __s;
    if (param_3 == 0) goto LAB_00332dc0;
  }
  else {
    __s = (char *)(*(code *)PTR_malloc_004f1830)((param_3 << 2) / 3 + 4);
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      return 0x1b;
    }
  }
LAB_00332d18:
  do {
    pcVar10 = pcVar5;
    pbVar6 = param_2 + 1;
    local_8[0] = *param_2;
    if (param_3 == 1) {
      iVar9 = 1;
LAB_00332e24:
      lVar8 = (long)iVar9;
      do {
        local_8[lVar8] = 0;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 != 3);
      param_3 = 0;
    }
    else {
      local_8[1] = param_2[1];
      pbVar6 = param_2 + 2;
      if (param_3 == 2) {
        iVar9 = 2;
        goto LAB_00332e24;
      }
      local_8[2] = param_2[2];
      param_3 = param_3 - 3;
      pbVar6 = param_2 + 3;
      iVar9 = 3;
    }
    bVar3 = (local_8[1] & 0xf) << 2 | local_8[2] >> 6;
    uVar1 = *(undefined1 *)(param_1 + (ulong)(local_8[0] >> 2));
    uVar2 = *(undefined1 *)(param_1 + (char)((local_8[0] & 3) << 4 | local_8[1] >> 4));
    param_2 = pbVar6;
    if (iVar9 == 1) {
      FUN_00320010(pcVar10,5,"%c%c==",uVar1,uVar2);
LAB_00332d10:
      pcVar5 = pcVar10 + 4;
      if (param_3 == 0) break;
      goto LAB_00332d18;
    }
    if (iVar9 == 2) {
      FUN_00320010(pcVar10,5,"%c%c%c=",uVar1,uVar2,*(undefined1 *)(param_1 + (char)bVar3));
      goto LAB_00332d10;
    }
    FUN_00320010(pcVar10,5,"%c%c%c%c",uVar1,uVar2,*(undefined1 *)(param_1 + (char)bVar3),
                 *(undefined1 *)(param_1 + ((ulong)local_8[2] & 0x3f)));
    pcVar5 = pcVar10 + 4;
  } while (param_3 != 0);
  pcVar10 = pcVar10 + 4;
LAB_00332dc0:
  *pcVar10 = '\0';
  puVar4 = PTR_free_004f1838;
  *param_4 = __s;
  (*(code *)puVar4)(0);
  sVar7 = strlen(__s);
  *param_5 = sVar7;
  return 0;
}

