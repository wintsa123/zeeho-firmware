// 功能：功能未能确认；可见对 QWindow::devicePixelRatio、QVulkanDeviceFunctions::vkWaitForFences 的调用。
// rea decompile_all
// name: FUN_003cf278
// address: 0x3cf278
// body: available
// range: 0x3cf278-0x3cf69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cf278(long param_1)

{
  VkFence_T **ppVVar1;
  VkCommandBuffer_T **ppVVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  QWindow *this;
  long lVar8;
  long lVar9;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  long local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined8 *local_8;
  
  if ((*(long *)(param_1 + 600) == 0) || (*(char *)(param_1 + 0x408) != '\0')) {
    return;
  }
  this = *(QWindow **)(param_1 + 8);
  uVar5 = (**(code **)(*(long *)this + 0x70))(this);
  local_40 = (undefined4)uVar5;
  uStack_3c = (undefined4)((ulong)uVar5 >> 0x20);
  QWindow::devicePixelRatio(this);
  uVar5 = FUN_001fa260((QImage *)&local_40);
  if (((*(int *)(param_1 + 0x24c) != (int)uVar5) ||
      (*(int *)(param_1 + 0x250) != (int)((ulong)uVar5 >> 0x20))) &&
     (FUN_003ccd38(param_1), *(long *)(param_1 + 600) == 0)) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x3e0);
  lVar9 = param_1 + (ulong)uVar4 * 0x30;
  if (*(char *)(lVar9 + 0x378) == '\0') {
    if (*(char *)(lVar9 + 0x358) != '\0') {
      ppVVar1 = (VkFence_T **)(param_1 + (ulong)uVar4 * 0x30 + 0x350);
      QVulkanDeviceFunctions::vkWaitForFences
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
                 ppVVar1,1,0xffffffffffffffff);
      QVulkanDeviceFunctions::vkResetFences
                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
                 ppVVar1);
      *(undefined1 *)(lVar9 + 0x358) = 0;
    }
    lVar9 = param_1 + (ulong)uVar4 * 0x30;
    uVar4 = (**(code **)(param_1 + 0x220))
                      (*(undefined8 *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 600),
                       0xffffffffffffffff,*(undefined8 *)(lVar9 + 0x360),
                       *(undefined8 *)(lVar9 + 0x350),param_1 + 0x348);
    if (uVar4 != 0 && uVar4 != 0x3b9acdeb) {
      if (uVar4 == 0xc4653214) {
        FUN_003ccd38(param_1);
      }
      else {
        cVar3 = FUN_003cec3c(param_1,uVar4);
        if (cVar3 == '\0') {
          local_40 = 2;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          uStack_2c = 0;
          local_28 = 0x41dbf2;
          uStack_24 = 0;
          QMessageLogger::warning
                    ((char *)&local_40,"QVulkanWindow: Failed to acquire next swapchain image: %d",
                     (ulong)uVar4);
        }
      }
      QWindow::requestUpdate(this);
      return;
    }
    *(undefined1 *)(lVar9 + 0x358) = 1;
    *(undefined1 *)(lVar9 + 0x378) = 1;
    *(undefined1 *)(lVar9 + 0x379) = 1;
  }
  lVar9 = (ulong)*(uint *)(param_1 + 0x348) * 0x48;
  uVar7 = (ulong)*(uint *)(param_1 + 0x348);
  lVar8 = param_1 + uVar7 * 0x48;
  if (*(char *)(lVar8 + 0x288) != '\0') {
    ppVVar1 = (VkFence_T **)(param_1 + lVar9 + 0x280);
    QVulkanDeviceFunctions::vkWaitForFences
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
               ppVVar1,1,0xffffffffffffffff);
    QVulkanDeviceFunctions::vkResetFences
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),1,
               ppVVar1);
    *(undefined1 *)(lVar8 + 0x288) = 0;
  }
  ppVVar2 = (VkCommandBuffer_T **)(param_1 + lVar9 + 0x278);
  lVar9 = param_1 + uVar7 * 0x48;
  if (*(long *)(lVar9 + 0x278) != 0) {
    QVulkanDeviceFunctions::vkFreeCommandBuffers
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *(VkCommandPool_T **)(param_1 + 0x1e0),1,ppVVar2);
    *(undefined8 *)(lVar9 + 0x278) = 0;
  }
  local_ac = 0;
  uStack_a4 = 0;
  local_b0 = 0x28;
  uStack_98 = 0;
  local_94 = 1;
  uStack_a0 = (undefined4)*(undefined8 *)(param_1 + 0x1e0);
  local_9c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x1e0) >> 0x20);
  uVar4 = QVulkanDeviceFunctions::vkAllocateCommandBuffers
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8)
                     ,(VkCommandBufferAllocateInfo *)&local_b0,ppVVar2);
  if (uVar4 == 0) {
    local_90[0] = 0x2a;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    uVar4 = QVulkanDeviceFunctions::vkBeginCommandBuffer
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkCommandBuffer_T **)(param_1 + uVar7 * 0x48 + 0x278),
                       (VkCommandBufferBeginInfo *)local_90);
    if (uVar4 == 0) {
      if (*(char *)(param_1 + 0x409) != '\0') {
        QImage::QImage((QImage *)&local_40,param_1 + 0x24c,0x11);
        uVar5 = *(undefined8 *)(param_1 + 0x428);
        *(ulong *)(param_1 + 0x428) = CONCAT44(uStack_24,local_28);
        local_28 = (undefined4)uVar5;
        uStack_24 = (undefined4)((ulong)uVar5 >> 0x20);
        QImage::~QImage((QImage *)&local_40);
      }
      if (*(long **)(param_1 + 0x160) == (long *)0x0) {
        local_50 = 0;
        local_48 = 0;
        local_44 = 0x3f800000;
        local_70 = 0;
        uStack_68 = 0x3f80000000000000;
        uStack_58 = 0;
        local_60 = 0x3f800000;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_20 = 0;
        local_c = 0;
        local_40 = 0x2b;
        local_30 = (undefined4)*(undefined8 *)(param_1 + 1000);
        uStack_2c = (undefined4)((ulong)*(undefined8 *)(param_1 + 1000) >> 0x20);
        lVar9 = param_1 + uVar7 * 0x48;
        local_28 = (undefined4)*(undefined8 *)(lVar9 + 0x290);
        uStack_24 = (undefined4)((ulong)*(undefined8 *)(lVar9 + 0x290) >> 0x20);
        local_1c = (ulong)*(uint *)(param_1 + 0x24c) << 0x20;
        _local_14 = CONCAT44((1 < *(int *)(param_1 + 0x1b0)) + 2,*(undefined4 *)(param_1 + 0x250));
        local_8 = &local_70;
        QVulkanDeviceFunctions::vkCmdBeginRenderPass
                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(undefined8 *)(lVar9 + 0x278),
                   (QImage *)&local_40,0);
        QVulkanDeviceFunctions::vkCmdEndRenderPass
                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                   *(VkCommandBuffer_T **)(lVar9 + 0x278));
        FUN_003ced34(param_1);
        return;
      }
      *(undefined1 *)(param_1 + 0x408) = 1;
      (**(code **)(**(long **)(param_1 + 0x160) + 0x38))();
      return;
    }
    cVar3 = FUN_003cec3c(param_1,uVar4);
    if (cVar3 != '\0') {
      return;
    }
    pcVar6 = "QVulkanWindow: Failed to begin frame command buffer: %d";
  }
  else {
    cVar3 = FUN_003cec3c(param_1,uVar4);
    if (cVar3 != '\0') {
      return;
    }
    pcVar6 = "QVulkanWindow: Failed to allocate frame command buffer: %d";
  }
  uStack_24 = 0;
  local_28 = 0x41dbf2;
  uStack_2c = 0;
  local_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  local_40 = 2;
  QMessageLogger::warning((char *)&local_40,pcVar6,(ulong)uVar4);
  return;
}

