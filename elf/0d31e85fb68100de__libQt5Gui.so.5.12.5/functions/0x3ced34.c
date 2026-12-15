// 功能：功能未能确认；可见对 QVulkanDeviceFunctions::vkCmdPipelineBarrier、QVulkanDeviceFunctions::vkEndCommandBuffer 的调用。
// rea decompile_all
// name: FUN_003ced34
// address: 0x3ced34
// body: available
// range: 0x3ced34-0x3cf177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ced34(long param_1)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  QWindow *pQVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  QVulkanWindow *this;
  ulong uVar12;
  long lVar13;
  undefined4 in_stack_fffffffffffffeec;
  undefined4 local_ac;
  char local_a8 [24];
  char *local_90;
  char local_88 [24];
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  uint uStack_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  uVar5 = *(uint *)(param_1 + 0x348);
  uVar12 = (ulong)uVar5;
  uVar2 = *(uint *)(param_1 + 0x3e0);
  this = *(QVulkanWindow **)(param_1 + 8);
  if ((*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) &&
     (*(char *)(param_1 + 0x409) == '\0')) {
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_38 = 0;
    local_18._4_4_ = 0;
    uStack_c = 0;
    local_48 = 0x2d;
    uStack_34 = 0x100;
    local_30._0_4_ = 0x3b9acdea;
    local_30._4_4_ = 0x3b9acdea;
    local_8._4_4_ = 0;
    lVar6 = param_1 + uVar12 * 0x48;
    uVar9 = *(undefined8 *)(lVar6 + 0x268);
    local_20 = (undefined4)uVar9;
    uStack_1c = (undefined4)((ulong)uVar9 >> 0x20);
    local_18._0_4_ = 1;
    uStack_10 = 1;
    local_8._0_4_ = 1;
    local_28._0_4_ = *(int *)(param_1 + 0x1c8);
    local_28._4_4_ = *(int *)(param_1 + 0x1cc);
    QVulkanDeviceFunctions::vkCmdPipelineBarrier
              (*(VkCommandBuffer_T **)(param_1 + 0x1c0),(uint)*(undefined8 *)(lVar6 + 0x278),0x400,
               0x2000,0,(VkMemoryBarrier *)0x0,0,(VkBufferMemoryBarrier *)0x0,0,
               (VkImageMemoryBarrier *)CONCAT44(in_stack_fffffffffffffeec,1));
  }
  if (*(char *)(param_1 + 0x409) != '\0') {
    FUN_003cb324(param_1);
  }
  uVar4 = QVulkanDeviceFunctions::vkEndCommandBuffer
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                     *(VkCommandBuffer_T **)(param_1 + uVar12 * 0x48 + 0x278));
  uVar11 = (ulong)uVar4;
  if (uVar4 != 0) {
    cVar3 = FUN_003cec3c(param_1,uVar4);
    if (cVar3 != '\0') {
      return;
    }
    local_48 = 2;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    pcVar10 = "QVulkanWindow: Failed to end frame command buffer: %d";
    local_30 = "default";
    pcVar7 = (char *)&local_48;
    local_38 = 0;
    uStack_34 = 0;
    goto LAB_003cee68;
  }
  lVar6 = (ulong)uVar5 * 0x48;
  uVar11 = (ulong)uVar2;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  local_30 = (char *)0x0;
  uStack_1c = 0;
  uStack_c = 0;
  local_8 = 0;
  local_48 = 4;
  local_18 = param_1 + lVar6 + 0x278;
  local_20 = 1;
  bVar1 = *(char *)(param_1 + uVar11 * 0x30 + 0x379) != '\0';
  if (bVar1) {
    local_30 = (char *)(param_1 + (ulong)uVar2 * 0x30 + 0x360);
  }
  local_38 = (uint)bVar1;
  bVar1 = *(char *)(param_1 + 0x409) == '\0';
  if (bVar1) {
    local_8 = param_1 + (ulong)uVar2 * 0x30 + 0x368;
  }
  uStack_10 = (uint)bVar1;
  local_28 = &local_ac;
  local_ac = 0x400;
  lVar13 = param_1 + uVar12 * 0x48;
  uVar5 = QVulkanDeviceFunctions::vkQueueSubmit
                    (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),*(VkQueue_T **)(param_1 + 0x1d0),
                     1,(VkSubmitInfo *)&local_48,*(VkFence_T **)(lVar13 + 0x280));
  if (uVar5 != 0) {
    cVar3 = FUN_003cec3c(param_1,uVar5);
    if (cVar3 != '\0') {
      return;
    }
    pcVar10 = "QVulkanWindow: Failed to submit to graphics queue: %d";
LAB_003cefb8:
    local_70 = "default";
    local_88[0x14] = '\0';
    local_88[0x15] = '\0';
    local_88[0x16] = '\0';
    local_88[0x17] = '\0';
    local_88[0x10] = '\0';
    local_88[0x11] = '\0';
    local_88[0x12] = '\0';
    local_88[0x13] = '\0';
    local_88[0xc] = '\0';
    local_88[0xd] = '\0';
    local_88[0xe] = '\0';
    local_88[0xf] = '\0';
    local_88[8] = '\0';
    local_88[9] = '\0';
    local_88[10] = '\0';
    local_88[0xb] = '\0';
    local_88[4] = '\0';
    local_88[5] = '\0';
    local_88[6] = '\0';
    local_88[7] = '\0';
    local_88[0] = '\x02';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    uVar11 = (ulong)uVar5;
    pcVar7 = local_a8 + 0x20;
LAB_003cee68:
    QMessageLogger::warning(pcVar7,pcVar10,uVar11);
    return;
  }
  *(undefined1 *)(param_1 + uVar11 * 0x30 + 0x379) = 0;
  *(undefined1 *)(lVar13 + 0x288) = 1;
  if (*(char *)(param_1 + 0x409) != '\0') {
    FUN_003cb670(param_1);
    *(undefined1 *)(param_1 + 0x409) = 0;
    QVulkanWindow::frameGrabbed(this,(QImage *)(param_1 + 0x410));
    return;
  }
  lVar13 = (ulong)uVar2 * 0x30;
  if (*(int *)(param_1 + 0x1c8) != *(int *)(param_1 + 0x1cc)) {
    local_30 = (char *)(param_1 + lVar13 + 0x368);
    local_8 = param_1 + lVar13 + 0x370;
    local_18 = param_1 + lVar6 + 0x298;
    uVar5 = QVulkanDeviceFunctions::vkQueueSubmit
                      (*(QVulkanDeviceFunctions **)(param_1 + 0x1c0),
                       *(VkQueue_T **)(param_1 + 0x1d8),1,(VkSubmitInfo *)&local_48,(VkFence_T *)0x0
                      );
    if (uVar5 != 0) {
      cVar3 = FUN_003cec3c(param_1,uVar5);
      if (cVar3 != '\0') {
        return;
      }
      pcVar10 = "QVulkanWindow: Failed to submit to present queue: %d";
      goto LAB_003cefb8;
    }
  }
  uStack_60 = param_1 + 600;
  local_88[4] = '\0';
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  local_88[8] = '\0';
  local_88[9] = '\0';
  local_88[10] = '\0';
  local_88[0xb] = '\0';
  local_88[0xc] = '\0';
  local_88[0xd] = '\0';
  local_88[0xe] = '\0';
  local_88[0xf] = '\0';
  local_88[0x14] = '\0';
  local_88[0x15] = '\0';
  local_88[0x16] = '\0';
  local_88[0x17] = '\0';
  local_64 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_58 = param_1 + 0x348;
  local_88[0] = -0x17;
  local_88[1] = -0x33;
  local_88[2] = -0x66;
  local_88[3] = ';';
  local_88[0x10] = '\x01';
  local_88[0x11] = '\0';
  local_88[0x12] = '\0';
  local_88[0x13] = '\0';
  local_68 = 1;
  lVar6 = lVar13 + 0x370;
  if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x1cc)) {
    lVar6 = lVar13 + 0x368;
  }
  local_70 = (char *)(param_1 + lVar6);
  uVar5 = (**(code **)(param_1 + 0x228))(*(undefined8 *)(param_1 + 0x1d0));
  if (uVar5 != 0) {
    if (uVar5 == 0xc4653214) {
      FUN_003ccd38(param_1);
      QWindow::requestUpdate((QWindow *)this);
      return;
    }
    if (uVar5 != 0x3b9acdeb) {
      cVar3 = FUN_003cec3c(param_1,uVar5);
      if (cVar3 != '\0') {
        return;
      }
      local_a8[0] = '\x02';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      local_a8[4] = '\0';
      local_a8[5] = '\0';
      local_a8[6] = '\0';
      local_a8[7] = '\0';
      local_a8[8] = '\0';
      local_a8[9] = '\0';
      local_a8[10] = '\0';
      local_a8[0xb] = '\0';
      local_a8[0xc] = '\0';
      local_a8[0xd] = '\0';
      local_a8[0xe] = '\0';
      local_a8[0xf] = '\0';
      pcVar10 = "QVulkanWindow: Failed to present: %d";
      local_a8[0x10] = '\0';
      local_a8[0x11] = '\0';
      local_a8[0x12] = '\0';
      local_a8[0x13] = '\0';
      local_a8[0x14] = '\0';
      local_a8[0x15] = '\0';
      local_a8[0x16] = '\0';
      local_a8[0x17] = '\0';
      uVar11 = (ulong)uVar5;
      local_90 = "default";
      pcVar7 = local_a8;
      goto LAB_003cee68;
    }
  }
  pQVar8 = *(QWindow **)(param_1 + 0x168);
  *(undefined1 *)(param_1 + uVar11 * 0x30 + 0x378) = 0;
  QVulkanInstance::presentQueued(pQVar8);
  uVar2 = *(uint *)(param_1 + 0x248);
  uVar5 = *(int *)(param_1 + 0x3e0) + 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar5 / uVar2;
  }
  *(uint *)(param_1 + 0x3e0) = uVar5 - uVar4 * uVar2;
  return;
}

