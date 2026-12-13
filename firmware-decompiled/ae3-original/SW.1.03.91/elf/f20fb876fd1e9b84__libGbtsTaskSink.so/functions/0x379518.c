// 功能：功能未能确认；可见对 CsrBtPbApplicationHeaderLen、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_00379518
// address: 0x379518
// body: available
// range: 0x379518-0x3798e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00379518(long param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  size_t sVar8;
  void *pvVar9;
  undefined1 *puVar10;
  ulong uVar11;
  char *pcVar12;
  
  uVar4 = param_3 & 0xfffffffd;
  if (*(char *)(param_1 + 0x69) != '\0') {
    uVar4 = param_3;
  }
  if ((*(char **)(param_1 + 0x70) == (char *)0x0) || (**(char **)(param_1 + 0x70) == '\0')) {
    uVar5 = uVar4 & 0xfffffff3;
  }
  else {
    uVar5 = uVar4 & 0xfffffff7;
    if (*(char *)(param_1 + 0x78) != '\0') {
      uVar5 = uVar4;
    }
  }
  pbVar7 = *(byte **)(param_1 + 0x58);
  uVar4 = uVar5 & 0xffffffef;
  if (*(short *)(param_1 + 0x7a) != -1) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 & 0xffffffdf;
  if (*(short *)(param_1 + 0x7c) != 0) {
    uVar5 = uVar4;
  }
  if ((pbVar7 == (byte *)0x0) ||
     ((((bVar1 = *pbVar7, bVar1 == 0 && (pbVar7[1] == 0)) && (pbVar7[2] == 0)) && (pbVar7[3] == 0)))
     ) {
    uVar5 = uVar5 & 0xffffffbf;
  }
  else if (*(char *)(param_1 + 0x7e) == '\x01') {
    *pbVar7 = bVar1 | 0x87;
  }
  else {
    *pbVar7 = bVar1 | 0x85;
  }
  uVar4 = uVar5 & 0xffffff7f;
  if (*(char *)(param_1 + 0x7e) != '\0') {
    uVar4 = uVar5;
  }
  if ((((*(uint *)(param_1 + 0x14) >> 4 & 1) == 0) ||
      (pcVar12 = *(char **)(param_1 + 0x60), pcVar12 == (char *)0x0)) ||
     (((*pcVar12 == '\0' && ((pcVar12[1] == '\0' && (pcVar12[2] == '\0')))) && (pcVar12[3] == '\0'))
     )) {
    uVar5 = uVar4 & 0xffffafff;
  }
  else {
    uVar5 = uVar4 & 0xffffbfff;
    if (*(char *)(param_1 + 0x68) == '\x01') {
      uVar5 = uVar4;
    }
  }
  if (((*(char *)(param_1 + 0x7f) != '\x01') || ((*(uint *)(param_1 + 0x14) >> 5 & 1) == 0)) ||
     (1 < (byte)(*(char *)(param_1 + 0x21) - 4U))) {
    uVar5 = uVar5 & 0xffff7fff;
  }
  uVar2 = CsrBtPbApplicationHeaderLen(uVar5);
  if ((uVar5 >> 2 & 1) == 0) {
    pvVar9 = (void *)CsrPmemAlloc((ulong)uVar2);
    puVar10 = memset(pvVar9,0,(ulong)uVar2);
    *param_2 = puVar10;
    *puVar10 = 0x4c;
    if ((uVar5 >> 1 & 1) == 0) {
      uVar4 = 3;
    }
    else {
      sVar3 = CsrBtPbPutHeaderParam(puVar10 + 3,1,param_1 + 0x69);
      uVar4 = (uint)(ushort)(sVar3 + 3);
    }
  }
  else {
    if (*(char **)(param_1 + 0x70) == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar8 = strlen(*(char **)(param_1 + 0x70));
      sVar3 = 0;
      if ((short)sVar8 != 0) {
        sVar3 = (short)sVar8 + 3;
      }
    }
    pvVar9 = (void *)CsrPmemAlloc((ulong)(ushort)(sVar3 + uVar2));
    puVar10 = memset(pvVar9,0,(ulong)(ushort)(sVar3 + uVar2));
    *param_2 = puVar10;
    *puVar10 = 0x4c;
    if ((uVar5 >> 1 & 1) == 0) {
      uVar11 = 3;
      uVar6 = 3;
    }
    else {
      sVar3 = CsrBtPbPutHeaderParam(puVar10 + 3,1,param_1 + 0x69);
      uVar6 = (uint)(ushort)(sVar3 + 3U);
      uVar11 = (ulong)(ushort)(sVar3 + 3U);
    }
    uVar4 = CsrBtPbPutHeaderParam(puVar10 + uVar11,2,*(undefined8 *)(param_1 + 0x70));
    uVar6 = uVar6 + (uVar4 & 0xffff);
    uVar4 = uVar6 & 0xffff;
    if ((uVar5 >> 3 & 1) != 0) {
      uVar6 = CsrBtPbPutHeaderParam(puVar10 + (ushort)uVar6,3,param_1 + 0x78);
      uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
    }
  }
  if ((uVar5 >> 4 & 1) != 0) {
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),4,param_1 + 0x7a);
    uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
  }
  if ((uVar5 >> 5 & 1) != 0) {
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),5,param_1 + 0x7c);
    uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
  }
  if ((uVar5 >> 6 & 1) != 0) {
    FUN_003794e4(*(undefined8 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x14));
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),6,
                       *(undefined8 *)(param_1 + 0x58));
    uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
  }
  if ((uVar5 >> 7 & 1) != 0) {
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),7,param_1 + 0x7e);
    uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
  }
  if ((uVar5 >> 0xc & 1) != 0) {
    FUN_003794e4(*(undefined8 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x14));
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),0xc,
                       *(undefined8 *)(param_1 + 0x60));
    uVar6 = uVar4 + (uVar6 & 0xffff);
    uVar4 = uVar6 & 0xffff;
    if ((uVar5 >> 0xe & 1) != 0) {
      uVar6 = CsrBtPbPutHeaderParam
                        ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar6),0xe,param_1 + 0x68);
      uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
    }
  }
  if ((uVar5 >> 0xf & 1) != 0) {
    uVar6 = CsrBtPbPutHeaderParam
                      ((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),0xf,param_1 + 0x7f);
    uVar4 = uVar4 + (uVar6 & 0xffff) & 0xffff;
  }
  if ((uVar5 >> 0x10 & 1) != 0) {
    uVar5 = CsrBtPbPutHeaderParam((undefined1 *)((long)puVar10 + (ulong)(ushort)uVar4),0x10);
    uVar4 = uVar4 + (uVar5 & 0xffff) & 0xffff;
  }
  *(char *)((long)puVar10 + 2) = (char)uVar4;
  *(char *)((long)puVar10 + 1) = (char)(uVar4 >> 8);
  return uVar4;
}

