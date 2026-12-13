// 功能：功能未能确认；可见对 strcmp、socket 的调用。
// rea decompile_all
// name: FUN_0010b07c
// address: 0x10b07c
// body: available
// range: 0x10b07c-0x10b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010b07c(char *param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  ulong uVar11;
  char *pcVar12;
  char local_58 [8];
  ulong uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  ulong local_2c;
  undefined8 uStack_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  lVar7 = FUN_0010e3c0(param_2,0x98);
  if (lVar7 == 0) {
    return 0;
  }
  *(code **)(lVar7 + 0x228) = FUN_001090dc;
  *(undefined1 **)(lVar7 + 0x230) = &LAB_0010a684;
  iVar5 = strcmp(param_1,"any");
  if (iVar5 == 0) goto LAB_0010b0d8;
  iVar5 = socket(1,3,0);
  if (iVar5 < 0) {
    piVar9 = __errno_location();
    pcVar12 = "socket for SIOCETHTOOL(ETHTOOL_GET_TS_INFO)";
  }
  else {
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    uStack_50 = 0;
    local_48 = (undefined4 *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    pcVar12 = strncpy(local_58,param_1,0x10);
    local_48 = &local_30;
    uStack_50 = uStack_50 & 0xffffffffffffff;
    local_2c = 0;
    uStack_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_30 = 0x41;
    local_c = 0;
    iVar6 = ioctl(iVar5,0x8946,pcVar12);
    if (iVar6 == -1) {
      piVar9 = __errno_location();
      iVar6 = *piVar9;
      close(iVar5);
      if ((iVar6 != 0x16) && (iVar6 != 0x5f)) {
        if (iVar6 != 0x13) {
          FUN_0011b094(param_2,0x100,iVar6,"%s: SIOCETHTOOL(ETHTOOL_GET_TS_INFO) ioctl failed",
                       param_1);
          goto LAB_0010b1bc;
        }
        goto LAB_0010b0d8;
      }
      *(undefined4 *)(lVar7 + 0x1f0) = 3;
      puVar8 = malloc(0xc);
      *(undefined8 **)(lVar7 + 0x1f8) = puVar8;
      *puVar8 = 0x300000000;
      *(undefined4 *)(puVar8 + 1) = 4;
    }
    else {
      close(iVar5);
      if (((uint)local_14 >> 1 & 1) != 0) {
        uVar11 = local_2c & 0x10;
        uVar3 = local_2c & 0x20;
        uVar4 = local_2c & 0x40;
        uVar1 = ((uint)local_2c >> 4 & 1) + ((uint)local_2c >> 5 & 1) + ((uint)local_2c >> 6 & 1);
        *(uint *)(lVar7 + 0x1f0) = uVar1;
        if (uVar1 != 0) {
          puVar10 = malloc((ulong)uVar1 << 2);
          *(undefined4 **)(lVar7 + 0x1f8) = puVar10;
          bVar2 = uVar11 != 0;
          if (bVar2) {
            *puVar10 = 0;
          }
          uVar11 = (ulong)bVar2;
          if (uVar3 != 0) {
            puVar10[uVar11] = 3;
            uVar11 = (ulong)(bVar2 + 1);
          }
          if (uVar4 != 0) {
            puVar10[uVar11] = 4;
          }
          goto LAB_0010b204;
        }
      }
LAB_0010b0d8:
      *(undefined8 *)(lVar7 + 0x1f8) = 0;
    }
LAB_0010b204:
    *(undefined4 *)(lVar7 + 0x200) = 2;
    puVar8 = malloc(8);
    *(undefined8 **)(lVar7 + 0x208) = puVar8;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 0x100000000;
      return lVar7;
    }
    piVar9 = __errno_location();
    pcVar12 = "malloc";
  }
  FUN_0011b094(param_2,0x100,*piVar9,pcVar12);
LAB_0010b1bc:
  pcap_close(lVar7);
  return 0;
}

