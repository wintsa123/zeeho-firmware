// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00489460
// address: 0x489460
// body: available
// range: 0x489460-0x4899f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00489460(long *param_1,char *param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined8 local_90;
  char acStack_88 [32];
  char acStack_68 [104];
  
  iVar2 = strcmp(param_2,"-DRIVER");
  if (iVar2 == 0) {
    if (*(code **)(param_1[0x48] + 0x388) == (code *)0x0) {
      return 0xffffffff;
    }
    uVar4 = (**(code **)(param_1[0x48] + 0x388))(param_1[0x2c],param_3,0x1000);
    return uVar4;
  }
  iVar2 = strcmp(param_2,"-VERBOSE");
  bVar1 = iVar2 == 0;
  iVar2 = strcmp(param_2,"-WPS");
  iVar7 = (int)param_3;
  pcVar8 = param_3;
  if (*(uint *)(param_1 + 0x4d) < 6) goto LAB_004896e4;
  lVar9 = param_1[0x23];
  snprintf(param_3,0x1000,"bssid=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(param_1 + 0x20),
           (uint)*(byte *)((long)param_1 + 0x101),(uint)*(byte *)((long)param_1 + 0x102),
           (uint)*(byte *)((long)param_1 + 0x103),(uint)*(byte *)((long)param_1 + 0x104),
           (uint)*(byte *)((long)param_1 + 0x105));
  iVar3 = snprintf(param_3 + 0x18,0xfe8,"freq=%u\n",*(uint *)((long)param_1 + 0x134));
  pcVar8 = param_3 + 0x18 + iVar3;
  if (lVar9 == 0) goto LAB_004896c4;
  lVar10 = *(long *)(lVar9 + 0x20);
  if (lVar10 == 0) {
    if ((*(code **)(param_1[0x48] + 0x18) != (code *)0x0) &&
       (iVar3 = (**(code **)(param_1[0x48] + 0x18))(param_1[0x2c],acStack_68), -1 < iVar3)) {
      lVar10 = (long)iVar3;
    }
    pcVar5 = acStack_68;
  }
  else {
    pcVar5 = *(char **)(lVar9 + 0x18);
  }
  pcVar5 = (char *)FUN_004151ec(pcVar5,lVar10);
  iVar3 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"ssid=%s\nid=%d\n",pcVar5,
                   *(int *)(lVar9 + 0x10));
  if ((iVar3 < 0) || (param_3 + (0x1000 - (long)pcVar8) <= (char *)(long)iVar3)) goto LAB_00489868;
  pcVar8 = pcVar8 + iVar3;
  if ((iVar2 == 0) &&
     (((*(char **)(lVar9 + 0x90) != (char *)0x0 && ((*(uint *)(lVar9 + 0xc0) & 0xd42) != 0)) &&
      (*(int *)(lVar9 + 0x338) - 2U < 2)))) {
    iVar2 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"passphrase=%s\n",
                     *(char **)(lVar9 + 0x90));
    if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar8) <= (char *)(long)iVar2))
    goto LAB_00489868;
    pcVar8 = pcVar8 + iVar2;
  }
  if (*(char **)(lVar9 + 0x348) != (char *)0x0) {
    iVar2 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"id_str=%s\n",
                     *(char **)(lVar9 + 0x348));
    if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar8) <= (char *)(long)iVar2))
    goto LAB_00489868;
    pcVar8 = pcVar8 + iVar2;
  }
  pcVar5 = param_3 + (0x1000 - (long)pcVar8);
  switch(*(undefined4 *)(lVar9 + 0x338)) {
  case 0:
    snprintf(pcVar8,(size_t)pcVar5,"mode=station\n");
    pcVar6 = (char *)0xd;
    break;
  case 1:
    pcVar6 = "mode=IBSS\n";
    goto LAB_004897ec;
  case 2:
    snprintf(pcVar8,(size_t)pcVar5,"mode=AP\n");
    pcVar6 = (char *)0x8;
    break;
  case 3:
    snprintf(pcVar8,(size_t)pcVar5,"mode=P2P GO\n");
    pcVar6 = (char *)0xc;
    break;
  case 4:
    snprintf(pcVar8,(size_t)pcVar5,"mode=P2P GO - group formation\n");
    pcVar6 = (char *)0x1e;
    break;
  case 5:
    pcVar6 = "mode=mesh\n";
LAB_004897ec:
    snprintf(pcVar8,(size_t)pcVar5,pcVar6);
    pcVar6 = (char *)0xa;
    break;
  default:
    pcVar6 = (char *)0x0;
  }
  if (pcVar5 <= pcVar6) {
LAB_00489868:
    return (ulong)(uint)((int)pcVar8 - iVar7);
  }
  pcVar8 = pcVar8 + (long)pcVar6;
LAB_004896c4:
  if (param_1[0x165] == 0) {
    iVar2 = FUN_00422254(param_1[0x4a],pcVar8,param_3 + (0x1000 - (long)pcVar8),bVar1);
  }
  else {
    iVar2 = FUN_0045f7e0(param_1);
  }
  pcVar8 = pcVar8 + iVar2;
LAB_004896e4:
  pcVar5 = (char *)FUN_00499334((int)param_1[0x4d]);
  iVar2 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"wpa_state=%s\n",pcVar5);
  if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar8) <= (char *)(long)iVar2)) goto LAB_00489924;
  pcVar8 = pcVar8 + iVar2;
  if ((param_1[7] != 0) && (iVar2 = FUN_004c3b64(param_1[7],acStack_88,0x1e), -1 < iVar2)) {
    iVar2 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"ip_address=%s\n",acStack_88
                    );
    if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar8) <= (char *)(long)iVar2))
    goto LAB_004898c0;
    pcVar8 = pcVar8 + iVar2;
  }
  lVar9 = *param_1;
  if (*(long *)(lVar9 + 0xb8) != 0) {
    snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),
             "p2p_device_address=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(lVar9 + 0xd8),
             (uint)*(byte *)(lVar9 + 0xd9),(uint)*(byte *)(lVar9 + 0xda),
             (uint)*(byte *)(lVar9 + 0xdb),(uint)*(byte *)(lVar9 + 0xdc),
             (uint)*(byte *)(lVar9 + 0xdd));
    if (param_3 + (0x1000 - (long)pcVar8) < (char *)0x26) goto LAB_004898c0;
    pcVar8 = pcVar8 + 0x25;
  }
  snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),
           "address=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(param_1 + 9),
           (uint)*(byte *)((long)param_1 + 0x49),(uint)*(byte *)((long)param_1 + 0x4a),
           (uint)*(byte *)((long)param_1 + 0x4b),(uint)*(byte *)((long)param_1 + 0x4c),
           (uint)*(byte *)((long)param_1 + 0x4d));
  if (param_3 + (0x1000 - (long)pcVar8) < (char *)0x1b) {
LAB_004898c0:
    return (ulong)(uint)((int)pcVar8 - iVar7);
  }
  pcVar8 = pcVar8 + 0x1a;
  if ((((*(uint *)(param_1 + 0x2a) & 0x13fc0a1) != 0) || (*(uint *)(param_1 + 0x2a) == 8)) &&
     (iVar2 = FUN_00459e68(param_1[0x4b],pcVar8,param_3 + (0x1000 - (long)pcVar8),bVar1), -1 < iVar2
     )) {
    pcVar8 = pcVar8 + iVar2;
  }
  lVar9 = FUN_0045a25c(param_1[0x4b],&local_90);
  if (lVar9 != 0) {
    snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"eap_session_id=");
    if (param_3 + (0x1000 - (long)pcVar8) < (char *)0x10) goto LAB_00489924;
    pcVar5 = pcVar8 + 0xf;
    iVar2 = FUN_00414e3c(pcVar5,param_3 + (0x1000 - (long)pcVar5),lVar9,local_90);
    if (iVar2 < 1) goto LAB_00489924;
    pcVar5 = pcVar5 + iVar2;
    snprintf(pcVar5,(size_t)(param_3 + (0x1000 - (long)pcVar5)),"\n");
    if (param_3 + (0x1000 - (long)pcVar5) < (char *)0x2) goto LAB_00489924;
    pcVar8 = pcVar5 + 1;
  }
  iVar2 = FUN_00423598(param_1[0x4a],pcVar8,param_3 + (0x1000 - (long)pcVar8),bVar1);
  if (-1 < iVar2) {
    pcVar8 = pcVar8 + iVar2;
  }
  FUN_0044e754(param_1[0x82] + 0x18,acStack_68,100);
  iVar2 = snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"uuid=%s\n",acStack_68);
  if ((-1 < iVar2) && ((char *)(long)iVar2 < param_3 + (0x1000 - (long)pcVar8))) {
    pcVar8 = pcVar8 + iVar2;
    if (((*(byte *)((long)param_1 + 0x122c) & 1) != 0) &&
       (snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (long)pcVar8)),"ieee80211ac=1\n"),
       (char *)0xe < param_3 + (0x1000 - (long)pcVar8))) {
      pcVar8 = pcVar8 + 0xe;
    }
    return (ulong)(uint)((int)pcVar8 - iVar7);
  }
LAB_00489924:
  return (ulong)(uint)((int)pcVar8 - iVar7);
}

