// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// rea decompile_all
// name: CsrBtAvrcpSdpGenerateServiceRecord
// address: 0x39c904
// body: available
// range: 0x39c904-0x39cd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CsrBtAvrcpSdpGenerateServiceRecord(long param_1,long *param_2,char param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  size_t sVar5;
  undefined8 *puVar6;
  int iVar7;
  char *__s;
  undefined8 *puVar8;
  undefined1 uVar9;
  int iVar10;
  char *__s_00;
  uint uVar11;
  uint uVar12;
  char cVar13;
  ulong uVar14;
  long lVar15;
  
  __s_00 = *(char **)(param_1 + 0x10);
  if (__s_00 == (char *)0x0) {
    __s = *(char **)(param_1 + 0x18);
    uVar12 = 0;
    if (__s == (char *)0x0) goto LAB_0039cce8;
LAB_0039c950:
    sVar5 = strlen(__s);
    uVar11 = (uint)sVar5 & 0xff;
  }
  else {
    sVar5 = strlen(__s_00);
    uVar12 = (uint)(byte)sVar5;
    __s = *(char **)(param_1 + 0x18);
    if (__s != (char *)0x0) goto LAB_0039c950;
LAB_0039cce8:
    uVar11 = 0;
  }
  if (*(ushort *)(param_1 + 8) < 0x104) {
    iVar7 = 0x38;
    lVar15 = 0;
    uVar14 = 0;
    cVar13 = '\0';
    iVar10 = 0x38;
  }
  else if (param_3 == '\x01') {
    if ((*(ushort *)(param_1 + 8) < 0x106) || ((*(ushort *)(param_1 + 10) >> 8 & 1) == 0)) {
      iVar7 = 0x4f;
      iVar10 = 0x4f;
    }
    else {
      iVar7 = 0x5e;
      iVar10 = 0x5e;
    }
    uVar14 = 0x17;
    lVar15 = 0;
    cVar13 = '\x17';
  }
  else {
    uVar14 = 0x17;
    if (param_3 == '\x02') {
      lVar15 = 3;
      cVar13 = '\x17';
      iVar7 = 0x52;
      iVar10 = 0x52;
    }
    else {
      iVar7 = 0x4f;
      lVar15 = 0;
      cVar13 = '\x17';
      iVar10 = 0x4f;
    }
  }
  iVar1 = uVar12 + 5;
  if (__s_00 == (char *)0x0) {
    iVar1 = 0;
  }
  iVar2 = uVar11 + 5;
  if (__s == (char *)0x0) {
    iVar2 = 0;
  }
  puVar6 = (undefined8 *)CsrPmemAlloc(iVar1 + iVar7 + iVar2);
  *param_2 = (long)puVar6;
  if (param_3 == '\x02') {
    if (*(ushort *)(param_1 + 8) < 0x104) {
      puVar8 = (undefined8 *)((long)puVar6 + 0x1d);
      *puVar6 = 0x190335010009;
      puVar6[1] = 0x1906351035040009;
      puVar6[2] = 0x1906351700090001;
      *(undefined8 *)((long)puVar6 + 0x15) = 0x401091700190635;
    }
    else {
      puVar8 = puVar6 + 4;
      *puVar6 = 0x190635010009;
      puVar6[1] = 0x1035040009000019;
      puVar6[2] = 0x1700090001190635;
      puVar6[3] = 0x401091700190635;
    }
    if (cVar13 != '\0') goto LAB_0039cbb4;
    puVar8 = (undefined8 *)((long)puVar8 + uVar14);
  }
  else {
    puVar8 = (undefined8 *)((long)puVar6 + 0x1d);
    *puVar6 = 0x190335010009;
    puVar6[1] = 0x1906351035040009;
    puVar6[2] = 0x1906351700090001;
    *(undefined8 *)((long)puVar6 + 0x15) = 0x401091700190635;
    if (cVar13 != '\0') {
LAB_0039cbb4:
      *puVar8 = 0x35103512350d0009;
      puVar8[1] = 0x351b000900011906;
      *(undefined8 *)((long)puVar8 + 0xf) = 0x401091700190635;
    }
    puVar6 = (undefined8 *)((long)puVar8 + uVar14);
    puVar8 = puVar6;
    if (param_3 == '\x01') {
      if ((0x105 < *(ushort *)(param_1 + 8)) && ((*(ushort *)(param_1 + 10) >> 8 & 1) != 0)) {
        puVar8 = (undefined8 *)((long)puVar6 + 0xf);
        *(undefined1 *)((long)puVar6 + (4 - uVar14)) = 0x21;
        *puVar6 = 0x900011906350d35;
        uVar14 = (ulong)(byte)(cVar13 + 0xf);
        *(undefined8 *)((long)puVar6 + 7) = 0x800190335adde09;
        *(char *)(puVar6 + 1) = (char)((ushort)param_4 >> 8);
        *(char *)((long)puVar6 + 9) = (char)param_4;
      }
      uVar9 = 0xc;
      goto LAB_0039ca20;
    }
  }
  uVar9 = 0xe;
LAB_0039ca20:
  puVar8[2] = 0x335050009000009;
  *(undefined4 *)((long)puVar8 + 0x17) = 0x2101903;
  *puVar8 = 0x1906350835090009;
  puVar8[1] = 0x1103090000090e11;
  *(undefined1 *)(*param_2 + 6) = 0x11;
  lVar3 = uVar14 + lVar15;
  *(undefined1 *)(*param_2 + 7) = uVar9;
  *(undefined1 *)(*param_2 + lVar3 + 0x28) = *(undefined1 *)(param_1 + 9);
  *(char *)(*param_2 + lVar3 + 0x29) = (char)*(undefined2 *)(param_1 + 8);
  if (param_3 == '\x02') {
    uVar4 = *(ushort *)(param_1 + 10) & 0x3cf;
    if (0x103 < *(ushort *)(param_1 + 8)) {
      *(undefined1 *)(*param_2 + lVar15 + 6) = 0x11;
      *(undefined1 *)(*param_2 + lVar15 + 7) = 0xf;
    }
    *(char *)(*param_2 + lVar3 + 0x2e) = (char)(uVar4 >> 8);
    *(char *)(*param_2 + lVar3 + 0x2f) = (char)uVar4;
  }
  else {
    uVar4 = *(ushort *)(param_1 + 10) & 0x1ff;
    *(char *)(*param_2 + uVar14 + 0x2e) = (char)(uVar4 >> 8);
    *(char *)(*param_2 + uVar14 + 0x2f) = (char)uVar4;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    lVar15 = *param_2;
    uVar14 = (ulong)(ushort)iVar10;
    iVar7 = iVar10 + 5;
    *(undefined4 *)(lVar15 + uVar14) = 0x25020109;
    *(undefined4 *)(lVar15 + uVar14 + 1) = 0x250201;
    *(byte *)(*param_2 + uVar14 + 4) = (byte)uVar12;
    iVar10 = iVar7 + uVar12;
    memcpy((void *)(*param_2 + (ulong)(ushort)iVar7),*(void **)(param_1 + 0x10),(ulong)(byte)uVar12)
    ;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar15 = *param_2;
    uVar14 = (ulong)(ushort)iVar10;
    iVar7 = iVar10 + 5;
    *(undefined4 *)(lVar15 + uVar14) = 0x25000109;
    *(undefined4 *)(lVar15 + uVar14 + 1) = 0x250001;
    *(byte *)(*param_2 + uVar14 + 4) = (byte)uVar11;
    iVar10 = iVar7 + uVar11;
    memcpy((void *)(*param_2 + (ulong)(ushort)iVar7),*(void **)(param_1 + 0x18),(ulong)(byte)uVar11)
    ;
  }
  return iVar10;
}

