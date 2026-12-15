// 功能：功能未能确认；可见对 QMessageLogger::debug、QWindow::vulkanInstance 的调用。
// rea decompile_all
// name: FUN_003cda28
// address: 0x3cda28
// body: available
// range: 0x3cda28-0x3ceb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cda28(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  QVulkanFunctions *this;
  undefined4 *puVar12;
  uint *puVar13;
  long *plVar14;
  long lVar15;
  QArrayData *pQVar16;
  void *pvVar17;
  QVulkanDeviceFunctions *this_00;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  QArrayData *pQVar23;
  VkPhysicalDevice_T *pVVar24;
  QWindow *this_01;
  code *pcVar25;
  undefined8 uVar26;
  undefined4 local_320 [2];
  uint local_318;
  int local_314;
  undefined8 *local_310;
  undefined8 *local_308;
  long local_300;
  long local_2f8;
  undefined8 *local_2f0;
  uint local_2e8 [4];
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined8 uStack_2cc;
  int local_2c4;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  undefined8 local_29c;
  undefined8 uStack_294;
  int local_28c;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined4 local_26c;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined8 local_254;
  undefined8 uStack_24c;
  int local_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined8 uStack_22c;
  undefined8 local_224;
  undefined8 local_21c;
  undefined4 local_214;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  char *local_1f0;
  
  this_01 = *(QWindow **)(param_1 + 8);
  lVar10 = FUN_003cacec();
  cVar6 = FUN_002850bc(lVar10 + 0x10);
  if (cVar6 != '\0') {
    lVar10 = FUN_003cacec();
    local_1f0 = *(char **)(lVar10 + 8);
    local_208 = (QArrayData *)0x2;
    uStack_200 = 0;
    local_1f8 = 0;
    QMessageLogger::debug((char *)&local_208,"QVulkanWindow init");
  }
  lVar10 = QWindow::vulkanInstance(this_01);
  *(long *)(param_1 + 0x168) = lVar10;
  if (lVar10 == 0) {
    pcVar20 = "QVulkanWindow: Attempted to initialize without a QVulkanInstance";
LAB_003cdab8:
    local_1f0 = "default";
    local_1f8 = 0;
    uStack_200 = 0;
    local_208 = (QArrayData *)0x2;
    QMessageLogger::warning((char *)&local_208,pcVar20);
    *(undefined4 *)(param_1 + 0x158) = 2;
    return;
  }
  if (*(long *)(param_1 + 0x160) == 0) {
    uVar11 = (**(code **)(*(long *)this_01 + 0x118))(this_01);
    *(undefined8 *)(param_1 + 0x160) = uVar11;
  }
  lVar10 = QVulkanInstance::surfaceForWindow(this_01);
  *(long *)(param_1 + 0x170) = lVar10;
  if (lVar10 == 0) {
    pcVar20 = "QVulkanWindow: Failed to retrieve Vulkan surface for window";
    goto LAB_003cdab8;
  }
  QVulkanWindow::availablePhysicalDevices();
  FUN_003cf828((QByteArray *)&local_208);
  iVar8 = *(int *)(*(long *)(param_1 + 0x180) + 4);
  if (iVar8 == 0) {
    local_208 = (QArrayData *)0x2;
    uStack_200 = 0;
    local_1f8 = 0;
    local_1f0 = "default";
    QMessageLogger::warning((char *)&local_208,"QVulkanWindow: No physical devices found");
    *(undefined4 *)(param_1 + 0x158) = 1;
    return;
  }
  if ((*(int *)(param_1 + 0x178) < 0) || (iVar8 <= *(int *)(param_1 + 0x178))) {
    local_208 = (QArrayData *)0x2;
    uStack_200 = 0;
    local_1f8 = 0;
    local_1f0 = "default";
    QMessageLogger::warning
              ((char *)&local_208,"QVulkanWindow: Invalid physical device index; defaulting to 0");
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  lVar10 = FUN_003cacec();
  cVar6 = FUN_002850bc(lVar10 + 0x10);
  if (cVar6 != '\0') {
    lVar10 = FUN_003cacec();
    local_1f0 = *(char **)(lVar10 + 8);
    local_208 = (QArrayData *)0x2;
    uStack_200 = 0;
    local_1f8 = 0;
    QMessageLogger::debug
              ((char *)&local_208,"Using physical device [%d]",(ulong)*(uint *)(param_1 + 0x178));
  }
  if (*(long **)(param_1 + 0x160) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x10))();
  }
  pVVar24 = *(VkPhysicalDevice_T **)
             (*(long *)(param_1 + 0x180) +
             *(long *)(*(long *)(param_1 + 0x180) + 0x10) + (long)*(int *)(param_1 + 0x178) * 8);
  this = (QVulkanFunctions *)QVulkanInstance::functions(*(QVulkanInstance **)(param_1 + 0x168));
  local_318 = 0;
  QVulkanFunctions::vkGetPhysicalDeviceQueueFamilyProperties
            (this,pVVar24,&local_318,(VkQueueFamilyProperties *)0x0);
  uVar9 = local_318;
  if ((int)local_318 < 1) {
    local_310 = &QArrayData::shared_null;
  }
  else {
    local_310 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)local_318,0);
    *(uint *)((long)local_310 + 4) = uVar9;
    FUN_003cad68((long)local_310 + local_310[2],
                 (long)local_310 + local_310[2] + (long)(int)uVar9 * 0x18);
  }
  FUN_003d0f20(&local_310);
  QVulkanFunctions::vkGetPhysicalDeviceQueueFamilyProperties
            (this,pVVar24,&local_318,(VkQueueFamilyProperties *)((long)local_310 + local_310[2]));
  *(undefined8 *)(param_1 + 0x1c8) = 0xffffffffffffffff;
  for (uVar9 = 0; (int)uVar9 < *(int *)((long)local_310 + 4); uVar9 = uVar9 + 1) {
    bVar7 = QVulkanInstance::supportsPresent
                      (*(VkPhysicalDevice_T **)(param_1 + 0x168),(uint)pVVar24,
                       (QWindow *)(ulong)uVar9);
    lVar10 = FUN_003cacec();
    cVar6 = FUN_002850bc(lVar10 + 0x10);
    if (cVar6 != '\0') {
      lVar10 = FUN_003cacec();
      local_1f0 = *(char **)(lVar10 + 8);
      local_208 = (QArrayData *)0x2;
      uStack_200 = 0;
      local_1f8 = 0;
      puVar12 = (undefined4 *)FUN_003d0f90(&local_310,uVar9);
      uVar2 = *puVar12;
      lVar10 = FUN_003d0f90(&local_310,uVar9);
      QMessageLogger::debug
                ((char *)&local_208,"queue family %d: flags=0x%x count=%d supportsPresent=%d",
                 (ulong)uVar9,uVar2,(ulong)*(uint *)(lVar10 + 4),(ulong)bVar7);
    }
    if (((*(int *)(param_1 + 0x1c8) == -1) &&
        (puVar13 = (uint *)FUN_003d0f90(&local_310,uVar9), (*puVar13 & 1) != 0)) && (bVar7 != 0)) {
      *(uint *)(param_1 + 0x1c8) = uVar9;
    }
  }
  if (*(int *)(param_1 + 0x1c8) == -1) {
    lVar10 = FUN_003cacec();
    cVar6 = FUN_002850bc(lVar10 + 0x10);
    if (cVar6 != '\0') {
      lVar10 = FUN_003cacec();
      local_1f0 = *(char **)(lVar10 + 8);
      local_208 = (QArrayData *)0x2;
      uStack_200 = 0;
      local_1f8 = 0;
      QMessageLogger::debug
                ((char *)&local_208,"No queue with graphics+present; trying separate queues");
    }
    for (uVar9 = 0; (int)uVar9 < *(int *)((long)local_310 + 4); uVar9 = uVar9 + 1) {
      if ((*(int *)(param_1 + 0x1c8) == -1) &&
         (puVar13 = (uint *)FUN_003d0f90(&local_310,uVar9), (*puVar13 & 1) != 0)) {
        *(uint *)(param_1 + 0x1c8) = uVar9;
      }
      if ((*(int *)(param_1 + 0x1cc) == -1) &&
         (cVar6 = QVulkanInstance::supportsPresent
                            (*(VkPhysicalDevice_T **)(param_1 + 0x168),(uint)pVVar24,
                             (QWindow *)(ulong)uVar9), cVar6 != '\0')) {
        *(uint *)(param_1 + 0x1cc) = uVar9;
      }
    }
  }
  else {
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(param_1 + 0x1c8) == -1) {
    pcVar20 = "QVulkanWindow: No graphics queue family found";
  }
  else {
    if (*(int *)(param_1 + 0x1cc) != -1) {
      lVar10 = FUN_003cacec();
      cVar6 = FUN_002850bc(lVar10 + 0x10);
      if (cVar6 != '\0') {
        lVar10 = FUN_003cacec();
        local_1f0 = *(char **)(lVar10 + 8);
        local_208 = (QArrayData *)0x2;
        uStack_200 = 0;
        local_1f8 = 0;
        QMessageLogger::debug
                  ((char *)&local_208,"Using queue families: graphics = %u present = %u",
                   (ulong)*(uint *)(param_1 + 0x1c8),(ulong)*(uint *)(param_1 + 0x1cc));
      }
      local_254 = 0;
      uStack_24c = 0;
      uStack_23c = 0;
      uStack_230 = 0;
      uStack_22c = 0;
      local_224 = 0;
      local_21c = 0;
      local_214 = 0;
      uStack_238 = local_320;
      local_320[0] = 0;
      local_258 = 2;
      _local_244 = CONCAT44(1,*(int *)(param_1 + 0x1c8));
      uStack_210 = (undefined4 *)0x0;
      if (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) {
        uStack_230 = 2;
        local_21c = CONCAT44(1,*(int *)(param_1 + 0x1cc));
        uStack_210 = uStack_238;
      }
      local_308 = &QArrayData::shared_null;
      QVulkanWindow::supportedDeviceExtensions();
      FUN_0020f158(&local_2f8,param_1 + 0x198);
      QByteArray::QByteArray((QByteArray *)&local_208,"VK_KHR_swapchain",-1);
      cVar6 = FUN_001f4c20(local_2f8);
      pQVar23 = local_208;
      if (cVar6 == '\0') {
        FUN_001f36c8(local_208);
        plVar14 = (long *)QListData::append();
        *plVar14 = (long)pQVar23;
      }
      else {
        plVar14 = (long *)FUN_0020e2e4(&local_2f8,0x7fffffff,1);
        if (plVar14 != (long *)0x0) {
          *plVar14 = (long)local_208;
          FUN_001f36c8();
        }
      }
      FUN_002016dc((QByteArray *)&local_208);
      FUN_00248e90(&local_2f8);
      plVar14 = (long *)FUN_001f3330(&local_2f8);
      FUN_00248e90(&local_2f8);
      iVar8 = *(int *)(local_2f8 + 0xc);
      for (; plVar14 != (long *)(local_2f8 + 0x10 + (long)iVar8 * 8); plVar14 = plVar14 + 1) {
        lVar10 = local_300 + *(long *)(local_300 + 0x10);
        lVar15 = FUN_003cad8c();
        lVar10 = FUN_003d14d8(lVar10,lVar15,plVar14,0);
        if (lVar15 != lVar10) {
          lVar15 = *plVar14;
          lVar10 = *(long *)(lVar15 + 0x10);
          uVar9 = *(int *)((long)local_308 + 4) + 1;
          uVar4 = *(uint *)(local_308 + 1) & 0x7fffffff;
          cVar6 = FUN_001f4c20();
          if (cVar6 == '\0') {
            if (uVar4 < uVar9) {
              lVar22 = 8;
              goto LAB_003ce0e8;
            }
          }
          else {
            lVar22 = (ulong)(uVar4 < uVar9) << 3;
LAB_003ce0e8:
            if (uVar4 < uVar9) {
              uVar9 = *(int *)((long)local_308 + 4) + 1;
            }
            else {
              uVar9 = *(uint *)(local_308 + 1) & 0x7fffffff;
            }
            FUN_0025fb08(&local_308,*(int *)((long)local_308 + 4),uVar9,lVar22);
          }
          iVar3 = *(int *)((long)local_308 + 4);
          lVar22 = local_308[2] + (long)iVar3 * 8;
          if ((long)local_308 + lVar22 != 0) {
            *(long *)((long)local_308 + lVar22) = lVar15 + lVar10;
          }
          *(int *)((long)local_308 + 4) = iVar3 + 1;
        }
      }
      lVar10 = FUN_003cacec();
      cVar6 = FUN_002850bc(lVar10 + 0x10);
      if (cVar6 != '\0') {
        lVar10 = FUN_003cacec();
        local_1f0 = *(char **)(lVar10 + 8);
        local_208 = (QArrayData *)0x2;
        uStack_200 = 0;
        local_1f8 = 0;
        QMessageLogger::debug();
        uVar11 = FUN_001f37f0((QDebug *)&local_2d8,"Enabling device extensions:");
        FUN_001f3358((QDebug *)&local_2c0,uVar11);
        FUN_003cfafc((QDebug *)&local_2a0,(QDebug *)&local_2c0,&local_308);
        QDebug::~QDebug((QDebug *)&local_2a0);
        QDebug::~QDebug((QDebug *)&local_2c0);
        QDebug::~QDebug((QDebug *)&local_2d8);
      }
      local_29c = 0;
      uStack_294 = 0;
      local_280 = 0;
      local_27c = 0;
      uStack_278._0_4_ = 0;
      uStack_278._4_4_ = 0;
      local_26c = 0;
      uStack_260 = 0;
      local_25c = 0;
      local_2a0 = 3;
      local_28c = (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) + 1;
      local_270 = *(undefined4 *)((long)local_308 + 4);
      uStack_268 = (long)local_308 + local_308[2];
      uStack_288 = &local_258;
      puVar13 = (uint *)FUN_003d0088(param_1 + 0x188,*(undefined4 *)(param_1 + 0x178));
      uVar9 = *puVar13;
      uStack_278 = (undefined8 *)CONCAT44(uStack_278._4_4_,(undefined4)uStack_278);
      if (((uVar9 >> 0x16 == 1) &&
          (uStack_278 = (undefined8 *)CONCAT44(uStack_278._4_4_,(undefined4)uStack_278),
          (uVar9 & 0x3ff000) == 0)) &&
         (uStack_278 = (undefined8 *)CONCAT44(uStack_278._4_4_,(undefined4)uStack_278),
         (uVar9 & 0xfff) < 0xe)) {
        local_2c0 = "VK_LAYER_LUNARG_standard_validation";
        local_2d8 = 0x448fb8;
        uStack_2d4 = 0;
        QVulkanInstance::layers();
        uVar11 = FUN_001f3330((QByteArray *)&local_208);
        pQVar23 = local_208 + (long)*(int *)(local_208 + 0xc) * 8 + 0x10;
        pQVar16 = (QArrayData *)FUN_00249228(uVar11,pQVar23,&local_2d8,0);
        FUN_0020df48((QByteArray *)&local_208);
        if (pQVar23 != pQVar16) {
          local_2e8[0] = 0;
          iVar8 = QVulkanFunctions::vkEnumerateDeviceLayerProperties
                            (this,pVVar24,local_2e8,(VkLayerProperties *)0x0);
          uVar9 = local_2e8[0];
          if (iVar8 == 0) {
            if ((int)local_2e8[0] < 1) {
              local_208 = (QArrayData *)&QArrayData::shared_null;
            }
            else {
              local_208 = (QArrayData *)QArrayData::allocate(0x208,8,(long)(int)local_2e8[0],0);
              *(uint *)(local_208 + 4) = uVar9;
              pQVar16 = local_208 + *(long *)(local_208 + 0x10) + (long)(int)uVar9 * 0x208;
              pQVar23 = local_208 + *(long *)(local_208 + 0x10);
              while (pQVar23 != pQVar16) {
                pvVar17 = (void *)0x0;
                if (pQVar23 != (QArrayData *)0x0) {
                  pvVar17 = memset(pQVar23,0,0x208);
                }
                pQVar23 = (QArrayData *)((long)pvVar17 + 0x208);
              }
            }
            FUN_003d1230((QByteArray *)&local_208);
            iVar8 = QVulkanFunctions::vkEnumerateDeviceLayerProperties
                              (this,pVVar24,local_2e8,
                               (VkLayerProperties *)(local_208 + *(long *)(local_208 + 0x10)));
            if (iVar8 == 0) {
              FUN_003d1230((QByteArray *)&local_208);
              pQVar23 = local_208 + *(long *)(local_208 + 0x10);
              FUN_003d1230((QByteArray *)&local_208);
              pcVar20 = local_2c0;
              lVar10 = CONCAT44(uStack_2d4,local_2d8);
              pQVar16 = local_208 +
                        *(long *)(local_208 + 0x10) + (long)*(int *)(local_208 + 4) * 0x208;
              do {
                if (pQVar16 == pQVar23) goto LAB_003ce3f0;
                iVar8 = strncmp((char *)pQVar23,pcVar20,(long)*(int *)(lVar10 + 4));
                pQVar23 = pQVar23 + 0x208;
              } while (iVar8 != 0);
              local_280 = 1;
              uStack_278 = &local_2c0;
            }
LAB_003ce3f0:
            cVar6 = FUN_001f3758(local_208);
            if (cVar6 == '\0') {
              QArrayData::deallocate(local_208,0x208,8);
            }
          }
        }
        FUN_002016dc(&local_2d8);
      }
      uVar9 = QVulkanFunctions::vkCreateDevice
                        (this,pVVar24,(VkDeviceCreateInfo *)&local_2a0,(VkAllocationCallbacks *)0x0,
                         (VkDevice_T **)(param_1 + 0x1b8));
      if (uVar9 == 0xfffffffc) {
        local_208 = (QArrayData *)0x2;
        uStack_200 = 0;
        local_1f8 = 0;
        local_1f0 = "default";
        QMessageLogger::warning((char *)&local_208,"QVulkanWindow: Physical device lost");
        if (*(long **)(param_1 + 0x160) != (long *)0x0) {
          (**(code **)(**(long **)(param_1 + 0x160) + 0x40))();
        }
        FUN_003d0854(param_1 + 0x180,0,*(uint *)(*(long *)(param_1 + 0x180) + 8) & 0x7fffffff,0);
        FUN_003d0060(param_1 + 0x188,0);
        *(undefined4 *)(param_1 + 0x158) = 0;
        lVar10 = FUN_003cacec();
        cVar6 = FUN_002850bc(lVar10 + 0x10);
        if (cVar6 != '\0') {
          lVar10 = FUN_003cacec();
          local_1f0 = *(char **)(lVar10 + 8);
          local_208 = (QArrayData *)0x2;
          uStack_200 = 0;
          local_1f8 = 0;
          QMessageLogger::debug((char *)&local_208,"Attempting to restart in 2 seconds");
        }
        puVar12 = operator_new(0x18);
        *(undefined1 **)(puVar12 + 2) = &LAB_003cebc0;
        *(long *)(puVar12 + 4) = param_1;
        *puVar12 = 1;
        QTimer::singleShotImpl(2000,1,this_01,puVar12);
      }
      else {
        if (uVar9 == 0) {
          this_00 = (QVulkanDeviceFunctions *)
                    QVulkanInstance::deviceFunctions
                              (*(QVulkanInstance **)(param_1 + 0x168),
                               *(VkDevice_T **)(param_1 + 0x1b8));
          *(QVulkanDeviceFunctions **)(param_1 + 0x1c0) = this_00;
          QVulkanDeviceFunctions::vkGetDeviceQueue
                    (this_00,*(VkDevice_T **)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1c8),0,
                     (VkQueue_T **)(param_1 + 0x1d0));
          if (*(uint *)(param_1 + 0x1c8) == *(uint *)(param_1 + 0x1cc)) {
            *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_1 + 0x1d0);
          }
          else {
            QVulkanDeviceFunctions::vkGetDeviceQueue
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1cc),0,
                       (VkQueue_T **)(param_1 + 0x1d8));
          }
          uStack_2d4 = 0;
          uStack_2d0 = 0;
          uStack_2cc = 0;
          local_2d8 = 0x27;
          local_2c4 = *(int *)(param_1 + 0x1c8);
          uVar9 = QVulkanDeviceFunctions::vkCreateCommandPool
                            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                             *(VkDevice_T **)(param_1 + 0x1b8),(VkCommandPoolCreateInfo *)&local_2d8
                             ,(VkAllocationCallbacks *)0x0,(VkCommandPool_T **)(param_1 + 0x1e0));
          if (uVar9 != 0) {
            uVar21 = (ulong)uVar9;
            pcVar20 = "QVulkanWindow: Failed to create command pool: %d";
            goto LAB_003ce548;
          }
          if (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) {
            local_2c4 = *(int *)(param_1 + 0x1cc);
            uVar9 = QVulkanDeviceFunctions::vkCreateCommandPool
                              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                               *(VkDevice_T **)(param_1 + 0x1b8),
                               (VkCommandPoolCreateInfo *)&local_2d8,(VkAllocationCallbacks *)0x0,
                               (VkCommandPool_T **)(param_1 + 0x1e8));
            if (uVar9 != 0) {
              uVar21 = (ulong)uVar9;
              pcVar20 = "QVulkanWindow: Failed to create command pool for present queue: %d";
              goto LAB_003ce548;
            }
          }
          *(undefined4 *)(param_1 + 0x1f0) = 0;
          QVulkanFunctions::vkGetPhysicalDeviceMemoryProperties
                    (this,pVVar24,(VkPhysicalDeviceMemoryProperties *)&local_208);
          uVar21 = 0;
          bVar5 = false;
          while( true ) {
            uVar9 = (uint)uVar21;
            if ((uint)local_208 <= uVar9) break;
            lVar10 = FUN_003cacec();
            cVar6 = FUN_002850bc(lVar10 + 0x10);
            if (cVar6 != '\0') {
              lVar10 = FUN_003cacec();
              local_2a8 = *(char **)(lVar10 + 8);
              local_2b0 = 0;
              local_2c0 = (char *)0x2;
              uStack_2b8 = 0;
              QMessageLogger::debug
                        ((char *)&local_2c0,"memtype %d: flags=0x%x",uVar21,
                         (ulong)*(uint *)((long)&local_208 + uVar21 * 8 + 4));
            }
            uVar4 = *(uint *)((long)&local_208 + uVar21 * 8 + 4);
            if (((uVar4 & 6) == 6) && ((!bVar5 || ((uVar4 >> 3 & 1) != 0)))) {
              bVar5 = true;
              *(uint *)(param_1 + 0x1f0) = uVar9;
            }
            uVar21 = (ulong)(uVar9 + 1);
          }
          lVar10 = FUN_003cacec();
          cVar6 = FUN_002850bc(lVar10 + 0x10);
          if (cVar6 != '\0') {
            lVar10 = FUN_003cacec();
            local_2a8 = *(char **)(lVar10 + 8);
            local_2c0 = (char *)0x2;
            uStack_2b8 = 0;
            local_2b0 = 0;
            QMessageLogger::debug
                      ((char *)&local_2c0,"Picked memtype %d for host visible memory",
                       (ulong)*(uint *)(param_1 + 0x1f0));
          }
          lVar10 = 0;
          *(undefined4 *)(param_1 + 500) = 0;
          do {
            uVar9 = (uint)lVar10;
            if ((uint)local_208 <= uVar9) goto LAB_003ce778;
            lVar15 = lVar10 * 8;
            lVar10 = lVar10 + 1;
          } while ((*(uint *)((long)&local_208 + lVar15 + 4) & 1) == 0);
          *(uint *)(param_1 + 500) = uVar9;
LAB_003ce778:
          lVar10 = FUN_003cacec();
          cVar6 = FUN_002850bc(lVar10 + 0x10);
          if (cVar6 != '\0') {
            lVar10 = FUN_003cacec();
            local_2a8 = *(char **)(lVar10 + 8);
            local_2c0 = (char *)0x2;
            uStack_2b8 = 0;
            local_2b0 = 0;
            QMessageLogger::debug
                      ((char *)&local_2c0,"Picked memtype %d for device local memory",
                       (ulong)*(uint *)(param_1 + 500));
          }
          if ((*(long *)(param_1 + 0x230) != 0) && (*(long *)(param_1 + 0x238) != 0)) {
LAB_003ce824:
            local_314 = 0;
            (**(code **)(param_1 + 0x238))(pVVar24,*(undefined8 *)(param_1 + 0x170),&local_314,0);
            iVar8 = local_314;
            if (local_314 < 1) {
              local_2f0 = &QArrayData::shared_null;
            }
            else {
              local_2f0 = (undefined8 *)QArrayData::allocate(8,8,(long)local_314,0);
              lVar10 = local_2f0[2];
              *(int *)((long)local_2f0 + 4) = iVar8;
              for (puVar12 = (undefined4 *)((long)local_2f0 + lVar10);
                  (undefined4 *)((long)local_2f0 + lVar10 + (long)iVar8 * 8) != puVar12;
                  puVar12 = puVar12 + 2) {
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = 0;
                  puVar12[1] = 0;
                }
              }
            }
            if (local_314 != 0) {
              pcVar25 = *(code **)(param_1 + 0x238);
              uVar26 = *(undefined8 *)(param_1 + 0x170);
              uVar11 = FUN_003d1460(&local_2f0);
              (*pcVar25)(pVVar24,uVar26,&local_314,uVar11);
            }
            *(undefined4 *)(param_1 + 0x1f8) = 0x2c;
            *(undefined4 *)(param_1 + 0x1fc) = 0;
            if (*(int *)((long)local_2f0 + 4) != 0) {
              piVar18 = (int *)FUN_003d1460(&local_2f0);
              if (*piVar18 != 0) {
                puVar12 = (undefined4 *)FUN_003d1460(&local_2f0);
                *(undefined4 *)(param_1 + 0x1f8) = *puVar12;
                lVar10 = FUN_003d1460(&local_2f0);
                *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(lVar10 + 4);
              }
              if (*(int *)((long)local_2f0 + 4) != 0) {
                lVar10 = *(long *)(param_1 + 0x1a8);
                if (*(int *)(lVar10 + 4) != 0) {
                  for (piVar18 = (int *)(lVar10 + *(long *)(lVar10 + 0x10));
                      (int *)(lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 4) !=
                      piVar18; piVar18 = piVar18 + 1) {
                    lVar22 = local_2f0[2];
                    iVar8 = *piVar18;
                    piVar19 = (int *)((long)local_2f0 + lVar22);
                    lVar15 = lVar22 + (long)*(int *)((long)local_2f0 + 4) * 8;
                    piVar1 = (int *)((long)local_2f0 + lVar15);
                    for (lVar15 = lVar15 - lVar22 >> 5; 0 < lVar15; lVar15 = lVar15 + -1) {
                      if (iVar8 == *piVar19) goto LAB_003ce988;
                      if (iVar8 == piVar19[2]) {
                        piVar19 = piVar19 + 2;
                        goto LAB_003ce988;
                      }
                      if (iVar8 == piVar19[4]) {
                        piVar19 = piVar19 + 4;
                        goto LAB_003ce988;
                      }
                      if (iVar8 == piVar19[6]) {
                        piVar19 = piVar19 + 6;
                        goto LAB_003ce988;
                      }
                      piVar19 = piVar19 + 8;
                    }
                    lVar15 = (long)piVar1 - (long)piVar19 >> 3;
                    if (lVar15 == 2) {
LAB_003ceb28:
                      if (iVar8 == *piVar19) goto LAB_003ce988;
                      piVar19 = piVar19 + 2;
LAB_003ceb04:
                      if (iVar8 == *piVar19) goto LAB_003ce988;
                    }
                    else {
                      if (lVar15 == 3) {
                        if (iVar8 != *piVar19) {
                          piVar19 = piVar19 + 2;
                          goto LAB_003ceb28;
                        }
                      }
                      else {
                        if (lVar15 == 1) goto LAB_003ceb04;
                        piVar19 = piVar1;
                      }
LAB_003ce988:
                      if (piVar1 != piVar19) {
                        iVar8 = piVar19[1];
                        *(int *)(param_1 + 0x1f8) = *piVar19;
                        *(int *)(param_1 + 0x1fc) = iVar8;
                        break;
                      }
                    }
                  }
                }
              }
            }
            local_2e8[0] = 0x81;
            lVar10 = 0;
            local_2e8[1] = 0x82;
            local_2e8[2] = 0x80;
            do {
              uVar9 = local_2e8[lVar10];
              *(uint *)(param_1 + 0x200) = uVar9;
              QVulkanFunctions::vkGetPhysicalDeviceFormatProperties(this,pVVar24,uVar9,&local_2c0);
              if ((local_2c0._4_4_ >> 9 & 1) != 0) goto LAB_003cea14;
              lVar10 = lVar10 + 1;
            } while (lVar10 != 3);
            local_2c0 = (char *)0x2;
            uStack_2b8 = 0;
            local_2b0 = 0;
            local_2a8 = "default";
            QMessageLogger::warning
                      ((char *)&local_2c0,
                       "QVulkanWindow: Failed to find an optimal depth-stencil format");
LAB_003cea14:
            lVar10 = FUN_003cacec();
            cVar6 = FUN_002850bc(lVar10 + 0x10);
            if (cVar6 != '\0') {
              lVar10 = FUN_003cacec();
              local_2a8 = *(char **)(lVar10 + 8);
              local_2c0 = (char *)0x2;
              uStack_2b8 = 0;
              local_2b0 = 0;
              QMessageLogger::debug
                        ((char *)&local_2c0,"Color format: %d Depth-stencil format: %d",
                         (ulong)*(uint *)(param_1 + 0x1f8),(ulong)*(uint *)(param_1 + 0x200));
            }
            cVar6 = FUN_003cb168(param_1);
            if (cVar6 != '\0') {
              if (*(long **)(param_1 + 0x160) != (long *)0x0) {
                (**(code **)(**(long **)(param_1 + 0x160) + 0x18))();
              }
              *(undefined4 *)(param_1 + 0x158) = 3;
              FUN_003cfbec(&local_2f0);
              FUN_0020df48(&local_2f8);
              FUN_003cf8b0(&local_300);
              FUN_003cfaa8(&local_308);
              goto LAB_003ceaa8;
            }
            FUN_003cfbec(&local_2f0);
            goto LAB_003ce504;
          }
          uVar11 = QVulkanInstance::getInstanceProcAddr(*(char **)(param_1 + 0x168));
          *(undefined8 *)(param_1 + 0x230) = uVar11;
          lVar10 = QVulkanInstance::getInstanceProcAddr(*(char **)(param_1 + 0x168));
          *(long *)(param_1 + 0x238) = lVar10;
          if ((*(long *)(param_1 + 0x230) != 0) && (lVar10 != 0)) goto LAB_003ce824;
          local_2c0 = (char *)0x2;
          uStack_2b8 = 0;
          local_2b0 = 0;
          local_2a8 = "default";
          QMessageLogger::warning
                    ((char *)&local_2c0,
                     "QVulkanWindow: Physical device surface queries not available");
        }
        else {
          uVar21 = (ulong)uVar9;
          pcVar20 = "QVulkanWindow: Failed to create device: %d";
LAB_003ce548:
          local_1f0 = "default";
          local_1f8 = 0;
          uStack_200 = 0;
          local_208 = (QArrayData *)0x2;
          QMessageLogger::warning((char *)&local_208,pcVar20,uVar21);
        }
        *(undefined4 *)(param_1 + 0x158) = 1;
      }
LAB_003ce504:
      FUN_0020df48(&local_2f8);
      FUN_003cf8b0(&local_300);
      FUN_003cfaa8(&local_308);
      goto LAB_003ceaa8;
    }
    pcVar20 = "QVulkanWindow: No present queue family found";
  }
  local_1f0 = "default";
  local_1f8 = 0;
  uStack_200 = 0;
  local_208 = (QArrayData *)0x2;
  QMessageLogger::warning((char *)&local_208,pcVar20);
  *(undefined4 *)(param_1 + 0x158) = 1;
LAB_003ceaa8:
  FUN_003cfa64(&local_310);
  return;
}

