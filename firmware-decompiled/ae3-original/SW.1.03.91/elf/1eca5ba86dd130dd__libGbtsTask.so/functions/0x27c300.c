// 功能：功能未能确认；可见对 memcmp、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_0027c300
// address: 0x27c300
// body: available
// range: 0x27c300-0x27c653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c300(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  byte *__dest;
  ushort **ppuVar5;
  byte *pbVar6;
  ulong uVar7;
  void *__dest_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  long local_10;
  char *local_8;
  
  uVar10 = 0;
  uVar9 = *(uint *)(param_1 + 100);
  uVar11 = 0;
LAB_0027c354:
  uVar8 = 0;
  bVar3 = false;
  if (uVar9 == 0) {
    return;
  }
  do {
    if (bVar3) {
      uVar1 = uVar8 + 2;
      if (uVar9 <= uVar1) {
        bVar3 = true;
        uVar8 = uVar8 + 1;
        goto LAB_0027c39c;
      }
      lVar13 = *(long *)(param_1 + 0x58);
      bVar3 = true;
      iVar4 = memcmp((void *)(lVar13 + (ulong)uVar8),&DAT_005a3f70,2);
      if (iVar4 == 0) break;
LAB_0027c398:
      uVar8 = uVar8 + 1;
    }
    else {
      uVar10 = uVar8;
      if ((uVar8 + 5 < uVar9) &&
         (iVar4 = memcmp((void *)(*(long *)(param_1 + 0x58) + (ulong)uVar8),"<file",5), iVar4 == 0))
      {
        uVar11 = 0;
        bVar3 = true;
        uVar8 = uVar8 + 5;
        goto LAB_0027c398;
      }
      if ((uVar8 + 8 < uVar9) &&
         (iVar4 = memcmp((void *)(*(long *)(param_1 + 0x58) + (ulong)uVar8),"<folder ",8),
         iVar4 == 0)) {
        uVar11 = 1;
        bVar3 = true;
        uVar8 = uVar8 + 9;
      }
      else {
        if ((uVar9 <= uVar8 + 0xe) ||
           (iVar4 = memcmp((void *)(*(long *)(param_1 + 0x58) + (ulong)uVar8),"<parent-folder",0xe),
           iVar4 != 0)) goto LAB_0027c398;
        FUN_0027c1b4(param_1,"..",0,1,0);
        uVar9 = *(uint *)(param_1 + 100);
        uVar8 = uVar8 + 0x10;
      }
    }
LAB_0027c39c:
    if (uVar9 <= uVar8) {
      return;
    }
  } while( true );
  uVar9 = uVar1 - uVar10;
  __dest = (byte *)CsrPmemAlloc(uVar9 + 1);
  strncpy((char *)__dest,(char *)(lVar13 + (ulong)uVar10),(ulong)uVar9);
  __dest[uVar9] = 0;
  local_10 = 0;
  local_8 = (char *)0x0;
  if ((uVar9 & 0xffff) == 0) {
    *__dest = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    uVar8 = 0;
    pbVar6 = __dest;
    do {
      if (((*ppuVar5)[*pbVar6] >> 0xd & 1) == 0) {
        *pbVar6 = 0;
        uVar12 = uVar9 & 0xffff;
        if (uVar12 <= uVar8) goto joined_r0x0027c638;
        goto LAB_0027c498;
      }
      uVar8 = uVar8 + 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar8 != (uVar9 & 0xffff));
    __dest[(ushort)uVar8] = 0;
  }
  goto joined_r0x0027c638;
LAB_0027c498:
  do {
    uVar2 = uVar8 + 4;
    if (uVar2 < uVar12) {
      iVar4 = strncmp((char *)(__dest + uVar8),"name",4);
      if (iVar4 != 0) {
        iVar4 = strncmp((char *)(__dest + uVar8),"size",4);
        if (iVar4 == 0) {
          FUN_0027bbf0(__dest + uVar2,uVar12 - uVar2,&local_8);
          uVar8 = uVar2;
        }
        goto LAB_0027c48c;
      }
      uVar8 = uVar8 + 5;
      FUN_0027bbf0(__dest + uVar2,uVar12 - uVar2,&local_10);
    }
    else {
LAB_0027c48c:
      uVar8 = uVar8 + 1;
    }
  } while (uVar8 < (uVar9 & 0xffff));
joined_r0x0027c638:
  if (local_8 == (char *)0x0) {
    local_8 = "0";
  }
  if (local_10 != 0) {
    uVar7 = strtol(local_8,(char **)0x0,10);
    FUN_0027c1b4(param_1,local_10,uVar7 & 0xffffffff,uVar11,0);
  }
  CsrPmemFree(__dest);
  __dest_00 = (void *)CsrPmemAlloc(*(int *)(param_1 + 100) - uVar1);
  memcpy(__dest_00,(void *)(*(long *)(param_1 + 0x58) + (ulong)uVar1),
         (ulong)(*(int *)(param_1 + 100) - uVar1));
  CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
  uVar9 = *(int *)(param_1 + 100) - uVar1;
  *(void **)(param_1 + 0x58) = __dest_00;
  *(uint *)(param_1 + 100) = uVar9;
  *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - uVar1;
  goto LAB_0027c354;
}

