// 功能：功能未能确认；可见对 availablePhysicalDevices、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QVulkanWindow::supportedDeviceExtensions
// address: 0x3cd6b0
// body: available
// range: 0x3cd6b0-0x3cda27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanWindow::supportedDeviceExtensions() */

void QVulkanWindow::supportedDeviceExtensions(void)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  uint uVar4;
  VkPhysicalDevice_T *pVVar5;
  uint uVar6;
  QWindow *in_x0;
  long *plVar7;
  QVulkanInstance *this;
  QVulkanFunctions *this_00;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  void *__s;
  undefined8 *in_x8;
  long lVar11;
  char *pcVar12;
  uint local_5c;
  VkPhysicalDevice_T *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar11 = *(long *)(in_x0 + 8);
  availablePhysicalDevices();
  FUN_003cf828((QByteArray *)&local_20);
  lVar10 = *(long *)(lVar11 + 0x180);
  if (*(int *)(lVar10 + 4) == 0) {
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QVulkanWindow: No physical devices found");
  }
  else {
    lVar1 = lVar11 + 0x1a0;
    local_58 = *(VkPhysicalDevice_T **)
                (lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar11 + 0x178) * 8);
    plVar7 = (long *)FUN_003d04b0(lVar1,&local_58,0);
    if (*plVar7 == *(long *)(lVar11 + 0x1a0)) {
      this = (QVulkanInstance *)QWindow::vulkanInstance(in_x0);
      this_00 = (QVulkanFunctions *)QVulkanInstance::functions(this);
      local_5c = 0;
      uVar6 = QVulkanFunctions::vkEnumerateDeviceExtensionProperties
                        (this_00,local_58,(char *)0x0,&local_5c,(VkExtensionProperties *)0x0);
      uVar4 = local_5c;
      if (uVar6 == 0) {
        if ((int)local_5c < 1) {
          local_50 = &QArrayData::shared_null;
        }
        else {
          local_50 = (undefined8 *)QArrayData::allocate(0x104,8,(long)(int)local_5c,0);
          *(uint *)((long)local_50 + 4) = uVar4;
          pvVar2 = (void *)((long)local_50 + local_50[2] + (long)(int)uVar4 * 0x104);
          __s = (void *)((long)local_50 + local_50[2]);
          while (__s != pvVar2) {
            pvVar8 = (void *)0x0;
            if (__s != (void *)0x0) {
              pvVar8 = memset(__s,0,0x104);
            }
            __s = (void *)((long)pvVar8 + 0x104);
          }
        }
        pVVar5 = local_58;
        FUN_003d0c94(&local_50);
        uVar6 = QVulkanFunctions::vkEnumerateDeviceExtensionProperties
                          (this_00,pVVar5,(char *)0x0,&local_5c,
                           (VkExtensionProperties *)((long)local_50 + local_50[2]));
        if (uVar6 == 0) {
          local_48 = &QArrayData::shared_null;
          FUN_003d0c94(&local_50);
          pcVar12 = (char *)((long)local_50 + local_50[2]);
          FUN_003d0c94(&local_50);
          pcVar3 = (char *)((long)local_50 +
                           local_50[2] + (long)*(int *)((long)local_50 + 4) * 0x104);
          for (; pcVar3 != pcVar12; pcVar12 = pcVar12 + 0x104) {
            local_20 = &QArrayData::shared_null;
            QByteArray::operator=((QByteArray *)&local_20,pcVar12);
            local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(pcVar12 + 0x100));
            FUN_003d0364(&local_48,(QByteArray *)&local_20);
            FUN_002016dc((QByteArray *)&local_20);
          }
          FUN_003d04ec(lVar1,&local_58,&local_48);
          local_10 = 0;
          local_20 = (undefined8 *)0x2;
          local_18 = 0;
          local_8 = "default";
          QMessageLogger::debug((_func_QLoggingCategory_ptr *)&local_20);
          uVar9 = FUN_001f37f0(aQStack_40,"Supported device extensions:");
          FUN_001f3358(aQStack_38,uVar9);
          FUN_001f3358(aQStack_28,aQStack_38);
          FUN_003d0668(aQStack_30,aQStack_28,"QVector",&local_48);
          QDebug::~QDebug(aQStack_28);
          QDebug::~QDebug(aQStack_30);
          QDebug::~QDebug(aQStack_38);
          QDebug::~QDebug(aQStack_40);
          *in_x8 = local_48;
          local_48 = &QArrayData::shared_null;
          FUN_003cf8b0(&local_48);
          FUN_003cfa20(&local_50);
          return;
        }
        FUN_003cfa20(&local_50);
      }
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,"QVulkanWindow: Failed to query device extension count: %d",
                 (ulong)uVar6);
    }
    else if ((*(int *)(*(long *)(lVar11 + 0x1a0) + 0x14) != 0) &&
            (plVar7 = (long *)FUN_003d04b0(lVar1,&local_58,0), *plVar7 != *(long *)(lVar11 + 0x1a0))
            ) {
      FUN_003cf8f4();
      return;
    }
  }
  *in_x8 = &QArrayData::shared_null;
  return;
}

