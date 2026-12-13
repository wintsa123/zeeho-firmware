// 功能：功能未能确认；可见对 DomainNameHashValue、AuthGroupForRecord 的调用。
// rea decompile_all
// name: InsertAuthRecord
// address: 0x298648
// body: available
// range: 0x298648-0x29891b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * InsertAuthRecord(long param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  lVar3 = param_3 + 8;
  uVar6 = DomainNameHashValue(*(undefined8 *)(param_3 + 0x28));
  uVar6 = uVar6 % 499;
  puVar8 = (undefined8 *)AuthGroupForRecord(param_2,uVar6,lVar3);
  if (puVar8 == (undefined8 *)0x0) {
    uVar5 = DomainNameLengthLimit(*(long *)(param_3 + 0x28),*(long *)(param_3 + 0x28) + 0x100);
    if (*(char *)(param_2 + 0xc) != '\0') {
      LogMsgWithLevel(0,"GetFreeCacheRR ERROR! Cache already locked!");
      LogMsgWithLevel(0,"GetAuthGroup: Failed to allocate memory for %##s",
                      *(undefined8 *)(param_3 + 0x28));
      return (undefined8 *)0x0;
    }
    *(undefined1 *)(param_2 + 0xc) = 1;
    puVar8 = *(undefined8 **)(param_2 + 0x10);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)mDNSPlatformMemAllocate(0xc0);
      *puVar8 = 0;
      *(undefined8 **)(param_2 + 0x10) = puVar8;
    }
    uVar7 = *(uint *)(param_2 + 8);
    uVar9 = *puVar8;
    uVar2 = *(int *)(param_2 + 4) + 1;
    *(uint *)(param_2 + 4) = uVar2;
    *(undefined8 *)(param_2 + 0x10) = uVar9;
    if (uVar7 <= uVar2) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"RR Auth now using %ld objects");
        uVar7 = *(uint *)(param_2 + 8);
      }
      if (uVar7 < 100) {
        *(uint *)(param_2 + 8) = uVar7 + 10;
      }
      else {
        iVar4 = uVar7 + 100;
        if (999 < uVar7) {
          iVar4 = uVar7 + 1000;
        }
        *(int *)(param_2 + 8) = iVar4;
      }
    }
    lVar1 = param_2 + (ulong)uVar6 * 8;
    mDNSPlatformMemZero(puVar8,0xc0);
    *(undefined1 *)(param_2 + 0xc) = 0;
    *puVar8 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_3 + 0x18);
    puVar8[2] = 0;
    puVar8[5] = 0;
    puVar8[3] = puVar8 + 2;
    puVar8[4] = puVar8 + 6;
    if (uVar5 < 0x91) {
      lVar10 = *(long *)(param_3 + 0x28);
    }
    else {
      lVar12 = mDNSPlatformMemAllocate(uVar5);
      puVar8[4] = lVar12;
      lVar10 = *(long *)(param_3 + 0x28);
      if (lVar12 == 0) {
        LogMsgWithLevel(0,"GetAuthGroup: Failed to allocate name storage for %##s",lVar10);
        *puVar8 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 **)(param_2 + 0x10) = puVar8;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
        return (undefined8 *)0x0;
      }
    }
    uVar5 = DomainNameLengthLimit(lVar10,lVar10 + 0x100);
    if (uVar5 < 0x101) {
      mDNSPlatformMemCopy(puVar8[4],*(undefined8 *)(param_3 + 0x28));
    }
    else {
      *(undefined1 *)puVar8[4] = 0;
    }
    lVar10 = AuthGroupForRecord(param_2,uVar6,lVar3);
    if (lVar10 != 0) {
      LogMsgWithLevel(0,"GetAuthGroup: Already have AuthGroup for %##s",
                      *(undefined8 *)(param_3 + 0x28));
    }
    *(undefined8 **)(lVar1 + 0x18) = puVar8;
    puVar11 = (undefined8 *)AuthGroupForRecord(param_2,uVar6,lVar3);
    if (puVar8 != puVar11) {
      LogMsgWithLevel(0,"GetAuthGroup: Not finding AuthGroup for %##s",
                      *(undefined8 *)(param_3 + 0x28));
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar9 = GetRRDisplayString_rdb(lVar3,*(long *)(param_3 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"InsertAuthRecord: inserting auth record %s from table",uVar9);
  }
  *(long *)puVar8[3] = param_3;
  puVar8[3] = param_3;
  return puVar8;
}

