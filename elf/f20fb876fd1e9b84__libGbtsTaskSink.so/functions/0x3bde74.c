// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003bde74
// address: 0x3bde74
// body: available
// range: 0x3bde74-0x3be0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003bde74(long param_1,ushort param_2,ushort *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  size_t __n;
  ushort uVar8;
  
  if ((param_2 == 0 || param_3 == (ushort *)0x0) || (param_1 == 0)) {
    return (void *)0x0;
  }
  bVar3 = false;
  __n = 0;
  uVar5 = 0xffff;
LAB_003bdeb8:
  uVar8 = *param_3;
  do {
    iVar7 = (int)__n;
    if (param_2 <= uVar8) {
LAB_003bdf00:
      if (iVar7 == 0) {
        return (void *)0x0;
      }
LAB_003bdf04:
      if ((int)uVar5 == 0xffff) {
        return (void *)0x0;
      }
      pvVar4 = (void *)CsrPmemAlloc(iVar7 + 1);
      pvVar4 = memcpy(pvVar4,(void *)(param_1 + uVar5),__n);
      *(undefined1 *)((long)pvVar4 + __n) = 0;
      uVar8 = *param_3;
      if (param_2 <= uVar8) {
        return pvVar4;
      }
      cVar1 = *(char *)(param_1 + (ulong)uVar8);
      if (((cVar1 == '\r' || cVar1 == ' ') || ((byte)(cVar1 - 0x28U) < 2 || (byte)(cVar1 - 9U) < 2))
         || (cVar1 == ',')) {
        uVar8 = uVar8 + 1;
      }
      else {
        uVar8 = uVar8 + 1;
        do {
          *param_3 = uVar8;
          bVar3 = uVar8 == param_2;
          uVar5 = (ulong)uVar8;
          uVar8 = uVar8 + 1;
          if (bVar3) {
            return pvVar4;
          }
          cVar1 = *(char *)(param_1 + uVar5);
        } while (((cVar1 != '\r' && cVar1 != ' ') &&
                  (1 < (byte)(cVar1 - 0x28U) && 1 < (byte)(cVar1 - 9U))) && (cVar1 != ','));
      }
      *param_3 = uVar8;
      return pvVar4;
    }
    uVar6 = (ulong)uVar8;
    if ((int)uVar5 == 0xffff) break;
    cVar1 = *(char *)(param_1 + uVar6);
    if (cVar1 == '\0') goto LAB_003bdf00;
    if (bVar3) {
      if ((cVar1 == '\"') && (*(char *)(param_1 + uVar6 + -1) != '\\')) goto LAB_003bdf00;
    }
    else {
      if (cVar1 == '\r' || cVar1 == '\n') goto LAB_003bdf00;
      if (cVar1 == ')' || cVar1 == ',') {
        if (iVar7 == 0) {
          return (void *)0x0;
        }
        goto LAB_003bdf04;
      }
    }
    *param_3 = uVar8 + 1;
    uVar8 = *param_3;
    __n = (size_t)(ushort)((short)__n + 1);
  } while( true );
  bVar2 = *(byte *)(param_1 + uVar6);
  if (((bVar2 & 0xf7) == 0x20 || (byte)(bVar2 - 9) < 2) || (bVar2 == 0xd)) {
    *param_3 = uVar8 + 1;
  }
  else {
    if (bVar2 == 0) {
      return (void *)0x0;
    }
    *param_3 = uVar8 + 1;
    __n = (size_t)(ushort)((short)__n + 1);
    if (*(char *)(param_1 + (ulong)(ushort)(uVar8 + 1)) == '\"') {
      bVar3 = true;
    }
    uVar5 = uVar6;
  }
  goto LAB_003bdeb8;
}

