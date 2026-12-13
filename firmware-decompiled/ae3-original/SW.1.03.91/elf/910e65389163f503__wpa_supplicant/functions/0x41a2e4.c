// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041a2e4
// address: 0x41a2e4
// body: available
// range: 0x41a2e4-0x41a6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041a2e4(long param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  void *__dest;
  char *pcVar8;
  ulong uVar9;
  code *pcVar10;
  char *__src;
  int iVar11;
  int iVar12;
  
  if (*(long *)(param_1 + 0xf60) == 0) {
    pcVar8 = "WMM AC: Cannot add TS - missing assoc data";
LAB_0041a314:
    FUN_004161dc(2,pcVar8);
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0xfc8) != 0) {
    pcVar8 = "WMM AC: can\'t add TS - ADDTS request is already pending";
    goto LAB_0041a314;
  }
  if ((param_2[1] != 1) && ((*(byte *)(param_1 + 0xeae) >> 3 & 1) == 0)) {
    pcVar8 = "Cannot set uplink/bidi TS without driver support";
    goto LAB_0041a314;
  }
  iVar6 = FUN_00419e38(&DAT_004ca69b,(long)*param_2,0,7);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  iVar6 = FUN_00419e38("user_priority",(long)param_2[2],0,7);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  iVar6 = FUN_00419e38("nominal_msdu_size",(long)param_2[3],1,0x7fff);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  iVar6 = FUN_00419e38("mean_data_rate",(long)param_2[5],1,0xffffffffffffffff);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  iVar6 = FUN_00419e38("minimum_phy_rate",(long)param_2[6],1,0xffffffffffffffff);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  iVar6 = FUN_00419e38("surplus_bandwidth_allowance",(long)param_2[7],0x2000,0xffffffffffffffff);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  uVar2 = param_2[1];
  if (1 < uVar2 && uVar2 != 3) {
    pcVar8 = "WMM AC: invalid TS direction: %d";
    uVar9 = (ulong)uVar2;
LAB_0041a420:
    FUN_004161dc(2,pcVar8,uVar9);
    return 0xffffffff;
  }
  uVar9 = (ulong)*(uint *)(&DAT_004ca1c0 + (long)param_2[2] * 4);
  if ((*(byte *)(*(long *)(param_1 + 0xf60) + uVar9 * 4) & 1) == 0) {
    pcVar8 = "WMM AC: AC %d is not ACM";
    goto LAB_0041a420;
  }
  iVar6 = FUN_004199f8(param_1,(char)*param_2);
  if (iVar6 < 0) {
    return 0xffffffff;
  }
  iVar6 = param_2[1];
  iVar12 = param_2[2];
  iVar11 = *param_2;
  FUN_004161dc(2,
               "WMM AC: TS setup request (addr=%02x:%02x:%02x:%02x:%02x:%02x tsid=%u user priority=%u direction=%d)"
               ,*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
               *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
               *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105),iVar11,iVar12,iVar6
              );
  bVar4 = *(byte *)(*(long *)(param_1 + 0xf60) +
                   ((ulong)*(uint *)(&DAT_004ca1c0 + (long)param_2[2] * 4) & 0xff) * 4);
  pcVar8 = (char *)FUN_0041b438(0x46);
  if (pcVar8 == (char *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)(pcVar8 + 1) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(pcVar8 + 3) = *(undefined4 *)(param_1 + 0x102);
  cVar1 = *(char *)(param_1 + 0xfd0) + '\x01';
  if (cVar1 == '\0') {
    cVar1 = '\x01';
  }
  *(char *)(param_1 + 0xfd0) = cVar1;
  *pcVar8 = cVar1;
  __src = pcVar8 + 7;
  __src[0] = -0x23;
  __src[1] = '=';
  __src[2] = '\0';
  __src[3] = 'P';
  __src[4] = -0xe;
  __src[5] = '\x02';
  __src[6] = '\x02';
  __src[7] = '\x01';
  pcVar8[0xf] = (byte)((param_2[1] & 7U) << 5) | (byte)(*param_2 << 1) | 0x80;
  iVar3 = param_2[2];
  pcVar8[0x11] = '\0';
  pcVar8[0x10] = (bVar4 >> 1 & 1) << 2 | (byte)(iVar3 << 3);
  iVar3 = param_2[4];
  uVar5 = *(ushort *)(param_2 + 3);
  *(ushort *)(pcVar8 + 0x12) = uVar5;
  if (iVar3 != 0) {
    *(ushort *)(pcVar8 + 0x12) = uVar5 | 0x8000;
  }
  *(int *)(pcVar8 + 0x2e) = param_2[5];
  *(int *)(pcVar8 + 0x3e) = param_2[6];
  *(short *)(pcVar8 + 0x42) = (short)param_2[7];
  FUN_004161dc(2,"Sending ADDTS Request to %02x:%02x:%02x:%02x:%02x:%02x",pcVar8[1],pcVar8[2],
               pcVar8[3],pcVar8[4],pcVar8[5],pcVar8[6],iVar11,iVar12,iVar6);
  lVar7 = FUN_00416fcc(0x43);
  if (lVar7 == 0) {
    FUN_004161dc(5,"WMM AC: Allocation error");
    goto LAB_0041a5b8;
  }
  FUN_00419c4c(lVar7,0x11);
  FUN_00419c4c(lVar7,0);
  FUN_00419c4c(lVar7,*pcVar8);
  FUN_00419c4c(lVar7,0);
  __dest = (void *)FUN_00417188(lVar7,0x3f);
  memcpy(__dest,__src,0x3f);
  pcVar10 = *(code **)(*(long *)(param_1 + 0x240) + 0x220);
  if (pcVar10 == (code *)0x0) {
    iVar6 = -1;
LAB_0041a640:
    FUN_004161dc(4,"WMM AC: Failed to send ADDTS Request");
  }
  else {
    iVar6 = (*pcVar10)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x134),0,
                       pcVar8 + 1,param_1 + 0x48,param_1 + 0x100,*(undefined8 *)(lVar7 + 0x10),
                       *(undefined8 *)(lVar7 + 8),0);
    if (iVar6 != 0) goto LAB_0041a640;
  }
  FUN_0041711c(lVar7);
  if (iVar6 == 0) {
    *(char **)(param_1 + 0xfc8) = pcVar8;
    FUN_0041bba8(1,0,FUN_00419c08,param_1,pcVar8);
    return 0;
  }
LAB_0041a5b8:
  free(pcVar8);
  return 0xffffffff;
}

