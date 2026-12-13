// 功能：功能未能确认；可见对 QWindow::vulkanInstance、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QVulkanWindow::availablePhysicalDevices
// address: 0x3cc1b0
// body: available
// range: 0x3cc1b0-0x3cc497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanWindow::availablePhysicalDevices() */

void QVulkanWindow::availablePhysicalDevices(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  QWindow *in_x0;
  QVulkanInstance *this;
  QVulkanFunctions *this_00;
  VkInstance_T *pVVar4;
  long lVar5;
  VkPhysicalDeviceProperties *pVVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  uint local_2c;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = *(long *)(in_x0 + 8);
  if ((*(int *)(*(long *)(lVar8 + 0x180) + 4) == 0) || (*(int *)(*(long *)(lVar8 + 0x188) + 4) == 0)
     ) {
    this = (QVulkanInstance *)QWindow::vulkanInstance(in_x0);
    if (this == (QVulkanInstance *)0x0) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QVulkanWindow: Attempted to call availablePhysicalDevices() without a QVulkanInstance"
                );
    }
    else {
      this_00 = (QVulkanFunctions *)QVulkanInstance::functions(this);
      local_2c = 1;
      pVVar4 = (VkInstance_T *)QVulkanInstance::vkInstance(this);
      uVar3 = QVulkanFunctions::vkEnumeratePhysicalDevices
                        (this_00,pVVar4,&local_2c,(VkPhysicalDevice_T **)0x0);
      if (uVar3 == 0) {
        lVar5 = FUN_003cacec();
        cVar2 = FUN_002850bc(lVar5 + 0x10);
        if (cVar2 != '\0') {
          lVar5 = FUN_003cacec();
          local_8 = *(char **)(lVar5 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug((char *)&local_20,"%d physical devices",(ulong)local_2c);
        }
        uVar3 = local_2c;
        uVar9 = (ulong)local_2c;
        if (local_2c != 0) {
          if ((int)local_2c < 1) {
            local_28 = &QArrayData::shared_null;
          }
          else {
            local_28 = (undefined8 *)FUN_003cfd34((long)(int)local_2c,0);
            *(uint *)((long)local_28 + 4) = uVar3;
            memset((void *)((long)local_28 + local_28[2]),0,
                   -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3);
          }
          pVVar4 = (VkInstance_T *)QVulkanInstance::vkInstance(this);
          FUN_003d09c4(&local_28);
          uVar3 = QVulkanFunctions::vkEnumeratePhysicalDevices
                            (this_00,pVVar4,&local_2c,
                             (VkPhysicalDevice_T **)((long)local_28 + local_28[2]));
          if (uVar3 == 0) {
            if (local_28 != *(undefined8 **)(lVar8 + 0x180)) {
              FUN_003cfd48(&local_20,&local_28);
              uVar7 = *(undefined8 *)(lVar8 + 0x180);
              *(undefined8 *)(lVar8 + 0x180) = local_20;
              local_20 = uVar7;
              FUN_003cf7e4(&local_20);
            }
            FUN_003d0060(lVar8 + 0x188,local_2c);
            for (uVar3 = 0; uVar3 < local_2c; uVar3 = uVar3 + 1) {
              pVVar6 = (VkPhysicalDeviceProperties *)FUN_003d0088(lVar8 + 0x188,uVar3);
              QVulkanFunctions::vkGetPhysicalDeviceProperties
                        (this_00,*(VkPhysicalDevice_T **)
                                  (*(long *)(lVar8 + 0x180) +
                                  *(long *)(*(long *)(lVar8 + 0x180) + 0x10) + (long)(int)uVar3 * 8)
                         ,pVVar6);
              lVar5 = FUN_003cacec();
              cVar2 = FUN_002850bc(lVar5 + 0x10);
              if (cVar2 != '\0') {
                lVar5 = FUN_003cacec();
                local_8 = *(char **)(lVar5 + 8);
                local_20 = 2;
                uStack_18 = 0;
                local_10 = 0;
                uVar1 = *(uint *)(pVVar6 + 4);
                QMessageLogger::debug
                          ((char *)&local_20,"Physical device [%d]: name \'%s\' version %d.%d.%d",
                           (ulong)uVar3,pVVar6 + 0x14,(ulong)(uVar1 >> 0x16),
                           (ulong)(uVar1 >> 0xc) & 0x3ff,(ulong)(uVar1 & 0xfff));
              }
            }
          }
          else {
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::warning
                      ((char *)&local_20,"QVulkanWindow: Failed to enumerate physical devices: %d",
                       (ulong)uVar3);
          }
          FUN_003cfc44();
          FUN_003cf7e4(&local_28);
          return;
        }
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,"QVulkanWindow: Failed to get physical device count: %d",
                   (ulong)uVar3);
      }
    }
  }
  FUN_003cfc44();
  return;
}

