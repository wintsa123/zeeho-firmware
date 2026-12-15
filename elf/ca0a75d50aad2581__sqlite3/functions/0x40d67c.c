// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040d67c
// address: 0x40d67c
// body: available
// range: 0x40d67c-0x40d7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d67c(undefined8 param_1,undefined8 *param_2,char *param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  char *__s;
  undefined8 *puVar7;
  int iVar8;
  
  sVar4 = strlen(param_3);
  iVar1 = (int)sVar4;
  uVar2 = 0;
  for (lVar6 = 0; (int)lVar6 < iVar1; lVar6 = lVar6 + 1) {
    uVar2 = (uint)(byte)param_3[lVar6] + uVar2 * 9;
  }
  uVar2 = uVar2 % 0x3ff;
  if (param_4 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    sVar4 = strlen(param_4);
    iVar8 = (int)sVar4;
  }
  puVar7 = (undefined8 *)param_2[(ulong)uVar2 + 1];
  while( true ) {
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)FUN_0040d59c(param_1,iVar1 + 0x2a + iVar8);
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = puVar7 + 5;
        pvVar5 = memcpy(puVar7 + 5,param_3,(long)iVar1);
        if (param_4 != (char *)0x0) {
          pvVar5 = (void *)((long)pvVar5 + (long)iVar1 + 1U);
          puVar7[1] = pvVar5;
          memcpy(pvVar5,param_4,(long)iVar8);
        }
        puVar7[3] = param_2[(ulong)uVar2 + 1];
        param_2[(ulong)uVar2 + 1] = puVar7;
        puVar7[4] = *param_2;
        *param_2 = puVar7;
      }
      return 0;
    }
    __s = (char *)*puVar7;
    sVar4 = strlen(__s);
    if ((iVar1 == (int)sVar4) && (iVar3 = memcmp(__s,param_3,(long)iVar1), iVar3 == 0)) break;
    puVar7 = (undefined8 *)puVar7[3];
  }
  return 1;
}

