// 功能：功能未能确认；可见对 QMessageLogger::debug、QVulkanDeviceFunctions::vkDeviceWaitIdle 的调用。
// rea decompile_all
// name: FUN_003cbe60
// address: 0x3cbe60
// body: available
// range: 0x3cbe60-0x3cc12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cbe60(long param_1)

{
  char cVar1;
  long lVar2;
  VkFence_T **ppVVar3;
  VkCommandBuffer_T **ppVVar4;
  int iVar5;
  char local_20 [24];
  undefined8 uStack_8;
  
  if ((*(long *)(param_1 + 0x1b8) == 0) || (*(long *)(param_1 + 600) == 0)) {
    return;
  }
  lVar2 = FUN_003cacec();
  cVar1 = FUN_002850bc(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_003cacec();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"Releasing swapchain");
  }
  QVulkanDeviceFunctions::vkDeviceWaitIdle
            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8));
  if (*(long **)(param_1 + 0x160) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x28))();
    QVulkanDeviceFunctions::vkDeviceWaitIdle
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8));
  }
  ppVVar3 = (VkFence_T **)(param_1 + 0x350);
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x248); iVar5 = iVar5 + 1) {
    if (*ppVVar3 != (VkFence_T *)0x0) {
      if (*(char *)(ppVVar3 + 1) != '\0') {
        QVulkanDeviceFunctions::vkWaitForFences
                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1
                   ,ppVVar3,1,0xffffffffffffffff);
      }
      QVulkanDeviceFunctions::vkDestroyFence
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 *ppVVar3,(VkAllocationCallbacks *)0x0);
      *ppVVar3 = (VkFence_T *)0x0;
      *(undefined1 *)(ppVVar3 + 1) = 0;
    }
    if ((VkSemaphore_T *)ppVVar3[2] != (VkSemaphore_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroySemaphore
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkSemaphore_T *)ppVVar3[2],(VkAllocationCallbacks *)0x0);
      ppVVar3[2] = (VkFence_T *)0x0;
    }
    if ((VkSemaphore_T *)ppVVar3[3] != (VkSemaphore_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroySemaphore
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkSemaphore_T *)ppVVar3[3],(VkAllocationCallbacks *)0x0);
      ppVVar3[3] = (VkFence_T *)0x0;
    }
    if ((VkSemaphore_T *)ppVVar3[4] != (VkSemaphore_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroySemaphore
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkSemaphore_T *)ppVVar3[4],(VkAllocationCallbacks *)0x0);
      ppVVar3[4] = (VkFence_T *)0x0;
    }
    ppVVar3 = ppVVar3 + 6;
  }
  ppVVar4 = (VkCommandBuffer_T **)(param_1 + 0x298);
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x244); iVar5 = iVar5 + 1) {
    if (ppVVar4[-3] != (VkCommandBuffer_T *)0x0) {
      if (*(char *)(ppVVar4 + -2) != '\0') {
        QVulkanDeviceFunctions::vkWaitForFences
                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1
                   ,(VkFence_T **)(ppVVar4 + -3),1,0xffffffffffffffff);
      }
      QVulkanDeviceFunctions::vkDestroyFence
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkFence_T *)ppVVar4[-3],(VkAllocationCallbacks *)0x0);
      ppVVar4[-3] = (VkCommandBuffer_T *)0x0;
      *(undefined1 *)(ppVVar4 + -2) = 0;
    }
    if ((VkFramebuffer_T *)ppVVar4[-1] != (VkFramebuffer_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroyFramebuffer
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkFramebuffer_T *)ppVVar4[-1],(VkAllocationCallbacks *)0x0);
      ppVVar4[-1] = (VkCommandBuffer_T *)0x0;
    }
    if ((VkImageView_T *)ppVVar4[-5] != (VkImageView_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroyImageView
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkImageView_T *)ppVVar4[-5],(VkAllocationCallbacks *)0x0);
      ppVVar4[-5] = (VkCommandBuffer_T *)0x0;
    }
    if (ppVVar4[-4] != (VkCommandBuffer_T *)0x0) {
      QVulkanDeviceFunctions::vkFreeCommandBuffers
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 *(VkCommandPool_T **)(param_1 + 0x1e0),1,ppVVar4 + -4);
      ppVVar4[-4] = (VkCommandBuffer_T *)0x0;
    }
    if (*ppVVar4 != (VkCommandBuffer_T *)0x0) {
      QVulkanDeviceFunctions::vkFreeCommandBuffers
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 *(VkCommandPool_T **)(param_1 + 0x1e8),1,ppVVar4);
      *ppVVar4 = (VkCommandBuffer_T *)0x0;
    }
    if ((VkImageView_T *)ppVVar4[2] != (VkImageView_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroyImageView
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkImageView_T *)ppVVar4[2],(VkAllocationCallbacks *)0x0);
      ppVVar4[2] = (VkCommandBuffer_T *)0x0;
    }
    if ((VkImage_T *)ppVVar4[1] != (VkImage_T *)0x0) {
      QVulkanDeviceFunctions::vkDestroyImage
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
                 (VkImage_T *)ppVVar4[1],(VkAllocationCallbacks *)0x0);
      ppVVar4[1] = (VkCommandBuffer_T *)0x0;
    }
    ppVVar4 = ppVVar4 + 9;
  }
  if (*(VkDeviceMemory_T **)(param_1 + 0x340) != (VkDeviceMemory_T *)0x0) {
    QVulkanDeviceFunctions::vkFreeMemory
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkDeviceMemory_T **)(param_1 + 0x340),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x340) = 0;
  }
  if (*(VkImageView_T **)(param_1 + 0x400) != (VkImageView_T *)0x0) {
    QVulkanDeviceFunctions::vkDestroyImageView
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkImageView_T **)(param_1 + 0x400),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x400) = 0;
  }
  if (*(VkImage_T **)(param_1 + 0x3f8) != (VkImage_T *)0x0) {
    QVulkanDeviceFunctions::vkDestroyImage
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkImage_T **)(param_1 + 0x3f8),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x3f8) = 0;
  }
  if (*(VkDeviceMemory_T **)(param_1 + 0x3f0) != (VkDeviceMemory_T *)0x0) {
    QVulkanDeviceFunctions::vkFreeMemory
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkDeviceMemory_T **)(param_1 + 0x3f0),(VkAllocationCallbacks *)0x0);
    *(undefined8 *)(param_1 + 0x3f0) = 0;
  }
  if (*(long *)(param_1 + 600) != 0) {
    (**(code **)(param_1 + 0x210))(*(undefined8 *)(param_1 + 0x1b8),*(long *)(param_1 + 600),0);
    *(undefined8 *)(param_1 + 600) = 0;
  }
  if (*(int *)(param_1 + 0x158) == 4) {
    *(undefined4 *)(param_1 + 0x158) = 3;
  }
  return;
}

