// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00466150
// address: 0x466150
// body: available
// range: 0x466150-0x466363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466150(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  byte local_e0;
  byte local_df;
  byte local_de;
  byte local_dd;
  byte local_d8 [8];
  char acStack_d0 [104];
  char local_68 [104];
  
  uVar2 = *(uint *)(param_2 + 0x34);
  if ((uint)(param_3 == 0) != (uVar2 >> 5 & 1)) {
    return;
  }
  uVar1 = uVar2 | 0x20;
  if (param_3 == 0) {
    uVar1 = uVar2 & 0xffffffdf;
  }
  lVar4 = *(long *)(param_1 + 0xb30);
  *(uint *)(param_2 + 0x34) = uVar1;
  if (lVar4 == 0) {
    if ((*(long *)(param_2 + 0x120) != 0) &&
       (iVar3 = FUN_004378b0(*(long *)(param_2 + 0x120),local_d8), iVar3 == 0)) {
      pbVar5 = local_d8;
LAB_00466200:
      snprintf(acStack_d0,100,
               "%02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x",
               (uint)*(byte *)(param_2 + 0x10),(uint)*(byte *)(param_2 + 0x11),
               (uint)*(byte *)(param_2 + 0x12),(uint)*(byte *)(param_2 + 0x13),
               (uint)*(byte *)(param_2 + 0x14),(uint)*(byte *)(param_2 + 0x15),(uint)*pbVar5,
               (uint)pbVar5[1],(uint)pbVar5[2],(uint)pbVar5[3],(uint)pbVar5[4],(uint)pbVar5[5]);
      goto LAB_00466260;
    }
  }
  else {
    pbVar5 = (byte *)FUN_0044b12c(lVar4,param_2 + 0x10);
    if (pbVar5 != (byte *)0x0) goto LAB_00466200;
  }
  pbVar5 = (byte *)0x0;
  snprintf(acStack_d0,100,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*(byte *)(param_2 + 0x10),
           (uint)*(byte *)(param_2 + 0x11),(uint)*(byte *)(param_2 + 0x12),
           (uint)*(byte *)(param_2 + 0x13),(uint)*(byte *)(param_2 + 0x14),
           (uint)*(byte *)(param_2 + 0x15));
LAB_00466260:
  if (*(code **)(param_1 + 0xab8) != (code *)0x0) {
    (**(code **)(param_1 + 0xab8))(*(undefined8 *)(param_1 + 0xac0),param_2 + 0x10,param_3,pbVar5);
  }
  if (param_3 == 0) {
    FUN_0041654c(*(undefined8 *)(param_1 + 0x948),3,"AP-STA-DISCONNECTED %s",acStack_d0);
    lVar4 = *(long *)(param_1 + 0x950);
    if ((lVar4 != 0) && (lVar4 != *(long *)(param_1 + 0x948))) {
      FUN_00416ab0(lVar4,3,"AP-STA-DISCONNECTED %s",acStack_d0);
    }
  }
  else {
    local_68[0] = '\0';
    iVar3 = FUN_0048438c(*(undefined8 *)(param_2 + 0xc0),&local_e0);
    if (iVar3 == 0) {
      snprintf(local_68,100," ip_addr=%u.%u.%u.%u",(uint)local_e0,(uint)local_df,(uint)local_de,
               (uint)local_dd);
    }
    FUN_0041654c(*(undefined8 *)(param_1 + 0x948),3,"AP-STA-CONNECTED %s%s",acStack_d0,local_68);
    lVar4 = *(long *)(param_1 + 0x950);
    if ((lVar4 != 0) && (lVar4 != *(long *)(param_1 + 0x948))) {
      FUN_00416ab0(lVar4,3,"AP-STA-CONNECTED %s%s",acStack_d0,local_68);
    }
  }
  return;
}

