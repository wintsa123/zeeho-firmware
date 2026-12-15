// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: kbase_ipa_vinstr_common_model_init
// address: 0x12e180
// body: available
// range: 0x12e180-0x12e20b inclusive
// range: 0x12e210-0x12e30b inclusive
// range: 0x12e310-0x12e32f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_ipa_vinstr_common_model_init
              (undefined8 *param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  _mcount();
  if ((param_1 == (undefined8 *)0x0 || param_2 == 0) || (param_3 == 0 || param_4 == 0)) {
    return -0x16;
  }
  puVar2 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0x88);
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = -0xc;
  }
  else {
    uVar3 = *param_1;
    puVar2[9] = param_2;
    puVar2[10] = param_3;
    uVar6 = 0;
    puVar2[0xb] = param_4;
    *puVar2 = uVar3;
    param_1[1] = puVar2;
    puVar5 = puVar2 + 1;
    while( true ) {
      lVar4 = uVar6 * 0x20;
      uVar6 = uVar6 + 1;
      *(undefined4 *)puVar5 = *(undefined4 *)(param_2 + lVar4 + 8);
      iVar1 = kbase_ipa_model_add_param_s32(param_1,*(undefined8 *)(param_2 + lVar4),puVar5,1,0);
      if (iVar1 != 0) break;
      if ((ulong)puVar2[10] <= uVar6) {
        *(undefined4 *)((long)puVar2 + 0x7c) = 5;
        iVar1 = kbase_ipa_model_add_param_s32
                          (param_1,"scale",(undefined4 *)((long)puVar2 + 0x7c),1,0);
        if (iVar1 == 0) {
          *(undefined4 *)(puVar2 + 0x10) = 10000;
          iVar1 = kbase_ipa_model_add_param_s32(param_1,"min_sample_cycles",puVar2 + 0x10,1,0);
          if (iVar1 == 0) {
            *(undefined4 *)(puVar2 + 0xf) = param_5;
            iVar1 = kbase_ipa_model_add_param_s32(param_1,"reference_voltage",puVar2 + 0xf,1,0);
            if ((iVar1 == 0) && (iVar1 = kbase_ipa_attach_vinstr(puVar2), iVar1 == 0)) {
              return 0;
            }
          }
        }
        break;
      }
      param_2 = puVar2[9];
      puVar5 = (undefined8 *)((long)puVar5 + 4);
    }
    kbase_ipa_model_param_free_all(param_1);
    kfree(puVar2);
  }
  return iVar1;
}

