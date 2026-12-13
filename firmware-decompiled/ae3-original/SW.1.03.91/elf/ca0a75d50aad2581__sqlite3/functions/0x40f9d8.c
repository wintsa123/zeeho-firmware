// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_0040f9d8
// address: 0x40f9d8
// body: available
// range: 0x40f9d8-0x40fdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f9d8(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *__s;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  long lVar12;
  ushort *__src;
  
  lVar6 = param_1 + 0x10;
  if (param_2 == 0) {
    lVar12 = *(long *)(param_1 + 0x28);
    iVar1 = FUN_0040ceb4(param_3,lVar12,0x2e,param_4,lVar6);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    lVar12 = param_2 + param_4;
  }
  uVar9 = *(ushort *)(lVar12 + 0x1c);
  iVar1 = (uint)*(ushort *)(lVar12 + 0x20) + (uint)*(ushort *)(lVar12 + 0x1e);
  iVar3 = iVar1 + 0x78;
  if (param_2 != 0) {
    iVar2 = FUN_00406edc(lVar12 + 0x14);
    iVar3 = iVar3 + iVar2;
  }
  __s = (undefined2 *)sqlite3_malloc(iVar3);
  if (__s == (undefined2 *)0x0) {
LAB_0040fdac:
    iVar3 = 7;
  }
  else {
    memset(__s,0,0x78);
    lVar4 = FUN_00406edc(lVar12);
    if (lVar4 == 0x2014b50) {
      *__s = *(undefined2 *)(lVar12 + 4);
      __s[1] = *(undefined2 *)(lVar12 + 6);
      __s[2] = *(undefined2 *)(lVar12 + 8);
      __s[3] = *(undefined2 *)(lVar12 + 10);
      __s[4] = *(undefined2 *)(lVar12 + 0xc);
      __s[5] = *(undefined2 *)(lVar12 + 0xe);
      uVar5 = FUN_00406edc(lVar12 + 0x10);
      *(undefined8 *)(__s + 8) = uVar5;
      uVar5 = FUN_00406edc(lVar12 + 0x14);
      *(undefined8 *)(__s + 0xc) = uVar5;
      uVar5 = FUN_00406edc(lVar12 + 0x18);
      *(undefined8 *)(__s + 0x10) = uVar5;
      __s[0x14] = *(undefined2 *)(lVar12 + 0x1c);
      __s[0x15] = *(undefined2 *)(lVar12 + 0x1e);
      __s[0x16] = *(undefined2 *)(lVar12 + 0x20);
      __s[0x17] = *(undefined2 *)(lVar12 + 0x22);
      __s[0x18] = *(undefined2 *)(lVar12 + 0x24);
      uVar5 = FUN_00406edc(lVar12 + 0x26);
      *(undefined8 *)(__s + 0x1c) = uVar5;
      uVar5 = FUN_00406edc(lVar12 + 0x2a);
      *(undefined8 *)(__s + 0x20) = uVar5;
      if (param_2 == 0) {
        iVar3 = FUN_0040ceb4(param_3,lVar12,(uint)uVar9 + iVar1,param_4 + 0x2e,lVar6);
        if (iVar3 != 0) goto LAB_0040fc10;
      }
      else {
        lVar12 = param_2 + param_4 + 0x2e;
      }
      lVar4 = sqlite3_mprintf(&DAT_0041bc91,(uint)uVar9,lVar12);
      *(long *)(__s + 0x24) = lVar4;
      *(undefined2 **)(__s + 0x2c) = __s + 0x3c;
      __src = (ushort *)(lVar12 + (ulong)uVar9);
      memcpy(__s + 0x3c,__src,(long)iVar1);
      if (lVar4 == 0) goto LAB_0040fdac;
      bVar8 = false;
      uVar5 = 0x5455;
      puVar10 = (ushort *)((long)__src + (ulong)(ushort)__s[0x15]);
      while (__src < puVar10) {
        puVar11 = __src + 2;
        uVar9 = __src[1];
        if (((uint)uVar5 == (uint)*__src) && ((__src[2] & 1) != 0)) {
          uVar7 = FUN_00406edc((long)__src + 5);
          bVar8 = true;
          *(undefined8 *)(__s + 0x28) = uVar7;
        }
        __src = (ushort *)((long)puVar11 + (ulong)uVar9);
      }
      if (!bVar8) {
        uVar5 = FUN_0040c1bc(__s[4],__s[5]);
        *(undefined8 *)(__s + 0x28) = uVar5;
      }
      if (param_3 == 0) {
        lVar12 = param_2 + *(long *)(__s + 0x20);
      }
      else {
        FUN_0040ceb4(param_3,lVar12,0x1e,*(long *)(__s + 0x20),lVar6);
      }
      lVar6 = FUN_00406edc(lVar12);
      if (lVar6 == 0x4034b50) {
        lVar6 = (ulong)*(ushort *)(lVar12 + 0x1c) + (ulong)*(ushort *)(lVar12 + 0x1a) +
                *(long *)(__s + 0x20) + 0x1e;
        *(long *)(__s + 0x30) = lVar6;
        if ((param_2 != 0) && (*(size_t *)(__s + 0xc) != 0)) {
          __dest = (void *)(*(long *)(__s + 0x2c) + (long)iVar1);
          *(void **)(__s + 0x34) = __dest;
          memcpy(__dest,(void *)(param_2 + lVar6),*(size_t *)(__s + 0xc));
        }
        *param_5 = __s;
        return 0;
      }
      uVar5 = sqlite3_mprintf("failed to read LFH at offset %d");
    }
    else {
      uVar5 = sqlite3_mprintf("failed to read CDS at offset %lld",param_4);
    }
    iVar3 = 1;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
  }
LAB_0040fc10:
  FUN_0040c9e0(__s);
  return iVar3;
}

