// 功能：功能未能确认；可见对 QWindow::devicePixelRatio、QWindow::vulkanInstance 的调用。
// rea decompile_all
// name: FUN_003ccd38
// address: 0x3ccd38
// body: available
// range: 0x3ccd38-0x3cd6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ccd38(long param_1)

{
  VkDevice_T *pVVar1;
  QVulkanDeviceFunctions *this;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  QVulkanInstance *this_00;
  QVulkanFunctions *this_01;
  uint *puVar8;
  long lVar9;
  VkImageView_T *pVVar10;
  char *pcVar11;
  char *pcVar12;
  ulong uVar13;
  VkFence_T **ppVVar14;
  int iVar15;
  uint uVar16;
  QWindow *this_02;
  long lVar17;
  VkImageView_T **ppVVar18;
  undefined4 in_stack_fffffffffffffd0c;
  uint local_260;
  uint local_25c;
  undefined8 local_258;
  undefined8 local_250 [9];
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  VkImageView_T *local_1f0;
  undefined8 local_1e8;
  VkImageView_T *local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  char local_198 [24];
  char *local_180;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_154;
  undefined4 local_150;
  uint local_14c;
  uint local_148;
  undefined4 local_140;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  VkImageView_T *local_d8;
  undefined4 local_d0;
  undefined4 uStack_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int iStack_30;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  this_02 = *(QWindow **)(param_1 + 8);
  uVar7 = (**(code **)(*(long *)this_02 + 0x70))(this_02);
  local_68 = (undefined4)uVar7;
  uStack_64 = (undefined4)((ulong)uVar7 >> 0x20);
  QWindow::devicePixelRatio(this_02);
  uVar7 = FUN_001fa260((QSurfaceFormat *)&local_68);
  *(undefined8 *)(param_1 + 0x24c) = uVar7;
  if ((int)uVar7 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0x250) < 1) {
    return;
  }
  this_00 = (QVulkanInstance *)QWindow::vulkanInstance(this_02);
  this_01 = (QVulkanFunctions *)QVulkanInstance::functions(this_00);
  QVulkanDeviceFunctions::vkDeviceWaitIdle
            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8));
  if (*(long *)(param_1 + 0x208) == 0) {
    uVar7 = QVulkanFunctions::vkGetDeviceProcAddr
                      (this_01,*(VkDevice_T **)(param_1 + 0x1b8),"vkCreateSwapchainKHR");
    *(undefined8 *)(param_1 + 0x208) = uVar7;
    uVar7 = QVulkanFunctions::vkGetDeviceProcAddr
                      (this_01,*(VkDevice_T **)(param_1 + 0x1b8),"vkDestroySwapchainKHR");
    *(undefined8 *)(param_1 + 0x210) = uVar7;
    uVar7 = QVulkanFunctions::vkGetDeviceProcAddr
                      (this_01,*(VkDevice_T **)(param_1 + 0x1b8),"vkGetSwapchainImagesKHR");
    *(undefined8 *)(param_1 + 0x218) = uVar7;
    uVar7 = QVulkanFunctions::vkGetDeviceProcAddr
                      (this_01,*(VkDevice_T **)(param_1 + 0x1b8),"vkAcquireNextImageKHR");
    *(undefined8 *)(param_1 + 0x220) = uVar7;
    uVar7 = QVulkanFunctions::vkGetDeviceProcAddr
                      (this_01,*(VkDevice_T **)(param_1 + 0x1b8),"vkQueuePresentKHR");
    *(undefined8 *)(param_1 + 0x228) = uVar7;
  }
  (**(code **)(param_1 + 0x230))
            (*(undefined8 *)
              (*(long *)(param_1 + 0x180) +
              *(long *)(*(long *)(param_1 + 0x180) + 0x10) + (long)*(int *)(param_1 + 0x178) * 8),
             *(undefined8 *)(param_1 + 0x170),&local_178);
  local_260 = *(uint *)(param_1 + 0x244);
  if (local_174 != 0) {
    if (local_174 < local_260) {
      puVar8 = &local_174;
    }
    else {
      puVar8 = &local_260;
      local_174 = local_260;
    }
    if (local_174 <= local_178) {
      puVar8 = &local_178;
    }
    local_260 = *puVar8;
  }
  if (local_170 == 0xffffffff) {
    uVar5 = *(uint *)(param_1 + 0x24c);
    uVar16 = *(uint *)(param_1 + 0x250);
  }
  else {
    *(uint *)(param_1 + 0x24c) = local_170;
    *(uint *)(param_1 + 0x250) = local_16c;
    uVar5 = local_170;
    uVar16 = local_16c;
  }
  uVar6 = local_150;
  if ((local_154 & 1) != 0) {
    uVar6 = 1;
  }
  uVar4 = 1;
  if ((local_14c & 8) != 0) {
    uVar4 = 8;
  }
  QWindow::requestedFormat();
  cVar3 = QSurfaceFormat::hasAlpha((QSurfaceFormat *)&local_68);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_68);
  uVar2 = local_260;
  if (cVar3 != '\0') {
    if ((local_14c >> 1 & 1) == 0) {
      if ((local_14c & 4) != 0) {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  *(char *)(param_1 + 0x260) = (char)(local_148 & 1);
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_54 = 0;
  uStack_2c = 0;
  local_24 = 0;
  local_1c = 0;
  local_68 = 0x3b9acde8;
  uStack_50 = (undefined4)*(undefined8 *)(param_1 + 0x170);
  uStack_4c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x170) >> 0x20);
  local_44 = *(undefined4 *)(param_1 + 0x1f8);
  local_40 = *(undefined4 *)(param_1 + 0x1fc);
  local_10 = *(undefined4 *)(param_1 + 0x240);
  lVar17 = *(long *)(param_1 + 600);
  local_48 = local_260;
  _local_34 = CONCAT44((local_148 & 1) + 0x10,1);
  local_c = 1;
  local_3c = uVar5;
  local_38 = uVar16;
  local_18 = uVar6;
  local_14 = uVar4;
  local_8 = lVar17;
  lVar9 = FUN_003cacec();
  cVar3 = FUN_002850bc(lVar9 + 0x10);
  if (cVar3 != '\0') {
    lVar9 = FUN_003cacec();
    local_b8 = 2;
    uStack_b4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    local_a8 = 0;
    uStack_a4 = 0;
    local_a0 = (undefined4)*(undefined8 *)(lVar9 + 8);
    uStack_9c = (undefined4)((ulong)*(undefined8 *)(lVar9 + 8) >> 0x20);
    QMessageLogger::debug
              ((char *)&local_b8,"Creating new swap chain of %d buffers, size %dx%d",(ulong)uVar2,
               (ulong)uVar5,(ulong)uVar16);
  }
  uVar5 = (**(code **)(param_1 + 0x208))
                    (*(undefined8 *)(param_1 + 0x1b8),(QSurfaceFormat *)&local_68,0,&local_258);
  if (uVar5 == 0) {
    if (lVar17 != 0) {
      FUN_003cbe60(param_1);
    }
    *(undefined8 *)(param_1 + 600) = local_258;
    local_25c = 0;
    uVar13 = (**(code **)(param_1 + 0x218))(*(undefined8 *)(param_1 + 0x1b8),local_258,&local_25c,0)
    ;
    if (((int)uVar13 != 0) || (local_25c < 2)) {
      local_b8 = 2;
      uStack_b4 = 0;
      local_a0 = 0x41dbf2;
      uStack_9c = 0;
      pcVar12 = "QVulkanWindow: Failed to get swapchain images: %d (count=%d)";
      pcVar11 = (char *)&local_b8;
      local_b0 = 0;
      uStack_ac = 0;
      local_a8 = 0;
      uStack_a4 = 0;
      uVar5 = local_25c;
LAB_003cd0b4:
      QMessageLogger::warning(pcVar11,pcVar12,uVar13 & 0xffffffff,(ulong)uVar5);
      return;
    }
    lVar9 = FUN_003cacec();
    cVar3 = FUN_002850bc(lVar9 + 0x10);
    if (cVar3 != '\0') {
      lVar9 = FUN_003cacec();
      local_b8 = 2;
      uStack_b4 = 0;
      local_b0 = 0;
      uStack_ac = 0;
      local_a8 = 0;
      uStack_a4 = 0;
      local_a0 = (undefined4)*(undefined8 *)(lVar9 + 8);
      uStack_9c = (undefined4)((ulong)*(undefined8 *)(lVar9 + 8) >> 0x20);
      QMessageLogger::debug
                ((char *)&local_b8,"Actual swap chain buffer count: %d (supportsReadback=%d)",
                 (ulong)local_25c,(ulong)*(byte *)(param_1 + 0x260));
    }
    uVar13 = (ulong)local_25c;
    if (local_25c < 4) {
      *(uint *)(param_1 + 0x244) = local_25c;
      uVar5 = (**(code **)(param_1 + 0x218))
                        (*(undefined8 *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 600),&local_25c,
                         local_250);
      if (uVar5 == 0) {
        cVar3 = FUN_003cc9a8(param_1,*(undefined4 *)(param_1 + 0x200),0x20,6,param_1 + 0x3f8,
                             param_1 + 0x3f0,param_1 + 0x400,1);
        if (cVar3 == '\0') {
          return;
        }
        iVar15 = *(int *)(param_1 + 0x1b0);
        if ((1 < iVar15) &&
           (cVar3 = FUN_003cc9a8(param_1,*(undefined4 *)(param_1 + 0x1f8),0x10,1,local_250 + 3,
                                 param_1 + 0x340,local_250 + 6,*(undefined4 *)(param_1 + 0x244)),
           cVar3 == '\0')) {
          return;
        }
        uVar13 = 0;
        local_1f8 = 1;
        uVar6 = 3;
        if (iVar15 < 2) {
          uVar6 = 2;
        }
        ppVVar18 = (VkImageView_T **)(param_1 + 0x270);
        local_208 = 8;
        uStack_200 = 0;
        while( true ) {
          if (*(int *)(param_1 + 0x244) <= (int)uVar13) {
            ppVVar14 = (VkFence_T **)(param_1 + 0x350);
            *(undefined4 *)(param_1 + 0x348) = 0;
            local_b8 = 9;
            local_b0 = 0;
            uStack_ac = 0;
            local_a8 = 0;
            for (iVar15 = 0; iVar15 < *(int *)(param_1 + 0x248); iVar15 = iVar15 + 1) {
              pVVar1 = *(VkDevice_T **)(param_1 + 0x1b8);
              this = *(QVulkanDeviceFunctions **)(param_1 + 0x1c0);
              *(undefined1 *)(ppVVar14 + 5) = 0;
              *(undefined1 *)((long)ppVVar14 + 0x29) = 0;
              QVulkanDeviceFunctions::vkCreateFence
                        (this,pVVar1,(VkFenceCreateInfo *)&local_208,(VkAllocationCallbacks *)0x0,
                         ppVVar14);
              *(undefined1 *)(ppVVar14 + 1) = 1;
              QVulkanDeviceFunctions::vkCreateSemaphore
                        (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                         *(VkDevice_T **)(param_1 + 0x1b8),(VkSemaphoreCreateInfo *)&local_b8,
                         (VkAllocationCallbacks *)0x0,(VkSemaphore_T **)(ppVVar14 + 2));
              QVulkanDeviceFunctions::vkCreateSemaphore
                        (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                         *(VkDevice_T **)(param_1 + 0x1b8),(VkSemaphoreCreateInfo *)&local_b8,
                         (VkAllocationCallbacks *)0x0,(VkSemaphore_T **)(ppVVar14 + 3));
              if (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) {
                QVulkanDeviceFunctions::vkCreateSemaphore
                          (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                           *(VkDevice_T **)(param_1 + 0x1b8),(VkSemaphoreCreateInfo *)&local_b8,
                           (VkAllocationCallbacks *)0x0,(VkSemaphore_T **)(ppVVar14 + 4));
              }
              ppVVar14 = ppVVar14 + 6;
            }
            *(undefined4 *)(param_1 + 0x3e0) = 0;
            if (*(long **)(param_1 + 0x160) != (long *)0x0) {
              (**(code **)(**(long **)(param_1 + 0x160) + 0x20))();
            }
            *(undefined4 *)(param_1 + 0x158) = 4;
            return;
          }
          pVVar10 = (VkImageView_T *)local_250[uVar13];
          ppVVar18[-1] = pVVar10;
          if (1 < iVar15) {
            ppVVar18[6] = (VkImageView_T *)local_250[uVar13 + 3];
            ppVVar18[7] = (VkImageView_T *)local_250[uVar13 + 6];
          }
          uStack_b4 = 0;
          local_b0 = 0;
          uStack_ac = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          local_6c = 0;
          local_a0 = SUB84(pVVar10,0);
          uStack_9c = (undefined4)((ulong)pVVar10 >> 0x20);
          local_94 = *(undefined4 *)(param_1 + 0x1f8);
          local_90 = 3;
          local_8c = 4;
          local_88 = 5;
          local_b8 = 0xf;
          local_98 = 1;
          local_84 = 0x100000006;
          uStack_7c = 0x100000000;
          local_74 = 0x100000000;
          uVar5 = QVulkanDeviceFunctions::vkCreateImageView
                            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                             *(VkDevice_T **)(param_1 + 0x1b8),(VkImageViewCreateInfo *)&local_b8,
                             (VkAllocationCallbacks *)0x0,ppVVar18);
          if (uVar5 != 0) {
            local_100 = 2;
            uStack_f8 = 0;
            local_e8 = "default";
            pcVar11 = (char *)&local_100;
            pcVar12 = "QVulkanWindow: Failed to create swapchain image view %d: %d";
            local_f0 = 0;
            goto LAB_003cd0b4;
          }
          uVar5 = QVulkanDeviceFunctions::vkCreateFence
                            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                             *(VkDevice_T **)(param_1 + 0x1b8),(VkFenceCreateInfo *)&local_208,
                             (VkAllocationCallbacks *)0x0,(VkFence_T **)(ppVVar18 + 2));
          if (uVar5 != 0) break;
          *(undefined1 *)(ppVVar18 + 3) = 1;
          local_1f0 = *ppVVar18;
          local_1e8 = *(undefined8 *)(param_1 + 0x400);
          if (iVar15 < 2) {
            local_1e0 = (VkImageView_T *)0x0;
          }
          else {
            local_1e0 = ppVVar18[7];
          }
          local_13c = 0;
          uStack_134 = 0;
          local_12c = 0;
          local_140 = 0x25;
          uStack_128 = (undefined4)*(undefined8 *)(param_1 + 1000);
          uStack_124 = (undefined4)((ulong)*(undefined8 *)(param_1 + 1000) >> 0x20);
          local_11c = 0;
          uStack_118 = &local_1f0;
          local_110 = *(undefined4 *)(param_1 + 0x24c);
          local_10c = *(undefined4 *)(param_1 + 0x250);
          local_104 = 0;
          local_108 = 1;
          local_120 = uVar6;
          uVar5 = QVulkanDeviceFunctions::vkCreateFramebuffer
                            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                             *(VkDevice_T **)(param_1 + 0x1b8),(VkFramebufferCreateInfo *)&local_140
                             ,(VkAllocationCallbacks *)0x0,(VkFramebuffer_T **)(ppVVar18 + 4));
          if (uVar5 != 0) {
            pcVar11 = "QVulkanWindow: Failed to create framebuffer: %d";
            goto LAB_003cd378;
          }
          if (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) {
            local_1d4 = 0;
            uStack_1cc = 0;
            uStack_1c0 = 0;
            local_1d8 = 0x28;
            uStack_1c8 = (undefined4)*(undefined8 *)(param_1 + 0x1e8);
            local_1c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x1e8) >> 0x20);
            local_1bc = 1;
            uVar5 = QVulkanDeviceFunctions::vkAllocateCommandBuffers
                              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                               *(VkDevice_T **)(param_1 + 0x1b8),
                               (VkCommandBufferAllocateInfo *)&local_1d8,
                               (VkCommandBuffer_T **)(ppVVar18 + 5));
            pcVar12 = (char *)&local_100;
            if (uVar5 == 0) {
              local_1b8 = 0x2a;
              uStack_1b0 = 0;
              local_1a8 = 4;
              uStack_1a0 = 0;
              uVar5 = QVulkanDeviceFunctions::vkBeginCommandBuffer
                                (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                                 (VkCommandBuffer_T *)ppVVar18[5],
                                 (VkCommandBufferBeginInfo *)&local_1b8);
              if (uVar5 == 0) {
                uStack_f8 = 0;
                local_bc = 0;
                local_100 = 0x2d;
                local_f0 = 0x10000000000;
                local_e8 = (char *)0x3b9acdea3b9acdea;
                local_e0 = *(undefined4 *)(param_1 + 0x1c8);
                local_dc = *(undefined4 *)(param_1 + 0x1cc);
                local_d8 = ppVVar18[-1];
                local_d0 = 1;
                uStack_c8 = 1;
                local_c0 = 1;
                QVulkanDeviceFunctions::vkCmdPipelineBarrier
                          (*(VkCommandBuffer_T **)(param_1 + 0x1c0),(uint)ppVVar18[5],1,1,0,
                           (VkMemoryBarrier *)0x0,0,(VkBufferMemoryBarrier *)0x0,0,
                           (VkImageMemoryBarrier *)CONCAT44(in_stack_fffffffffffffd0c,1));
                uVar5 = QVulkanDeviceFunctions::vkEndCommandBuffer
                                  (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                                   (VkCommandBuffer_T *)ppVVar18[5]);
                if (uVar5 == 0) goto LAB_003cd5d4;
                local_198[0] = '\x02';
                local_198[1] = '\0';
                local_198[2] = '\0';
                local_198[3] = '\0';
                local_198[4] = '\0';
                local_198[5] = '\0';
                local_198[6] = '\0';
                local_198[7] = '\0';
                local_198[8] = '\0';
                local_198[9] = '\0';
                local_198[10] = '\0';
                local_198[0xb] = '\0';
                local_198[0xc] = '\0';
                local_198[0xd] = '\0';
                local_198[0xe] = '\0';
                local_198[0xf] = '\0';
                uVar13 = (ulong)uVar5;
                local_198[0x10] = '\0';
                local_198[0x11] = '\0';
                local_198[0x12] = '\0';
                local_198[0x13] = '\0';
                local_198[0x14] = '\0';
                local_198[0x15] = '\0';
                local_198[0x16] = '\0';
                local_198[0x17] = '\0';
                local_180 = "default";
                pcVar12 = local_198;
                pcVar11 = "QVulkanWindow: Failed to end acquire-on-present-queue command buffer: %d"
                ;
                goto LAB_003cd01c;
              }
              pcVar11 = "QVulkanWindow: Failed to begin acquire-on-present-queue command buffer: %d"
              ;
            }
            else {
              pcVar11 = 
              "QVulkanWindow: Failed to allocate acquire-on-present-queue command buffer: %d";
            }
            local_e8 = "default";
            local_f0 = 0;
            uStack_f8 = 0;
            local_100 = 2;
            uVar13 = (ulong)uVar5;
            goto LAB_003cd01c;
          }
LAB_003cd5d4:
          uVar13 = uVar13 + 1;
          ppVVar18 = ppVVar18 + 9;
        }
        pcVar11 = "QVulkanWindow: Failed to create command buffer fence: %d";
LAB_003cd378:
        local_e8 = "default";
        local_f0 = 0;
        uStack_f8 = 0;
        local_100 = 2;
        uVar13 = (ulong)uVar5;
        pcVar12 = (char *)&local_100;
        goto LAB_003cd01c;
      }
      uVar13 = (ulong)uVar5;
      pcVar11 = "QVulkanWindow: Failed to get swapchain images: %d";
    }
    else {
      pcVar11 = "QVulkanWindow: Too many swapchain buffers (%d)";
    }
  }
  else {
    uVar13 = (ulong)uVar5;
    pcVar11 = "QVulkanWindow: Failed to create swap chain: %d";
  }
  uStack_9c = 0;
  local_a0 = 0x41dbf2;
  uStack_a4 = 0;
  local_a8 = 0;
  uStack_ac = 0;
  local_b0 = 0;
  uStack_b4 = 0;
  local_b8 = 2;
  pcVar12 = (char *)&local_b8;
LAB_003cd01c:
  QMessageLogger::warning(pcVar12,pcVar11,uVar13);
  return;
}

