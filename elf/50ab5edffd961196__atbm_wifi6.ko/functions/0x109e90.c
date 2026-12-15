// 功能：功能未能确认；可见对 _mcount、atbm_ieee80211_get_he_iftype_cap 的调用。
// rea decompile_all
// name: ieee80211_he_cap_ie_to_sta_he_cap
// address: 0x109e90
// body: available
// range: 0x109e90-0x10a0db inclusive
// range: 0x10a0e0-0x10a11b inclusive
// range: 0x10a120-0x10a183 inclusive
// range: 0x10a188-0x10a1ab inclusive
// range: 0x10a1b0-0x10a1c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_he_cap_ie_to_sta_he_cap
               (long param_1,undefined8 param_2,undefined8 *param_3,byte param_4,undefined8 param_5,
               long param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined1 uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  size_t __n;
  byte bStack_39;
  byte local_36;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong local_20;
  ulong uStack_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  
  _mcount();
  *(undefined8 *)(param_6 + 0x1038) = 0;
  *(undefined8 *)(param_6 + 0x1040) = 0;
  *(undefined8 *)(param_6 + 0x1048) = 0;
  *(undefined8 *)(param_6 + 0x1050) = 0;
  *(undefined8 *)(param_6 + 0x1058) = 0;
  *(undefined8 *)(param_6 + 0x1060) = 0;
  *(undefined1 *)(param_6 + 0x1074) = 0;
  *(undefined8 *)(param_6 + 0x1068) = 0;
  *(undefined4 *)(param_6 + 0x1070) = 0;
  if (param_3 == (undefined8 *)0x0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0xc70);
  if (*(char *)(param_1 + 0xda6) == '\0') {
LAB_00109efc:
    uVar10 = (undefined1)iVar13;
  }
  else if (iVar13 == 2) {
    uVar10 = 8;
  }
  else {
    uVar10 = 9;
    if (iVar13 != 3) goto LAB_00109efc;
  }
  lVar7 = atbm_ieee80211_get_he_iftype_cap(*(undefined8 *)(param_1 + 0x160),param_2,uVar10,param_1);
  if (lVar7 == 0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0xc70);
  if (*(char *)(param_1 + 0xda6) != '\0') {
    if (iVar13 == 2) {
      uVar10 = 8;
      goto LAB_00109f24;
    }
    uVar10 = 9;
    if (iVar13 == 3) goto LAB_00109f24;
  }
  uVar10 = (undefined1)iVar13;
LAB_00109f24:
  puVar8 = (ulong *)atbm_ieee80211_get_he_iftype_cap
                              (*(undefined8 *)(param_1 + 0x160),param_2,uVar10,param_1);
  uVar1 = *puVar8;
  uVar2 = puVar8[1];
  local_30 = puVar8[2];
  uStack_28 = puVar8[3];
  iVar13 = 8;
  if ((*(byte *)((long)param_3 + 6) & 8) == 0) {
    iVar13 = 4;
  }
  local_20 = puVar8[4];
  uStack_18 = puVar8[5];
  local_10 = (undefined5)puVar8[6];
  uStack_b = (undefined3)*(undefined8 *)((long)puVar8 + 0x35);
  uStack_8 = (undefined5)((ulong)*(undefined8 *)((long)puVar8 + 0x35) >> 0x18);
  if ((*(byte *)((long)param_3 + 6) >> 4 & 1) != 0) {
    iVar13 = iVar13 + 4;
  }
  lVar7 = (ulong)(byte)iVar13 + 0x11;
  __n = 0;
  if (*(char *)((long)param_3 + 0xc) < '\0') {
    bVar5 = *(byte *)((long)param_3 + lVar7);
    cVar6 = __sw_hweight8(bVar5 & 0x78);
    __n = (size_t)((byte)(cVar6 * ((bVar5 & 7) + 1) * '\x06' + 7) + 7 >> 3);
  }
  if ((uint)((int)__n + iVar13 + 0x11) <= (uint)param_4) {
    uVar3 = param_3[1];
    *(undefined8 *)(param_6 + 0x1039) = *param_3;
    *(undefined8 *)(param_6 + 0x1041) = uVar3;
    *(undefined1 *)(param_6 + 0x1049) = *(undefined1 *)(param_3 + 2);
    memcpy((void *)(param_6 + 0x104a),(void *)((long)param_3 + 0x11),(ulong)(byte)iVar13);
    if (*(char *)(param_6 + 0x1045) < '\0') {
      memcpy((void *)(param_6 + 0x1056),(void *)((long)param_3 + lVar7),__n);
    }
    *(undefined1 *)(param_6 + 0x1038) = 1;
    if ((*(byte *)(param_6 + 0x103f) >> 1 & 1) == 0) {
      *(undefined4 *)(param_6 + 0xfc0) = 0;
    }
    else {
      *(undefined4 *)(param_6 + 0xfc0) = 1;
    }
    FUN_00109d90((long)&local_30 + 2,(void *)(param_6 + 0x104a),(long)&local_30 + 4,param_6 + 0x104c
                );
    bStack_39 = (byte)(uVar1 >> 0x38);
    bVar5 = *(byte *)(param_6 + 0x103f);
    uVar9 = (ulong)bVar5;
    bVar11 = bVar5 >> 3 & 1;
    if ((bVar11 & bStack_39 >> 3 & 1) == 0) {
      if ((bVar11 & (uVar1 & 0x800000000000000) == 0) != 0) {
        *(undefined2 *)(param_6 + 0x104e) = 0xffff;
        uVar9 = (ulong)(bVar5 & 0xf7);
        *(undefined2 *)(param_6 + 0x1050) = 0xffff;
        *(byte *)(param_6 + 0x103f) = bVar5 & 0xf7;
      }
    }
    else {
      FUN_00109d90((long)&local_30 + 6,param_6 + 0x104e,&uStack_28,param_6 + 0x1050);
      uVar9 = (ulong)*(byte *)(param_6 + 0x103f);
    }
    uVar12 = (uint)(uVar9 >> 4) & 1;
    if ((uVar12 & bStack_39 >> 4 & 1) == 0) {
      if ((uVar12 & (uVar1 & 0x1000000000000000) == 0) != 0) {
        *(undefined2 *)(param_6 + 0x1052) = 0xffff;
        *(undefined2 *)(param_6 + 0x1054) = 0xffff;
        *(byte *)(param_6 + 0x103f) = (byte)uVar9 & 0xef;
      }
    }
    else {
      FUN_00109d90((long)&uStack_28 + 2,param_6 + 0x1052,(long)&uStack_28 + 4,param_6 + 0x1054);
    }
    bVar4 = *(byte *)(param_6 + 0x1042);
    local_36 = (byte)(uVar2 >> 0x10);
    bVar5 = bVar4 >> 3 & 7;
    bVar11 = local_36 >> 3 & 3;
    if ((local_36 & 3) < bVar5) {
      bVar5 = local_36 & 3;
    }
    if ((bVar4 & 7) < bVar11) {
      bVar11 = bVar4 & 7;
    }
    *(byte *)(param_6 + 0x1042) = bVar4 & 0xe4 | bVar5 << 3 | bVar11;
    set_bit(0x19,param_6 + 0xb0);
  }
  return;
}

