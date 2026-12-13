// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_0012c688
// address: 0x12c688
// body: available
// range: 0x12c688-0x12c78b inclusive
// range: 0x12c790-0x12c7a3 inclusive
// range: 0x12c7a8-0x12c7bb inclusive
// range: 0x12c7c0-0x12c883 inclusive
// range: 0x12c888-0x12c8b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0012c688(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  
  _mcount();
  lVar4 = kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x60);
  if (lVar4 == 0) {
    return 0xfffffff4;
  }
  *(long *)(param_1 + 8) = lVar4;
  *(undefined4 *)(lVar4 + 0x40) = 55000;
  *(code **)(lVar4 + 0x48) = FUN_0012c938;
  uVar5 = kthread_create_on_node(FUN_0012c5b8,lVar4,0xffffffff,"mali-simple-power-model-temp-poll");
  if (0xfffffffffffff000 < uVar5) {
    *(ulong *)(lVar4 + 0x38) = uVar5;
    kfree(lVar4);
    return uVar5 & 0xffffffff;
  }
  wake_up_process();
  lVar7 = *(long *)(param_1 + 8);
  *(ulong *)(lVar4 + 0x38) = uVar5;
  uVar1 = kbase_ipa_model_add_param_s32(param_1,"static-coefficient",lVar7 + 4,1,1);
  uVar5 = (ulong)uVar1;
  if (uVar1 != 0) goto LAB_0012c724;
  uVar1 = kbase_ipa_model_add_param_s32(param_1,"dynamic-coefficient",lVar7,1,1);
  uVar5 = (ulong)uVar1;
  if (uVar1 != 0) goto LAB_0012c724;
  *(undefined4 *)(lVar7 + 8) = 100;
  uVar2 = sunxi_get_soc_bin();
  switch(uVar2) {
  case 0:
  case 2:
    uVar1 = kbase_ipa_model_add_param_s32(param_1,"tt-coefficient",lVar7 + 8,1,0);
    goto LAB_0012c7dc;
  case 1:
    pcVar6 = "ss-coefficient";
    break;
  case 3:
    pcVar6 = "ff-coefficient";
    break;
  default:
    uVar5 = 0xffffffff;
    goto LAB_0012c724;
  }
  uVar1 = kbase_ipa_model_add_param_s32(param_1,pcVar6,lVar7 + 8,1,1);
LAB_0012c7dc:
  uVar5 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar1 = kbase_ipa_model_add_param_s32(param_1,&DAT_00152740,lVar7 + 0xc,4,1);
    uVar5 = (ulong)uVar1;
    if (uVar1 == 0) {
      uVar1 = kbase_ipa_model_add_param_string(param_1,"thermal-zone",lVar7 + 0x1c,0x14,1);
      uVar5 = (ulong)uVar1;
      if (uVar1 == 0) {
        *(undefined4 *)(lVar7 + 0x44) = 200;
        uVar1 = kbase_ipa_model_add_param_s32
                          (param_1,"temp-poll-interval-ms",(undefined4 *)(lVar7 + 0x44),1,0);
        uVar5 = (ulong)uVar1;
        if (uVar1 == 0) {
          uVar1 = register_pm_notifier(lVar4 + 0x48);
          uVar5 = (ulong)uVar1;
          if (uVar1 == 0) {
            return 0;
          }
          iVar3 = ___ratelimit(&DAT_00156870,"kbase_simple_power_model_init");
          if (iVar3 != 0) {
            printk(&DAT_00152770,uVar1);
          }
        }
      }
    }
  }
LAB_0012c724:
  kbase_ipa_model_param_free_all(param_1);
  kthread_stop(*(undefined8 *)(lVar4 + 0x38));
  kfree(lVar4);
  return uVar5;
}

