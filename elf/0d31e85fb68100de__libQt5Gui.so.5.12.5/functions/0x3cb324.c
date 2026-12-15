// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_003cb324
// address: 0x3cb324
// body: available
// range: 0x3cb324-0x3cb66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cb324(long param_1)

{
  QImage *this;
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 in_stack_fffffffffffffe7c;
  char *pcVar8;
  VkMemoryRequirements local_120 [24];
  undefined4 local_108;
  undefined8 local_104;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  char local_a0 [40];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  this = (QImage *)(param_1 + 0x410);
  local_54 = 0;
  uStack_4c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  pcVar8 = local_a0;
  local_24 = 0;
  uStack_1c = 0;
  local_14 = 0;
  uStack_c = 0;
  local_58 = 0xe;
  local_44 = 0x2500000001;
  local_4 = 0;
  uVar1 = QImage::width(this);
  local_3c = CONCAT44(local_3c._4_4_,uVar1);
  uVar1 = QImage::height(this);
  local_3c = CONCAT44(uVar1,(undefined4)local_3c);
  local_34 = 0x100000001;
  local_2c = 0x100000001;
  local_24 = 0x200000001;
  uStack_c = CONCAT44(8,(undefined4)uStack_c);
  uVar2 = QVulkanDeviceFunctions::vkCreateImage
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8)
                     ,(VkImageCreateInfo *)&local_58,(VkAllocationCallbacks *)0x0,
                     (VkImage_T **)(param_1 + 0x430));
  if (uVar2 == 0) {
    QVulkanDeviceFunctions::vkGetImageMemoryRequirements
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkImage_T **)(param_1 + 0x430),local_120);
    local_104 = 0;
    uStack_fc = 0;
    local_108 = 5;
    local_f8 = local_120._0_4_;
    uStack_f4 = local_120._4_4_;
    local_f0 = *(undefined4 *)(param_1 + 0x1f0);
    local_ec = 0;
    uVar2 = QVulkanDeviceFunctions::vkAllocateMemory
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),(VkMemoryAllocateInfo *)&local_108,
                       (VkAllocationCallbacks *)0x0,(VkDeviceMemory_T **)(param_1 + 0x438));
    if (uVar2 == 0) {
      uVar2 = QVulkanDeviceFunctions::vkBindImageMemory
                        (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                         *(VkDevice_T **)(param_1 + 0x1b8),*(VkImage_T **)(param_1 + 0x430),
                         *(VkDeviceMemory_T **)(param_1 + 0x438),0);
      if (uVar2 == 0) {
        local_a0[4] = '\0';
        local_a0[5] = '\0';
        local_a0[6] = '\0';
        local_a0[7] = '\0';
        local_a0[8] = '\0';
        local_a0[9] = '\0';
        local_a0[10] = '\0';
        local_a0[0xb] = '\0';
        local_a0[0xc] = '\0';
        local_a0[0xd] = '\0';
        local_a0[0xe] = '\0';
        local_a0[0xf] = '\0';
        local_a0[0x20] = '\0';
        local_a0[0x21] = '\0';
        local_a0[0x22] = '\0';
        local_a0[0x23] = '\0';
        local_a0[0x24] = '\0';
        local_a0[0x25] = '\0';
        local_a0[0x26] = '\0';
        local_a0[0x27] = '\0';
        local_5c = 0;
        local_a0[0] = '-';
        local_a0[1] = '\0';
        local_a0[2] = '\0';
        local_a0[3] = '\0';
        local_a0[0x18] = -0x16;
        local_a0[0x19] = -0x33;
        local_a0[0x1a] = -0x66;
        local_a0[0x1b] = ';';
        local_a0[0x1c] = '\x06';
        local_a0[0x1d] = '\0';
        local_a0[0x1e] = '\0';
        local_a0[0x1f] = '\0';
        local_a0[0x10] = '\0';
        local_a0[0x11] = -0x80;
        local_a0[0x12] = '\0';
        local_a0[0x13] = '\0';
        local_a0[0x14] = '\0';
        local_a0[0x15] = '\b';
        local_a0[0x16] = '\0';
        local_a0[0x17] = '\0';
        local_70 = 1;
        local_6c = 0x100000000;
        lVar5 = param_1 + (ulong)*(uint *)(param_1 + 0x348) * 0x48;
        uStack_64 = 0x100000000;
        uStack_78 = (undefined4)*(undefined8 *)(lVar5 + 0x268);
        uStack_74 = (undefined4)((ulong)*(undefined8 *)(lVar5 + 0x268) >> 0x20);
        QVulkanDeviceFunctions::vkCmdPipelineBarrier
                  (*(VkCommandBuffer_T **)(param_1 + 0x1c0),(uint)*(undefined8 *)(lVar5 + 0x278),
                   0x400,0x1000,0,(VkMemoryBarrier *)0x0,0,(VkBufferMemoryBarrier *)0x0,0,
                   (VkImageMemoryBarrier *)CONCAT44(in_stack_fffffffffffffe7c,1));
        local_a0[0x18] = '\b';
        local_a0[0x19] = '\0';
        local_a0[0x1a] = '\0';
        local_a0[0x1b] = '\0';
        local_a0[0x10] = '\0';
        local_a0[0x11] = '\0';
        local_a0[0x12] = '\0';
        local_a0[0x13] = '\0';
        local_a0[0x14] = '\0';
        local_a0[0x15] = '\x10';
        local_a0[0x16] = '\0';
        local_a0[0x17] = '\0';
        uStack_78 = (undefined4)*(undefined8 *)(param_1 + 0x430);
        uStack_74 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x430) >> 0x20);
        uVar6 = 0;
        uVar7 = 1;
        local_a0[0x1c] = '\a';
        local_a0[0x1d] = '\0';
        local_a0[0x1e] = '\0';
        local_a0[0x1f] = '\0';
        QVulkanDeviceFunctions::vkCmdPipelineBarrier
                  (*(VkCommandBuffer_T **)(param_1 + 0x1c0),(uint)*(undefined8 *)(lVar5 + 0x278),1,
                   0x1000,0,(VkMemoryBarrier *)0x0,0,(VkBufferMemoryBarrier *)0x0,0,
                   (VkImageMemoryBarrier *)CONCAT44(in_stack_fffffffffffffe7c,1));
        local_e8 = 1;
        local_e4 = 0;
        local_d4 = 0;
        uStack_bc = 0;
        local_b4 = 0;
        local_ac = 0;
        local_dc = 1;
        local_cc = 1;
        local_c4 = 0x100000000;
        uVar1 = QImage::width(this);
        local_b4 = CONCAT44(uVar1,(undefined4)local_b4);
        uVar1 = QImage::height(this);
        local_ac = CONCAT44(1,uVar1);
        QVulkanDeviceFunctions::vkCmdCopyImage
                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(undefined8 *)(lVar5 + 0x278),
                   *(undefined8 *)(lVar5 + 0x268),6,*(undefined8 *)(param_1 + 0x430),7,1,&local_e8,
                   uVar6,uVar7,pcVar8);
        local_a0[0x18] = '\a';
        local_a0[0x19] = '\0';
        local_a0[0x1a] = '\0';
        local_a0[0x1b] = '\0';
        local_a0[0x1c] = '\x01';
        local_a0[0x1d] = '\0';
        local_a0[0x1e] = '\0';
        local_a0[0x1f] = '\0';
        local_a0[0x10] = '\0';
        local_a0[0x11] = '\x10';
        local_a0[0x12] = '\0';
        local_a0[0x13] = '\0';
        local_a0[0x14] = '\0';
        local_a0[0x15] = ' ';
        local_a0[0x16] = '\0';
        local_a0[0x17] = '\0';
        uStack_78 = (undefined4)*(undefined8 *)(param_1 + 0x430);
        uStack_74 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x430) >> 0x20);
        QVulkanDeviceFunctions::vkCmdPipelineBarrier
                  (*(VkCommandBuffer_T **)(param_1 + 0x1c0),(uint)*(undefined8 *)(lVar5 + 0x278),
                   0x1000,0x4000,0,(VkMemoryBarrier *)0x0,0,(VkBufferMemoryBarrier *)0x0,0,
                   (VkImageMemoryBarrier *)CONCAT44(in_stack_fffffffffffffe7c,1));
        return;
      }
      uVar4 = (ulong)uVar2;
      pcVar3 = "QVulkanWindow: Failed to bind readback image memory: %d";
    }
    else {
      uVar4 = (ulong)uVar2;
      pcVar3 = "QVulkanWindow: Failed to allocate memory for readback image: %d";
    }
  }
  else {
    uVar4 = (ulong)uVar2;
    pcVar3 = "QVulkanWindow: Failed to create image for readback: %d";
  }
  local_a0[0x1c] = '\0';
  local_a0[0x1d] = '\0';
  local_a0[0x1e] = '\0';
  local_a0[0x1f] = '\0';
  local_a0[0x18] = -0xe;
  local_a0[0x19] = -0x25;
  local_a0[0x1a] = 'A';
  local_a0[0x1b] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  local_a0[0] = '\x02';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  QMessageLogger::warning(pcVar8,pcVar3,uVar4);
  return;
}

