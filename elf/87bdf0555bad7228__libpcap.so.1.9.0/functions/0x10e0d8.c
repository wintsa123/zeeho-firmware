// 功能：功能未能确认；可见对 strcmp、strstr 的调用。
// rea decompile_all
// name: pcap_lookupnet
// address: 0x10e0d8
// body: available
// range: 0x10e0d8-0x10e2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcap_lookupnet(char *param_1,uint *param_2,uint *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char local_28 [8];
  ulong uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (((param_1 == (char *)0x0) || (iVar1 = strcmp(param_1,"any"), iVar1 == 0)) ||
     (pcVar4 = strstr(param_1,"usbmon"), pcVar4 != (char *)0x0)) {
    *param_3 = 0;
    *param_2 = 0;
    return 0;
  }
  iVar1 = socket(2,2,0);
  if (iVar1 < 0) {
    piVar5 = __errno_location();
    FUN_0011b094(param_4,0x100,*piVar5,"socket");
    return 0xffffffff;
  }
  uStack_10 = 0;
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  uStack_20 = 0;
  local_18 = 2;
  local_8 = 0;
  strncpy(local_28,param_1,0x10);
  uStack_20 = uStack_20 & 0xffffffffffffff;
  iVar2 = ioctl(iVar1,0x8915,local_28);
  if (iVar2 < 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    if (iVar2 == 99) {
      snprintf(param_4,0x100,"%s: no IPv4 address assigned",param_1);
      goto LAB_0010e1f0;
    }
    pcVar4 = "SIOCGIFADDR: %s";
  }
  else {
    *param_2 = local_18._4_4_;
    uStack_10 = 0;
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    uStack_20 = 0;
    local_18 = 2;
    local_8 = 0;
    strncpy(local_28,param_1,0x10);
    uStack_20 = uStack_20 & 0xffffffffffffff;
    iVar2 = ioctl(iVar1,0x891b,local_28);
    if (-1 < iVar2) {
      close(iVar1);
      *param_3 = local_18._4_4_;
      if (local_18._4_4_ == 0) {
        uVar3 = *param_2;
        if ((int)uVar3 < 0) {
          if ((uVar3 & 0xc0000000) == 0x80000000) {
            uVar3 = 0xffff0000;
          }
          else {
            if ((uVar3 & 0xe0000000) != 0xc0000000) {
              snprintf(param_4,0x100,"inet class for 0x%x unknown",uVar3);
              return 0xffffffff;
            }
            uVar3 = 0xffffff00;
          }
        }
        else {
          uVar3 = 0xff000000;
        }
        *param_3 = uVar3;
      }
      *param_2 = *param_2 & *param_3;
      return 0;
    }
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pcVar4 = "SIOCGIFNETMASK: %s";
  }
  FUN_0011b094(param_4,0x100,iVar2,pcVar4,param_1);
LAB_0010e1f0:
  close(iVar1);
  return 0xffffffff;
}

