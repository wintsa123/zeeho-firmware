// 功能：功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040a310
// address: 0x40a310
// body: available
// range: 0x40a310-0x40a62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040a310(long *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  long lVar12;
  char *param3;
  undefined1 *puVar13;
  long lVar14;
  char *param1;
  ulong uVar15;
  byte *pbVar16;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (*(long *)(*param_1 + 0xb8) == 0) {
    return -1;
  }
  iVar7 = strcmp(param_2,"FIRST");
  if (iVar7 == 0) {
    puVar13 = (undefined1 *)0x0;
    uVar8 = 0;
  }
  else {
    iVar7 = strncmp(param_2,"NEXT-",5);
    if (iVar7 == 0) {
      iVar7 = FUN_004149cc(param_2 + 5,auStack_20);
      if (iVar7 < 0) {
        return -1;
      }
      uVar8 = 1;
    }
    else {
      iVar7 = FUN_004149cc(param_2,auStack_20);
      if (iVar7 < 0) {
        return -1;
      }
      uVar8 = 0;
    }
    puVar13 = auStack_20;
  }
  pbVar10 = (byte *)FUN_00437d88(*(undefined8 *)(*param_1 + 0xb8),puVar13,uVar8);
  if (pbVar10 == (byte *)0x0) {
    return -1;
  }
  bVar1 = pbVar10[0xdb];
  uVar9 = (uint)bVar1;
  if (bVar1 != 0) {
    for (lVar14 = *(long *)*param_1; lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x30)) {
      lVar12 = FUN_00413630(lVar14,pbVar10);
      if (lVar12 != 0) goto LAB_0040a414;
    }
    uVar9 = 0;
    FUN_004161dc(2,
                 "P2P: Could not find any BSS with p2p_dev_addr %02x:%02x:%02x:%02x:%02x:%02x, hence override group_capab from 0x%x to 0"
                 ,*pbVar10,pbVar10[1],pbVar10[2],pbVar10[3],pbVar10[4],pbVar10[5],bVar1);
  }
LAB_0040a414:
  bVar1 = *pbVar10;
  bVar2 = pbVar10[1];
  bVar3 = pbVar10[2];
  bVar4 = pbVar10[3];
  bVar5 = pbVar10[4];
  bVar6 = pbVar10[5];
  pcVar11 = (char *)FUN_00450a8c(pbVar10 + 6,auStack_18,0x15);
  uVar9 = snprintf(param_3,0x1000,
                   "%02x:%02x:%02x:%02x:%02x:%02x\npri_dev_type=%s\ndevice_name=%s\nmanufacturer=%s\nmodel_name=%s\nmodel_number=%s\nserial_number=%s\nconfig_methods=0x%x\ndev_capab=0x%x\ngroup_capab=0x%x\nlevel=%d\n"
                   ,(uint)bVar1,(uint)bVar2,(uint)bVar3,(uint)bVar4,(uint)bVar5,(uint)bVar6,pcVar11,
                   (char *)(pbVar10 + 0xe),(char *)(pbVar10 + 0x2f),(char *)(pbVar10 + 0x70),
                   (char *)(pbVar10 + 0x91),(char *)(pbVar10 + 0xb2),
                   (uint)*(ushort *)(pbVar10 + 0xd8),(uint)pbVar10[0xda],uVar9,
                   *(int *)(pbVar10 + 0xd4));
  if (0xfff < uVar9) {
    return 0;
  }
  pcVar11 = param_3 + (int)uVar9;
  pbVar16 = pbVar10 + 0xdc;
  for (uVar15 = 0; param1 = param_3 + (0x1000 - (long)pcVar11),
      uVar15 < *(ulong *)(pbVar10 + 0x160) >> 3; uVar15 = uVar15 + 1) {
    param3 = (char *)FUN_00450a8c(pbVar16,auStack_18,0x15);
    iVar7 = snprintf(pcVar11,(size_t)param1,"sec_dev_type=%s\n",param3);
    if (iVar7 < 0) goto LAB_0040a534;
    pbVar16 = pbVar16 + 8;
    if (param1 <= (char *)(long)iVar7) goto LAB_0040a534;
    pcVar11 = pcVar11 + iVar7;
  }
  lVar14 = FUN_00432ee0(param_1,pbVar10,0,0);
  if (lVar14 != 0) {
    iVar7 = snprintf(pcVar11,(size_t)param1,"persistent=%d\n",*(int *)(lVar14 + 0x10));
    if (param1 <= (char *)(long)iVar7) goto LAB_0040a534;
    pcVar11 = pcVar11 + iVar7;
  }
  iVar7 = FUN_00437e00(pbVar10,pcVar11,param_3 + (0x1000 - (long)pcVar11));
  if (((-1 < iVar7) && (pcVar11 = pcVar11 + iVar7, *(long *)(pbVar10 + 0x1c0) != 0)) &&
     (snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"vendor_elems="),
     (char *)0xd < param_3 + (0x1000 - (long)pcVar11))) {
    pcVar11 = pcVar11 + 0xd;
    iVar7 = FUN_00414e3c(pcVar11,param_3 + (0x1000 - (long)pcVar11),
                         *(undefined8 *)(*(long *)(pbVar10 + 0x1c0) + 0x10),
                         *(undefined8 *)(*(long *)(pbVar10 + 0x1c0) + 8));
    pcVar11 = pcVar11 + iVar7;
    snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"\n");
    if ((char *)0x1 < param_3 + (0x1000 - (long)pcVar11)) {
      pcVar11 = pcVar11 + 1;
    }
  }
LAB_0040a534:
  return (int)pcVar11 - (int)param_3;
}

