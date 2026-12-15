// 功能：功能未能确认；可见对 _mcount、cfg80211_inform_bss_frame_data 的调用。
// rea decompile_all
// name: ieee80211_bss_info_update
// address: 0x1064b8
// body: available
// range: 0x1064b8-0x1066f3 inclusive
// range: 0x1066f8-0x106743 inclusive
// range: 0x106748-0x10676b inclusive
// range: 0x106770-0x10680b inclusive
// range: 0x106810-0x106817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ieee80211_bss_info_update
               (long param_1,long param_2,ushort *param_3,undefined8 param_4,long param_5,
               undefined4 *param_6,char param_7,undefined1 param_8,undefined4 *param_9)

{
  uint uVar1;
  undefined8 uVar2;
  ushort uVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *__src;
  void *__src_00;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong __n;
  undefined4 *local_28;
  long lStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  if ((*(uint *)(param_1 + 0x58) >> 6 & 1) == 0) {
    uVar12 = 0;
    if ((*(uint *)(param_1 + 0x58) >> 5 & 1) == 0) goto LAB_00106514;
    uVar12 = 0;
    if (*(char *)(param_1 + 0x74) != 0) {
      uVar12 = (*(int *)(param_2 + 0x10) * 100) / (int)*(char *)(param_1 + 0x74);
    }
    uVar3 = *param_3;
  }
  else {
    uVar12 = *(int *)(param_2 + 0x10) * 100;
LAB_00106514:
    uVar3 = *param_3;
  }
  if (((uVar3 & 0xfc) != 0x50) && ((uVar3 & 0xfc) != 0x80)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x106530);
    (*pcVar4)();
  }
  param_3[0xc] = 0xffff;
  param_3[0xd] = 0xffff;
  param_3[0xe] = 0xffff;
  param_3[0xf] = 0x7fff;
  iVar7 = FUN_00105340(param_1,0,param_6);
  if (iVar7 < 0) {
    return 0;
  }
  lStack_20 = (ulong)uVar12 << 0x20;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_28 = param_6;
  lVar8 = cfg80211_inform_bss_frame_data
                    (*(undefined8 *)(param_1 + 0x20),&local_28,param_3,param_4,0x2080020);
  if (lVar8 == 0) {
    return 0;
  }
  if ((*(undefined1 **)(param_5 + 0x70) != (undefined1 *)0x0) &&
     (*(char *)(param_5 + 0x1c2) != '\0')) {
    *(undefined1 *)(lVar8 + 0xa4) = **(undefined1 **)(param_5 + 0x70);
    *(undefined1 *)(lVar8 + 0xa0) = 1;
  }
  if (*(long *)(param_5 + 0x40) != 0) {
    *(undefined1 *)(lVar8 + 0xa5) = *(undefined1 *)(*(long *)(param_5 + 0x40) + 1);
  }
  if ((param_7 != '\0') && (*(char *)(lVar8 + 0xa5) == '\0')) {
    *(undefined1 *)(lVar8 + 0xa5) = 1;
  }
  __src = *(undefined8 **)(param_5 + 0x20);
  if (__src == (undefined8 *)0x0) {
    __src_00 = *(void **)(param_5 + 0x78);
    if (__src_00 == (void *)0x0) goto LAB_0010662c;
    puVar9 = (undefined8 *)(lVar8 + 0x78);
    __n = 0;
    uVar11 = 0x20;
    uVar12 = 0;
LAB_00106604:
    uVar1 = (uint)*(byte *)(param_5 + 0x1c3);
    if ((int)uVar11 < (int)(uint)*(byte *)(param_5 + 0x1c3)) {
      uVar1 = uVar11;
    }
    uVar12 = uVar12 + uVar1;
    memcpy((void *)((long)puVar9 + __n),__src_00,(long)(int)uVar1);
LAB_00106620:
    if (uVar12 == 0) goto LAB_0010662c;
  }
  else {
    bVar6 = *(byte *)(param_5 + 0x1b9);
    uVar12 = (uint)bVar6;
    if (bVar6 < 0x20) {
      __n = (ulong)bVar6;
      puVar9 = memcpy((void *)(lVar8 + 0x78),__src,__n);
      __src_00 = *(void **)(param_5 + 0x78);
      if (__src_00 != (void *)0x0) goto LAB_001065f8;
      goto LAB_00106620;
    }
    puVar9 = (undefined8 *)(lVar8 + 0x78);
    uVar12 = 0x20;
    uVar2 = __src[1];
    *puVar9 = *__src;
    *(undefined8 *)(lVar8 + 0x80) = uVar2;
    uVar2 = __src[3];
    *(undefined8 *)(lVar8 + 0x88) = __src[2];
    *(undefined8 *)(lVar8 + 0x90) = uVar2;
    __src_00 = *(void **)(param_5 + 0x78);
    if (__src_00 != (void *)0x0) {
      __n = 0x20;
      uVar12 = 0x20;
LAB_001065f8:
      uVar11 = 0x20 - uVar12;
      goto LAB_00106604;
    }
  }
  *(long *)(lVar8 + 0x98) = (long)(int)uVar12;
LAB_0010662c:
  if ((*(void **)(param_5 + 0x18) == (void *)0x0) || (*(byte *)(param_5 + 0x1b8) == 0)) {
    lVar10 = *(long *)(param_5 + 0x88);
  }
  else {
    memcpy((void *)(lVar8 + 0x48),*(void **)(param_5 + 0x18),(ulong)*(byte *)(param_5 + 0x1b8));
    lVar10 = *(long *)(param_5 + 0x88);
  }
  bVar5 = true;
  if (lVar10 == 0) {
    bVar5 = *(long *)(param_5 + 0x80) != 0;
  }
  *(bool *)(lVar8 + 0x68) = bVar5;
  lVar10 = *(long *)(param_5 + 0x80);
  if (((lVar10 == 0) || (*(char *)(param_5 + 0x1c4) != '\a')) || (*(char *)(lVar10 + 5) != '\x01'))
  {
    lVar10 = *(long *)(param_5 + 0x88);
    if (lVar10 == 0) {
      bVar6 = 0;
    }
    else {
      bVar6 = 0;
      if ((*(char *)(param_5 + 0x1c5) == '\x18') && (*(char *)(lVar10 + 5) == '\x01')) {
        bVar6 = *(byte *)(lVar10 + 6) >> 7;
      }
    }
  }
  else {
    bVar6 = *(byte *)(lVar10 + 6) >> 7;
  }
  *(byte *)(lVar8 + 0x69) = bVar6;
  if (param_7 == '\0') {
    *(undefined8 *)(lVar8 + 0x70) = _jiffies;
  }
  *(undefined1 *)(lVar8 + 0xa1) = param_8;
  if (*(long *)(param_5 + 0xd0) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = *(char *)(param_5 + 0x1d8) != '\0';
  }
  *(bool *)(lVar8 + 0xa2) = bVar5;
  *(bool *)(lVar8 + 0xa3) = *(long *)(param_5 + 0xf0) != 0;
  if (param_9 != (undefined4 *)0x0) {
    *(undefined4 *)(lVar8 + 0xa6) = *param_9;
    *(undefined4 *)(lVar8 + 0xa8) = *(undefined4 *)((long)param_9 + 2);
  }
  *(undefined4 *)(lVar8 + 0xc0) = *param_6;
  return lVar8 + 0x40;
}

