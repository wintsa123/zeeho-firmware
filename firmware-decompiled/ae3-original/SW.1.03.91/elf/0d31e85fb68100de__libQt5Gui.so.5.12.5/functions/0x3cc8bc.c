// 功能：功能未能确认；可见对 QVulkanInstance::functions、QVulkanFunctions::vkGetPhysicalDeviceMemoryProperties 的调用。
// rea decompile_all
// name: FUN_003cc8bc
// address: 0x3cc8bc
// body: available
// range: 0x3cc8bc-0x3cc9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003cc8bc(long param_1,VkImage_T *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  QVulkanFunctions *this;
  VkPhysicalDeviceMemoryProperties *pVVar4;
  VkMemoryRequirements aVStack_220 [16];
  uint local_210;
  uint local_208;
  VkPhysicalDeviceMemoryProperties aVStack_204 [516];
  
  this = (QVulkanFunctions *)QVulkanInstance::functions(*(QVulkanInstance **)(param_1 + 0x168));
  iVar1 = *(int *)(param_1 + 0x178);
  FUN_003d09c4(param_1 + 0x180);
  QVulkanFunctions::vkGetPhysicalDeviceMemoryProperties
            (this,*(VkPhysicalDevice_T **)
                   (*(long *)(param_1 + 0x180) +
                   *(long *)(*(long *)(param_1 + 0x180) + 0x10) + (long)iVar1 * 8),
             (VkPhysicalDeviceMemoryProperties *)&local_208);
  QVulkanDeviceFunctions::vkGetImageMemoryRequirements
            (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkDevice_T **)(param_1 + 0x1b8),param_2
             ,aVStack_220);
  if (local_210 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    bVar2 = false;
    pVVar4 = (VkPhysicalDeviceMemoryProperties *)&local_208 + (ulong)param_3 * 8 + 4;
    uVar3 = 0xffffffff;
    for (; param_3 < local_208; param_3 = param_3 + 1) {
      if (((1 << (ulong)(param_3 & 0x1f) & local_210) != 0) && ((*(uint *)pVVar4 & 1) != 0)) {
        if (!bVar2) {
          uVar3 = param_3;
        }
        if ((*(uint *)pVVar4 >> 4 & 1) != 0) {
          return param_3;
        }
        bVar2 = true;
      }
      pVVar4 = pVVar4 + 8;
    }
  }
  return uVar3;
}

