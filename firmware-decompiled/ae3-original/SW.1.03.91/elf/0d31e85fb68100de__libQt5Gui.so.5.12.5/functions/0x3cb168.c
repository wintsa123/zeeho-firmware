// 功能：功能未能确认；可见对 QVulkanDeviceFunctions::vkCreateRenderPass、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003cb168
// address: 0x3cb168
// body: available
// range: 0x3cb168-0x3cb2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003cb168(long param_1)

{
  uint uVar1;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  char local_118 [24];
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  void *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_50;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_e0 = memset(auStack_70,0,0x6c);
  local_50 = 0x3b9acdea;
  local_6c = *(undefined4 *)(param_1 + 0x1f8);
  local_44 = *(int *)(param_1 + 0x1b0);
  uStack_68 = 1;
  local_64 = 1;
  local_5c = 2;
  uStack_58 = 1;
  uStack_40 = 1;
  local_3c = 1;
  uStack_38 = 1;
  local_48 = *(undefined4 *)(param_1 + 0x200);
  local_34 = 1;
  local_2c = 3;
  if (1 < local_44) {
    local_1c = 1;
    local_14 = 2;
    local_10 = 1;
    local_8 = 2;
    local_24 = local_6c;
    local_20 = local_44;
  }
  local_98 = &local_130;
  local_90 = (undefined4 *)0x0;
  local_88 = &local_120;
  uStack_80 = 0;
  local_a8 = 0;
  local_130 = 0;
  uStack_12c = 2;
  local_f4 = 0;
  uStack_ec = 0;
  local_d4 = 0;
  uStack_c8 = 0;
  local_128 = 0;
  uStack_124 = 2;
  local_120 = 1;
  uStack_11c = 3;
  local_f8 = 0x26;
  puStack_d0 = &local_b8;
  local_c4 = 0;
  local_bc = 0;
  local_e4 = 2;
  local_d8 = 1;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a0 = 1;
  local_78 = 0;
  if (1 < local_44) {
    local_130 = 2;
    local_90 = &local_128;
    local_e4 = 3;
  }
  uVar1 = QVulkanDeviceFunctions::vkCreateRenderPass
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8)
                     ,(VkRenderPassCreateInfo *)&local_f8,(VkAllocationCallbacks *)0x0,
                     (VkRenderPass_T **)(param_1 + 1000));
  if (uVar1 != 0) {
    local_118[0] = '\x02';
    local_118[1] = '\0';
    local_118[2] = '\0';
    local_118[3] = '\0';
    local_118[4] = '\0';
    local_118[5] = '\0';
    local_118[6] = '\0';
    local_118[7] = '\0';
    local_118[8] = '\0';
    local_118[9] = '\0';
    local_118[10] = '\0';
    local_118[0xb] = '\0';
    local_118[0xc] = '\0';
    local_118[0xd] = '\0';
    local_118[0xe] = '\0';
    local_118[0xf] = '\0';
    local_118[0x10] = '\0';
    local_118[0x11] = '\0';
    local_118[0x12] = '\0';
    local_118[0x13] = '\0';
    local_118[0x14] = '\0';
    local_118[0x15] = '\0';
    local_118[0x16] = '\0';
    local_118[0x17] = '\0';
    local_100 = "default";
    QMessageLogger::warning(local_118,"QVulkanWindow: Failed to create renderpass: %d",(ulong)uVar1)
    ;
  }
  return uVar1 == 0;
}

