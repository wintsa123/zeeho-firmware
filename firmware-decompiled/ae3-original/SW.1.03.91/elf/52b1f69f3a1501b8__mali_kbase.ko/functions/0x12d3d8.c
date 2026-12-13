// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbase_ipa_init
// address: 0x12d3d8
// body: available
// range: 0x12d3d8-0x12d513 inclusive
// range: 0x12d518-0x12d563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_ipa_init(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  char *__s2;
  long lVar5;
  char *local_8;
  
  lVar1 = param_1 + 0x2c10;
  _mcount();
  __mutex_init(lVar1,"&kbdev->ipa.lock",&corestack_driver_control);
  mutex_lock(lVar1);
  uVar3 = kbase_ipa_model_ops_find(param_1,"mali-simple-power-model");
  lVar4 = kbase_ipa_init_model(param_1,uVar3);
  if (lVar4 == 0) {
    lVar4 = *(long *)(param_1 + 0x2c40);
    if (*(long *)(param_1 + 0x2c38) != lVar4) {
      kbase_ipa_term_model(*(long *)(param_1 + 0x2c38));
      lVar4 = *(long *)(param_1 + 0x2c40);
    }
    kbase_ipa_term_model(lVar4);
    *(undefined8 *)(param_1 + 0x2c38) = 0;
    *(undefined8 *)(param_1 + 0x2c40) = 0;
    mutex_unlock(lVar1);
    return 0xffffffea;
  }
  *(long *)(param_1 + 0x2c40) = lVar4;
  iVar2 = of_property_read_string
                    (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),"ipa-model",&local_8);
  __s2 = local_8;
  if (iVar2 == 0) {
    iVar2 = strcmp("mali-simple-power-model",local_8);
  }
  else {
    __s2 = (char *)kbase_ipa_model_name_from_id(*(undefined4 *)(param_1 + 0x2884));
    local_8 = __s2;
    iVar2 = strcmp("mali-simple-power-model",__s2);
  }
  if (iVar2 == 0) {
    *(long *)(param_1 + 0x2c38) = lVar4;
    lVar5 = lVar4;
  }
  else {
    uVar3 = kbase_ipa_model_ops_find(param_1,__s2);
    lVar5 = kbase_ipa_init_model(param_1,uVar3);
    *(long *)(param_1 + 0x2c38) = lVar5;
    if (lVar5 == 0) {
      dev_warn(*(undefined8 *)(param_1 + 0x20),
               "Failed to initialize ipa-model: \'%s\'\nFalling back on default model\n",local_8);
      *(long *)(param_1 + 0x2c38) = lVar4;
      lVar5 = lVar4;
    }
  }
  _dev_info(*(undefined8 *)(param_1 + 0x20),"Using configured power model %s, and fallback %s\n",
            **(undefined8 **)(lVar5 + 0x10),**(undefined8 **)(*(long *)(param_1 + 0x2c40) + 0x10));
  mutex_unlock(lVar1);
  return 0;
}

