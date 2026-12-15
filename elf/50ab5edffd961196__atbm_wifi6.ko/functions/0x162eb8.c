// 功能：功能未能确认；可见对 _mcount、__ieee80211_get_channel 的调用。
// rea decompile_all
// name: FUN_00162eb8
// address: 0x162eb8
// body: available
// range: 0x162eb8-0x162ff3 inclusive
// range: 0x162ff8-0x1630bb inclusive
// range: 0x1630c0-0x163123 inclusive
// range: 0x163128-0x16314b inclusive
// range: 0x163150-0x16316b inclusive
// range: 0x163170-0x163243 inclusive
// range: 0x163248-0x1632fb inclusive
// range: 0x163300-0x1633a3 inclusive
// range: 0x1633a8-0x1633bb inclusive
// range: 0x1633c0-0x1634b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00162eb8(long param_1,long param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  _mcount();
  bVar9 = *(byte *)((long)param_3 + 0x27);
  if (bVar9 == 0) {
    return '\0';
  }
  uVar12 = (uint)bVar9;
  uVar13 = (uint)bVar9;
  if (uVar12 < 0xe) {
    iVar5 = (uVar12 - 1) * 5 + 0x96c;
  }
  else if (uVar12 == 0xe) {
    iVar5 = 0x9b4;
  }
  else {
    iVar5 = uVar13 + uVar12 * 4 + 5000;
  }
  cVar1 = *(char *)(param_3 + 10);
  lVar11 = *(long *)(param_2 + 0x18);
  lVar7 = __ieee80211_get_channel(*(undefined8 *)(param_1 + 0x20),iVar5);
  if (lVar7 == 0) {
    return '\0';
  }
  cVar2 = *(char *)((long)param_3 + 0x35);
  if (cVar2 == '\0') {
    return '\0';
  }
  lVar7 = lVar11 + (ulong)bVar9 * 4;
  iVar5 = (int)cVar1;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  uVar12 = (uint)bVar9;
  *(int *)(lVar7 + -4) = *(int *)(lVar7 + -4) + 1;
  if (*(char *)(lVar11 + 0x8a3) == '\x01') {
    iVar6 = 0;
    if (((-0x4b < iVar5) && (iVar6 = 1, 9 < (byte)(cVar1 + 0x4aU))) &&
       (iVar6 = 2, 0xe < (byte)(cVar1 + 0x40U))) {
      iVar6 = (uint)(-0x32 < iVar5) << 2;
    }
    *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + iVar6;
  }
  else {
    *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + 1;
  }
  if (uVar12 < 0xe) {
    iVar6 = (uVar12 - 1) * 5 + 0x96c;
  }
  else if (uVar12 == 0xe) {
    iVar6 = 0x9b4;
  }
  else {
    iVar6 = uVar12 * 5 + 5000;
  }
  lVar7 = __ieee80211_get_channel(*(undefined8 *)(param_1 + 0x20),iVar6);
  if (*(short *)(lVar7 + 6) < 0) {
    return cVar2;
  }
  if (*(char *)(lVar11 + 0x800) == '\x02') {
    if (*(byte *)((long)param_3 + 0x26) == 0) {
LAB_001633a8:
      if (*(byte *)(lVar11 + 0x89f) < 0xd) goto LAB_00162fb8;
    }
    else {
      iVar6 = memcmp((void *)((long)param_3 + 6),(void *)(lVar11 + 0x80a),
                     (ulong)*(byte *)((long)param_3 + 0x26));
      if (iVar6 != 0) goto LAB_001633a8;
      if (*(byte *)(lVar11 + 0x89f) < 0xd) {
        printk(&DAT_002c2020,atbm_log,(void *)((long)param_3 + 6),uVar12,iVar5,param_3[0xb]);
        lVar7 = lVar11 + (ulong)*(byte *)(lVar11 + 0x89f) * 9 + 0x820;
        *(undefined4 *)(lVar7 + 10) = *param_3;
        *(undefined4 *)(lVar7 + 0xc) = *(undefined4 *)((long)param_3 + 2);
        bVar3 = *(byte *)(lVar11 + 0x89f);
        lVar7 = lVar11 + (ulong)bVar3 * 9;
        *(char *)(lVar7 + 0x832) = (char)param_3[0xb];
        *(char *)(lVar7 + 0x831) = cVar1;
        *(byte *)(lVar7 + 0x830) = bVar9;
        *(byte *)(lVar11 + 0x89f) = bVar3 + 1;
        goto LAB_00162fb8;
      }
    }
    printk(&DAT_002c2050,atbm_log,lVar11 + 0x80a);
    *(undefined1 *)(lVar11 + 0x89f) = 0;
  }
  else if ((*(char *)(lVar11 + 0x800) == '\x03') &&
          (iVar5 = memcmp(param_3,(void *)(lVar11 + 0x801),6), iVar5 == 0)) {
    printk(&DAT_002c2070,atbm_log);
    return cVar2;
  }
LAB_00162fb8:
  if (0xd < uVar12) {
    if (uVar13 != 0xe) {
      return cVar2;
    }
    iVar5 = 0;
    if (((-0x4b < (char)(cVar1 + -8)) && (iVar5 = 1, 9 < (byte)(cVar1 + 0x42U))) &&
       (iVar5 = 2, 0xe < (byte)(cVar1 + 0x38U))) {
      iVar5 = (uint)(-0x32 < (char)(cVar1 + -8)) << 2;
    }
    iVar6 = 0;
    *(int *)(lVar11 + 0x42c) = *(int *)(lVar11 + 0x42c) + iVar5;
    if (((-0x4b < (char)(cVar1 + -5)) && (iVar6 = 1, 9 < (byte)(cVar1 + 0x45U))) &&
       (iVar6 = 2, 0xe < (byte)(cVar1 + 0x3bU))) {
      iVar6 = (uint)(-0x32 < (char)(cVar1 + -5)) << 2;
    }
    *(int *)(lVar11 + 0x430) = *(int *)(lVar11 + 0x430) + iVar6;
    return cVar2;
  }
  if (uVar13 < 4) {
    uVar14 = 1;
  }
  else {
    uVar14 = uVar12 - 3 & 0xff;
    if (10 < uVar12) {
      uVar13 = 0xd;
      goto LAB_00162fe0;
    }
  }
  uVar13 = uVar13 + 3 & 0xff;
LAB_00162fe0:
  uVar10 = bVar9 + 1;
joined_r0x00162fec:
  if (uVar10 <= uVar13) {
    do {
      lVar8 = __ieee80211_get_channel(*(undefined8 *)(param_1 + 0x20),(uVar10 - 1) * 5 + 0x96c);
      lVar7 = lVar11 + (ulong)(ushort)uVar10 * 4;
      if (-1 < *(short *)(lVar8 + 6)) {
        if (*(char *)(lVar11 + 0x8a3) == '\x01') goto code_r0x00163040;
        *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + 1;
      }
      uVar10 = uVar10 + 1 & 0xffff;
      if (uVar13 < uVar10) break;
    } while( true );
  }
  uVar13 = bVar9 - 1;
joined_r0x001630b4:
  uVar10 = uVar13 & 0xffff;
  if (uVar14 <= uVar10) {
    do {
      if (uVar10 < 0xe) {
        uVar13 = uVar10 - 1;
        iVar5 = uVar13 * 5 + 0x96c;
      }
      else if (uVar10 == 0xe) {
        iVar5 = 0x9b4;
        uVar13 = 0xd;
      }
      else {
        uVar13 = uVar10 - 1;
        iVar5 = uVar10 * 5 + 5000;
      }
      lVar7 = __ieee80211_get_channel(*(undefined8 *)(param_1 + 0x20),iVar5);
      if (-1 < *(short *)(lVar7 + 6)) {
        if (*(char *)(lVar11 + 0x8a3) == '\x01') goto LAB_00163170;
        lVar7 = lVar11 + (ulong)(ushort)uVar10 * 4;
        *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + 1;
      }
      uVar10 = uVar13 & 0xffff;
      if (uVar10 < uVar14) break;
    } while( true );
  }
  if (uVar12 == 0xc) {
    cVar4 = cVar1 + -8;
    iVar5 = 0;
    if ((cVar4 < -0x4a) || (iVar5 = 1, (byte)(cVar1 + 0x42U) < 10)) goto LAB_00163228;
    bVar9 = cVar1 + 0x38;
  }
  else {
    if (uVar12 != 0xd) {
      return cVar2;
    }
    cVar4 = cVar1 + -5;
    iVar5 = 0;
    if ((cVar4 < -0x4a) || (iVar5 = 1, (byte)(cVar1 + 0x45U) < 10)) goto LAB_00163228;
    bVar9 = cVar1 + 0x3b;
  }
  iVar5 = 2;
  if (0xe < bVar9) {
    iVar5 = (uint)(-0x32 < cVar4) << 2;
  }
LAB_00163228:
  *(int *)(lVar11 + 0x434) = *(int *)(lVar11 + 0x434) + iVar5;
  return cVar2;
code_r0x00163040:
  iVar5 = 0;
  cVar4 = cVar1 + ((char)uVar10 - bVar9) * -2;
  if (-0x4b < cVar4) {
    iVar5 = 1;
    if ((9 < (byte)(cVar4 + 0x4aU)) && (iVar5 = 2, 0xe < (byte)(cVar4 + 0x40U))) {
      iVar5 = (uint)(-0x32 < cVar4) << 2;
    }
  }
  uVar10 = uVar10 + 1 & 0xffff;
  *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + iVar5;
  goto joined_r0x00162fec;
LAB_00163170:
  iVar5 = 0;
  cVar4 = cVar1 + (bVar9 - (char)uVar10) * -2;
  if (((-0x4b < cVar4) && (iVar5 = 1, 9 < (byte)(cVar4 + 0x4aU))) &&
     (iVar5 = 2, 0xe < (byte)(cVar4 + 0x40U))) {
    iVar5 = (uint)(-0x32 < cVar4) << 2;
  }
  lVar7 = lVar11 + (ulong)(ushort)uVar10 * 4;
  *(int *)(lVar7 + 0x3fc) = *(int *)(lVar7 + 0x3fc) + iVar5;
  goto joined_r0x001630b4;
}

