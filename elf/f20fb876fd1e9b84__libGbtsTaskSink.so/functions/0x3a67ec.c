// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_003a67ec
// address: 0x3a67ec
// body: available
// range: 0x3a67ec-0x3a6b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a67ec(long param_1,undefined2 param_2,undefined8 param_3,char param_4,ushort param_5,
                 long param_6)

{
  uint uVar1;
  long lVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char cVar9;
  int iVar10;
  void *__dest;
  long lVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  ulong uVar17;
  undefined4 local_8;
  undefined2 local_4;
  
  lVar14 = param_1 + 0x38;
  if (*(long *)(param_1 + 0x38) == 0) {
    puVar13 = (undefined8 *)CsrPmemAlloc(0x38);
    puVar13[2] = 0;
    puVar13[3] = 0;
    *puVar13 = 0;
    puVar13[1] = 0;
    *(undefined8 **)(param_1 + 0x38) = puVar13;
    *(undefined2 *)((long)puVar13 + 0xe) = 0;
    *(undefined2 *)(puVar13 + 2) = 0;
    puVar13[5] = param_6;
    puVar13[6] = 0;
    puVar13[4] = 0;
    *(ushort *)((long)puVar13 + 0x12) = param_5;
  }
  else {
    uVar1 = (uint)param_5 + (*(ushort *)(*(long *)(param_1 + 0x38) + 0x12) - 3);
    if ((uint)*(ushort *)(param_1 + 0x32) < (uVar1 & 0xffff)) {
      CsrPmemFree(param_6);
      FUN_003a6514(lVar14);
      FUN_003a6794(*(undefined8 *)(param_1 + 0x20),0x50,0xffffffff);
      return;
    }
    __dest = (void *)CsrPmemAlloc((short)uVar1);
    memcpy(__dest,*(void **)(*(long *)(param_1 + 0x38) + 0x28),
           (ulong)*(ushort *)(*(long *)(param_1 + 0x38) + 0x12));
    memcpy((void *)((long)__dest + (ulong)*(ushort *)(*(long *)(param_1 + 0x38) + 0x12)),
           (void *)(param_6 + 3),(long)(int)(param_5 - 3));
    *(char *)((long)__dest + 2) = (char)uVar1;
    *(char *)((long)__dest + 1) = (char)(uVar1 >> 8);
    CsrPmemFree(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x28));
    CsrPmemFree(param_6);
    lVar11 = *(long *)(param_1 + 0x38);
    sVar3 = *(short *)(lVar11 + 0x12);
    *(undefined2 *)(lVar11 + 0x10) = 0;
    *(short *)(lVar11 + 0x12) = (short)uVar1;
    *(void **)(lVar11 + 0x28) = __dest;
    *(short *)(lVar11 + 0xe) = sVar3 + -3;
  }
  lVar11 = *(long *)(param_1 + 0x38);
  *(undefined2 *)(lVar11 + 0x14) = param_2;
  if (param_4 == '\0') {
    local_8 = 0;
    local_4 = 0;
    ObexUtilServSetGetContinueFunc(*(undefined8 *)(param_1 + 0x20),FUN_003a67ec);
    ObexUtilServGetWithHeaderResponseEx
              (*(undefined8 *)(param_1 + 0x20),0x10,0,&local_8,0xffffffff,0,0,0,0,0,0,0,0,0,1);
    return;
  }
  cVar9 = CsrBtObexGetTypeOffset(2,*(undefined8 *)(lVar11 + 0x28),lVar11 + 4,&local_8);
  if (cVar9 == '\0') {
    FUN_003a6514(lVar14);
    FUN_003a6794(*(undefined8 *)(param_1 + 0x20),0x40,0xffffffff);
    return;
  }
  lVar11 = *(long *)(param_1 + 0x38);
  uVar17 = (ulong)*(ushort *)(lVar11 + 4);
  uVar4 = *(ushort *)(lVar11 + 0x12);
  lVar11 = *(long *)(lVar11 + 0x28);
  if (uVar17 + 0xd <= (ulong)uVar4) {
    lVar2 = lVar11 + uVar17;
    uVar15 = CsrBtStrICmpLength(lVar2,"x-bt/img-img",0xd);
    if ((int)uVar15 == 0) {
      lVar14 = *(long *)(param_1 + 0x38);
      uVar16 = 3;
      CsrBtObexGetImgDescriptorOffset(uVar15,*(undefined8 *)(lVar14 + 0x28),lVar14 + 8,lVar14 + 10);
      goto LAB_003a6a60;
    }
    iVar10 = CsrBtStrICmpLength(lVar2,"x-bt/img-thm",0xd);
    if (iVar10 == 0) {
      uVar16 = 2;
      goto LAB_003a6a60;
    }
  }
  if (uVar17 + 0x14 <= (ulong)uVar4) {
    uVar16 = 1;
    iVar10 = CsrBtStrICmpLength(lVar11 + uVar17,"x-bt/img-properties",0x14);
    if (iVar10 == 0) {
LAB_003a6a60:
      ObexUtilServSetGetContinueFunc(*(undefined8 *)(param_1 + 0x20),FUN_003a614c);
      CsrBtObexGetImgHandleOffset
                (0,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x28),*(long *)(param_1 + 0x38) + 0xc
                );
      puVar12 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar12 = 0x8100;
      *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(param_1 + 0x1c);
      *(undefined1 *)((long)puVar12 + 3) = uVar16;
      lVar14 = *(long *)(param_1 + 0x38);
      uVar5 = *(undefined2 *)(param_1 + 0x42);
      uVar6 = *(undefined2 *)(lVar14 + 0xc);
      uVar7 = *(undefined2 *)(lVar14 + 10);
      puVar12[4] = *(undefined2 *)(lVar14 + 8);
      uVar8 = *(undefined2 *)(lVar14 + 0x12);
      uVar15 = *(undefined8 *)(lVar14 + 0x28);
      puVar12[2] = uVar6;
      puVar12[3] = uVar7;
      puVar12[5] = uVar8;
      *(undefined8 *)(puVar12 + 8) = uVar15;
      CsrSchedMessagePut(uVar5,0x138,puVar12);
      *(undefined1 *)(param_1 + 0x40) = uVar16;
      *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x28) = 0;
      return;
    }
  }
  FUN_003a6514(lVar14);
  FUN_003a6794(*(undefined8 *)(param_1 + 0x20),0x51,0xffffffff);
  return;
}

