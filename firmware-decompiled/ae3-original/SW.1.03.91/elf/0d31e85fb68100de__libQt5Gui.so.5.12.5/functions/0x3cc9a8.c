// 功能：功能未能确认；可见对 QVulkanDeviceFunctions::vkCreateImage、QVulkanDeviceFunctions::vkGetImageMemoryRequirements 的调用。
// rea decompile_all
// name: FUN_003cc9a8
// address: 0x3cc9a8
// body: available
// range: 0x3cc9a8-0x3ccd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003cc9a8(long param_1,undefined4 param_2,uint param_3,undefined4 param_4,VkImage_T **param_5,
            VkDeviceMemory_T **param_6,long param_7,int param_8)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  VkImageViewCreateInfo *pVVar5;
  char *pcVar6;
  char *pcVar7;
  VkImage_T **ppVVar8;
  int iVar9;
  ulong uVar10;
  long local_b0;
  long local_a8;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 uStack_8c;
  undefined8 local_88;
  uint uStack_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined8 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  ulong local_c;
  undefined4 local_4;
  
  ppVVar8 = param_5;
  for (iVar9 = 0; iVar9 < param_8; iVar9 = iVar9 + 1) {
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    uStack_1c = 0;
    local_14 = 0;
    local_c = 0;
    local_4 = 0;
    uStack_44 = 1;
    uStack_3c = *(undefined4 *)(param_1 + 0x24c);
    local_38 = *(undefined4 *)(param_1 + 0x250);
    local_34 = 0x100000001;
    local_28 = *(undefined4 *)(param_1 + 0x1b0);
    local_24 = (ulong)(param_3 | 0x40) << 0x20;
    local_58 = 0xe;
    local_2c = 1;
    local_40 = param_2;
    uVar3 = QVulkanDeviceFunctions::vkCreateImage
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),(VkImageCreateInfo *)&local_58,
                       (VkAllocationCallbacks *)0x0,ppVVar8);
    if (uVar3 != 0) {
      local_78 = 2;
      uStack_70 = 0;
      local_60 = "default";
      pcVar7 = (char *)&local_78;
      pcVar6 = "QVulkanWindow: Failed to create image: %d";
      local_68 = 0;
      goto LAB_003cca94;
    }
    QVulkanDeviceFunctions::vkGetImageMemoryRequirements
              (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),
               *ppVVar8,(VkMemoryRequirements *)&local_b0);
    ppVVar8 = ppVVar8 + 1;
  }
  iVar9 = 0;
  local_94 = 0;
  uStack_8c = 0;
  local_98 = 5;
  uStack_80 = 0;
  local_7c = 0;
  local_88 = ((local_a8 + local_b0) - 1U & -local_a8) * (long)param_8;
  do {
    uStack_80 = FUN_003cc8bc(param_1,*param_5,iVar9);
    if (uStack_80 == 0xffffffff) {
      local_58 = 2;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0x41dbf2;
      uStack_3c = 0;
      QMessageLogger::warning((char *)&local_58,"QVulkanWindow: No suitable memory type found");
      return 0;
    }
    iVar9 = uStack_80 + 1;
    lVar4 = FUN_003cacec();
    cVar2 = FUN_002850bc(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_003cacec();
      local_58 = 2;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = (undefined4)*(undefined8 *)(lVar4 + 8);
      uStack_3c = (undefined4)((ulong)*(undefined8 *)(lVar4 + 8) >> 0x20);
      QMessageLogger::debug
                ((char *)&local_58,"Allocating %u bytes for transient image (memtype %u)",
                 local_88 & 0xffffffff,(ulong)uStack_80);
    }
    uVar3 = QVulkanDeviceFunctions::vkAllocateMemory
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),(VkMemoryAllocateInfo *)&local_98,
                       (VkAllocationCallbacks *)0x0,param_6);
    if (uVar3 != 0xfffffffe && uVar3 != 0) {
      local_58 = 2;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0x41dbf2;
      uStack_3c = 0;
      pcVar7 = (char *)&local_58;
      pcVar6 = "QVulkanWindow: Failed to allocate image memory: %d";
LAB_003cca94:
      QMessageLogger::warning(pcVar7,pcVar6,(ulong)uVar3);
      return 0;
    }
  } while (uVar3 != 0);
  pVVar5 = (VkImageViewCreateInfo *)&local_58;
  lVar4 = 0;
  uVar10 = 0;
  while( true ) {
    if (param_8 <= (int)lVar4) {
      return 1;
    }
    uVar3 = QVulkanDeviceFunctions::vkBindImageMemory
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),param_5[lVar4],*param_6,uVar10);
    if (uVar3 != 0) break;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    uStack_44 = 0;
    local_c = local_c & 0xffffffff00000000;
    uVar10 = uVar10 + ((local_a8 + local_b0) - 1U & -local_a8);
    local_58 = 0xf;
    local_40 = SUB84(param_5[lVar4],0);
    uStack_3c = (undefined4)((ulong)param_5[lVar4] >> 0x20);
    local_34 = CONCAT44(3,param_2);
    local_2c = 4;
    local_28 = 5;
    local_24 = CONCAT44(param_4,6);
    local_38 = 1;
    lVar1 = lVar4 * 8;
    uStack_1c = 0x100000000;
    lVar4 = lVar4 + 1;
    local_14 = 0x100000000;
    uVar3 = QVulkanDeviceFunctions::vkCreateImageView
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkDevice_T **)(param_1 + 0x1b8),pVVar5,(VkAllocationCallbacks *)0x0,
                       (VkImageView_T **)(param_7 + lVar1));
    if (uVar3 != 0) {
      local_78 = 2;
      uStack_70 = 0;
      local_68 = 0;
      local_60 = "default";
      pVVar5 = (VkImageViewCreateInfo *)&local_78;
      pcVar7 = "QVulkanWindow: Failed to create image view: %d";
LAB_003ccc60:
      QMessageLogger::warning((char *)pVVar5,pcVar7,(ulong)uVar3);
      return 0;
    }
  }
  local_58 = 2;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  local_40 = 0x41dbf2;
  uStack_3c = 0;
  pcVar7 = "QVulkanWindow: Failed to bind image memory: %d";
  local_48 = 0;
  uStack_44 = 0;
  goto LAB_003ccc60;
}

