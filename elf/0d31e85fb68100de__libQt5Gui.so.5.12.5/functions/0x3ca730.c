// 功能：功能未能确认；可见对 isValid、destroy 的调用。
// rea decompile_all
// name: QVulkanInstance::create
// address: 0x3ca730
// body: available
// range: 0x3ca730-0x3ca8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanInstance::create() */

char __thiscall QVulkanInstance::create(QVulkanInstance *this)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QVulkanFunctions *this_00;
  long lVar5;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar2 = isValid(this);
  if (cVar2 != '\0') {
    destroy(this);
  }
  cVar2 = FUN_003ca480(*(undefined8 *)this);
  if (cVar2 != '\0') {
    (**(code **)(**(long **)(*(long *)this + 8) + 0x20))();
    cVar2 = (**(code **)(**(long **)(*(long *)this + 8) + 0x28))();
    if (cVar2 != '\0') {
      lVar5 = *(long *)this;
      uVar4 = (**(code **)(**(long **)(lVar5 + 8) + 0x38))();
      *(undefined8 *)(lVar5 + 0x10) = uVar4;
      lVar5 = *(long *)this;
      (**(code **)(**(long **)(lVar5 + 8) + 0x40))(&local_28);
      puVar1 = local_28;
      local_28 = &QListData::shared_null;
      local_20 = *(undefined8 *)(lVar5 + 0x20);
      *(undefined8 **)(lVar5 + 0x20) = puVar1;
      FUN_0020df48(&local_20);
      FUN_0020df48(&local_28);
      lVar5 = *(long *)this;
      (**(code **)(**(long **)(lVar5 + 8) + 0x48))(&local_28);
      puVar1 = local_28;
      local_28 = &QListData::shared_null;
      local_20 = *(undefined8 *)(lVar5 + 0x28);
      *(undefined8 **)(lVar5 + 0x28) = puVar1;
      FUN_0020df48(&local_20);
      FUN_0020df48(&local_28);
      *(undefined4 *)(*(long *)this + 0x38) = 0;
      lVar5 = *(long *)this;
      this_00 = operator_new(8);
      QVulkanFunctions::QVulkanFunctions(this_00,this);
      if (this_00 == *(QVulkanFunctions **)(lVar5 + 0x40)) {
        return cVar2;
      }
      *(QVulkanFunctions **)(lVar5 + 0x40) = this_00;
      FUN_003caa2c();
      return cVar2;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Failed to create platform Vulkan instance");
    lVar5 = *(long *)this;
    if (*(long **)(lVar5 + 8) == (long *)0x0) {
      *(undefined4 *)(lVar5 + 0x38) = 1;
      return '\0';
    }
    uVar3 = (**(code **)(**(long **)(lVar5 + 8) + 0x30))();
    *(undefined4 *)(lVar5 + 0x38) = uVar3;
    if (*(long *)(*(long *)this + 8) != 0) {
      *(undefined8 *)(*(long *)this + 8) = 0;
      FUN_003caa18();
      return '\0';
    }
  }
  return '\0';
}

