// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: mmc_alloc_host
// address: 0x106720
// body: available
// range: 0x106720-0x106783 inclusive
// range: 0x106788-0x1068ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * mmc_alloc_host(int param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  _mcount();
  puVar3 = (undefined8 *)__kmalloc((long)param_1 + 0x700,0x24080c0);
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar3 + 0x354) = 1;
    do {
      iVar2 = ida_pre_get(&DAT_0011a888,0x24000c0);
      if (iVar2 == 0) goto LAB_001067c4;
      _raw_spin_lock(&DAT_0011a880);
      iVar2 = ida_get_new_above(&DAT_0011a888,0,puVar3 + 0x57);
      _raw_spin_unlock(&DAT_0011a880);
    } while (iVar2 == -0xb);
    if (iVar2 == 0) {
      puVar1 = puVar3 + 1;
      dev_set_name(puVar1,"mmc%d",*(undefined4 *)(puVar3 + 0x57));
      *puVar3 = param_2;
      puVar3[1] = param_2;
      puVar3[0x51] = &PTR_s_mmc_host_00119bb8;
      device_initialize(puVar1);
      if ((*(byte *)((long)puVar3 + 0xb4) >> 2 & 1) == 0) {
        *(byte *)((long)puVar3 + 0xb4) = *(byte *)((long)puVar3 + 0xb4) | 2;
      }
      iVar2 = mmc_gpio_alloc(puVar3);
      if (iVar2 == 0) {
        *(undefined2 *)((long)puVar3 + 0x33c) = 0;
        *(undefined2 *)((long)puVar3 + 0x33e) = 0;
        __init_waitqueue_head(puVar3 + 0x75,"&host->wq",0x11a8b8);
        puVar3[0x7a] = 0xfffffffe0;
        puVar3[0x7b] = puVar3 + 0x7b;
        puVar3[0x7c] = puVar3 + 0x7b;
        puVar3[0x7d] = mmc_rescan;
        init_timer_key(puVar3 + 0x7e,0x200000,0,0);
        puVar3[0x81] = &delayed_work_timer_fn;
        puVar3[0x82] = puVar3 + 0x7a;
        init_timer_key(puVar3 + 0x6d,0,0,0);
        *(undefined4 *)((long)puVar3 + 0x324) = 0x1000;
        *(undefined4 *)((long)puVar3 + 0x32c) = 0x1000;
        *(undefined2 *)(puVar3 + 0x65) = 1;
        *(undefined4 *)(puVar3 + 0x66) = 0x200;
        *(undefined4 *)((long)puVar3 + 0x334) = 8;
        puVar3[0x70] = FUN_00105f80;
        puVar3[0x71] = puVar3;
        return puVar3;
      }
      put_device(puVar1);
    }
    else {
LAB_001067c4:
      kfree(puVar3);
    }
  }
  return (undefined8 *)0x0;
}

