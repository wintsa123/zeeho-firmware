// 功能：功能未能确认；可见对 QVulkanDeviceFunctions::vkWaitForFences、QVulkanDeviceFunctions::vkResetFences 的调用。
// rea decompile_all
// name: FUN_003cb670
// address: 0x3cb670
// body: available
// range: 0x3cb670-0x3cb7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cb670(long param_1)

{
  VkFence_T **ppVVar1;
  QImage *this;
  void *__src;
  uint uVar2;
  int iVar3;
  QVulkanDeviceFunctions *this_00;
  void *__dest;
  VkDevice_T *pVVar4;
  int iVar5;
  void *local_60;
  undefined8 local_58;
  undefined4 local_50;
  char local_48 [24];
  char *local_30;
  ulong local_28;
  ulong uStack_20;
  long local_18;
  
  uVar2 = *(uint *)(param_1 + 0x348);
  ppVVar1 = (VkFence_T **)(param_1 + (ulong)uVar2 * 0x48 + 0x280);
  QVulkanDeviceFunctions::vkWaitForFences
            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
             ppVVar1,1,0xffffffffffffffff);
  QVulkanDeviceFunctions::vkResetFences
            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
             ppVVar1);
  local_50 = 0;
  pVVar4 = *(VkDevice_T **)(param_1 + 0x1b8);
  local_58 = 1;
  this_00 = *(QVulkanDeviceFunctions **)(param_1 + 0x1c0);
  *(undefined1 *)(param_1 + (ulong)uVar2 * 0x48 + 0x288) = 0;
  QVulkanDeviceFunctions::vkGetImageSubresourceLayout
            (this_00,pVVar4,*(VkImage_T **)(param_1 + 0x430),(VkImageSubresource *)&local_58,
             (VkSubresourceLayout *)&local_28);
  uVar2 = QVulkanDeviceFunctions::vkMapMemory
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8)
                     ,*(VkDeviceMemory_T **)(param_1 + 0x438),local_28,uStack_20,0,&local_60);
  if (uVar2 == 0) {
    this = (QImage *)(param_1 + 0x410);
    for (iVar5 = 0; iVar3 = QImage::height(this), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      __dest = (void *)QImage::scanLine(this,iVar5);
      __src = local_60;
      iVar3 = QImage::width(this);
      memcpy(__dest,__src,(long)(iVar3 << 2));
      local_60 = (void *)((long)local_60 + local_18);
    }
    QVulkanDeviceFunctions::vkUnmapMemory
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkDeviceMemory_T **)(param_1 + 0x438));
    QVulkanDeviceFunctions::vkDestroyImage
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkImage_T **)(param_1 + 0x430),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x430) = 0;
    QVulkanDeviceFunctions::vkFreeMemory
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkDeviceMemory_T **)(param_1 + 0x438),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x438) = 0;
  }
  else {
    local_48[0] = '\x02';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    local_48[8] = '\0';
    local_48[9] = '\0';
    local_48[10] = '\0';
    local_48[0xb] = '\0';
    local_48[0xc] = '\0';
    local_48[0xd] = '\0';
    local_48[0xe] = '\0';
    local_48[0xf] = '\0';
    local_48[0x10] = '\0';
    local_48[0x11] = '\0';
    local_48[0x12] = '\0';
    local_48[0x13] = '\0';
    local_48[0x14] = '\0';
    local_48[0x15] = '\0';
    local_48[0x16] = '\0';
    local_48[0x17] = '\0';
    local_30 = "default";
    QMessageLogger::warning
              (local_48,"QVulkanWindow: Failed to map readback image memory after transfer: %d",
               (ulong)uVar2);
  }
  return;
}

