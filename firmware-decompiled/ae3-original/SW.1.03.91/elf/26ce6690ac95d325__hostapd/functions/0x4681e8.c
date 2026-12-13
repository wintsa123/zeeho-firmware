// 功能：功能未能确认；检查 *param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004681e8
// address: 0x4681e8
// body: available
// range: 0x4681e8-0x468307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004681e8(long param_1,long param_2,byte *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 local_8;
  undefined2 uStack_6;
  
  if ((*param_3 & 1) == 0) {
    return;
  }
  uVar9 = (undefined4)param_4;
  uVar2 = (uint)*(byte *)(param_2 + 0x15);
  uVar3 = (uint)*(byte *)(param_2 + 0x14);
  uVar4 = (uint)*(byte *)(param_2 + 0x13);
  uVar5 = (uint)*(byte *)(param_2 + 0x12);
  uVar6 = (uint)*(byte *)(param_2 + 0x11);
  uVar7 = (uint)*(byte *)(param_2 + 0x10);
  FUN_00427ff0(0,
               "x_snoop: Multicast-to-unicast conversion %02x:%02x:%02x:%02x:%02x:%02x -> %02x:%02x:%02x:%02x:%02x:%02x (len %u)"
               ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar7,uVar6,uVar5,
               uVar4,uVar3,uVar2,uVar9);
  local_8 = (undefined2)*(undefined4 *)param_3;
  uVar1 = *(undefined4 *)(param_3 + 2);
  uStack_6 = (undefined2)uVar1;
  *(undefined4 *)param_3 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_2 + 0x12);
  iVar8 = FUN_00456554(*(undefined8 *)(param_1 + 0xb50),0,0,param_3,param_4);
  if (iVar8 < 0) {
    FUN_00427ff0(2,
                 "x_snoop: Failed to send mcast to ucast converted packet to %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),uVar7,uVar6,uVar5,
                 uVar4,uVar3,uVar2,uVar9);
  }
  *(uint *)param_3 = CONCAT22(uStack_6,local_8);
  *(undefined4 *)(param_3 + 2) = uVar1;
  return;
}

