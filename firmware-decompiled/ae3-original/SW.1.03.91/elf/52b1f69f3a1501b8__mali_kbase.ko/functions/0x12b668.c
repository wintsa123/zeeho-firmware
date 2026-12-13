// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: sunxi_platform_init
// address: 0x12b668
// body: available
// range: 0x12b668-0x12b87b inclusive
// range: 0x12b888-0x12b8af inclusive
// range: 0x12b8bc-0x12ba23 inclusive
// range: 0x12ba28-0x12ba83 inclusive
// range: 0x12ba88-0x12bac3 inclusive
// range: 0x12bac8-0x12bad3 inclusive
// range: 0x12bad8-0x12bae7 inclusive
// range: 0x12bb08-0x12bb47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sunxi_platform_init(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int local_c;
  ulong local_8;
  
  _mcount();
  local_8 = 600000000;
  puVar4 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0xa8);
  DAT_00156ca0 = puVar4;
  if ((puVar4 == (undefined8 *)0x0) || ((undefined8 *)0xfffffffffffff000 < puVar4)) {
    dev_err(*(undefined8 *)(param_1 + 0x20),"sunxi init gpu Failed to malloc memory.\n");
    return 0xfffffff4;
  }
  lVar8 = *(long *)(param_1 + 0x20);
  *(undefined1 *)((long)puVar4 + 0x2b) = 0;
  *(undefined1 *)(puVar4 + 0xb) = 0;
  *(undefined1 *)((long)puVar4 + 0x2a) = 1;
  *(undefined1 *)((long)puVar4 + 0x29) = 1;
  *(undefined1 *)((long)puVar4 + 0x59) = 0;
  iVar3 = of_property_read_variable_u32_array
                    (*(undefined8 *)(lVar8 + 0x230),"gpu_idle",&local_c,1,0);
  if (-1 < iVar3) {
    *(bool *)((long)puVar4 + 0x29) = local_c != 0;
  }
  iVar3 = of_property_read_variable_u32_array
                    (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),"independent_power",&local_c
                     ,1,0);
  if (-1 < iVar3) {
    *(bool *)((long)puVar4 + 0x2b) = local_c != 0;
  }
  iVar3 = of_property_read_variable_u32_array
                    (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),"dvfs_status",&local_c,1,0);
  if (-1 < iVar3) {
    *(bool *)((long)puVar4 + 0x2a) = local_c != 0;
  }
  puVar4 = DAT_00156ca0;
  if ((*(ulong *)(param_1 + 0xc0) == 0) || (0xfffffffffffff000 < *(ulong *)(param_1 + 0xc0))) {
    *(undefined1 *)((long)DAT_00156ca0 + 0x2b) = 0;
  }
  puVar4[0xe] = 600000000;
  puVar4[0xf] = 950000;
  local_8 = 0xffffffffffffffff;
  __rcu_read_lock();
  uVar5 = dev_pm_opp_find_freq_floor(*(undefined8 *)(param_1 + 0x20),&local_8);
  if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
    uVar6 = 950000;
    dev_err(*(undefined8 *)(param_1 + 0x20),"sunxi init gpu Failed to get opp (%ld)\n",uVar5);
    local_8 = 600000000;
  }
  else {
    uVar6 = dev_pm_opp_get_voltage();
  }
  __rcu_read_unlock();
  puVar4 = DAT_00156ca0;
  if (local_8 < 600000000) {
    DAT_00156ca0[0xe] = 300000000;
    puVar4[0xf] = uVar6;
    cVar1 = *(char *)((long)puVar4 + 0x2b);
  }
  else {
    cVar1 = *(char *)((long)DAT_00156ca0 + 0x2b);
  }
  if ((cVar1 != '\0') &&
     (iVar3 = regulator_set_voltage
                        (*(undefined8 *)(param_1 + 0xc0),uVar6 & 0xffffffff,uVar6 & 0xffffffff),
     iVar3 < 0)) {
    dev_err(*(undefined8 *)(param_1 + 0x20),"sunxi init set gpu voltage err.\n");
  }
  if (*(long *)(param_1 + 0xc0) != 0) {
    iVar3 = regulator_get_voltage();
    uVar6 = (ulong)iVar3;
  }
  clk_set_rate(*(undefined8 *)(param_1 + 0xa8),local_8);
  clk_set_rate(*(undefined8 *)(param_1 + 0xb0),local_8);
  puVar4 = DAT_00156ca0;
  uVar7 = of_clk_get(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),2);
  puVar4[4] = uVar7;
  uVar5 = DAT_00156ca0[4];
  if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
    _dev_info(*(undefined8 *)(param_1 + 0x20),"sunxi init gpu Failed to get bakclk \n");
    puVar4 = DAT_00156ca0;
    DAT_00156ca0[0xe] = 0;
    puVar4[0xf] = 0;
  }
  else {
    clk_set_rate(uVar5,DAT_00156ca0[0xe]);
    uVar7 = DAT_00156ca0[4];
    iVar3 = clk_prepare(uVar7);
    if ((iVar3 == 0) && (iVar3 = clk_enable(uVar7), iVar3 != 0)) {
      clk_unprepare(uVar7);
    }
    puVar4 = DAT_00156ca0;
  }
  puVar4[0xc] = local_8;
  puVar4[0xd] = uVar6;
  *puVar4 = 0x3007054;
  uVar7 = 0xe8000000000707;
  if ((_cpu_hwcaps & 0x10000) != 0) {
    uVar7 = 0xe8000000000f07;
  }
  uVar7 = __ioremap(0x3007054,4,uVar7);
  puVar2 = DAT_00156ca0;
  puVar4[1] = uVar7;
  puVar2[2] = 0x7010254;
  uVar7 = 0xe8000000000707;
  if ((_cpu_hwcaps & 0x10000) != 0) {
    uVar7 = 0xe8000000000f07;
  }
  uVar7 = __ioremap(0x7010254,4,uVar7);
  puVar2[3] = uVar7;
  __mutex_init(DAT_00156ca0 + 6,"&sunxi_data->sunxi_lock",&DAT_00156cb8);
  *(ulong *)(param_1 + 0x2b98) = uVar6;
  puVar4 = DAT_00156ca0;
  *(ulong *)(param_1 + 0x2b90) = local_8;
  puVar4[0x10] = local_8;
  puVar4[0x11] = uVar6;
  clk_set_parent(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa8));
  DAT_00156cb0 = debugfs_create_dir("sunxi_gpu",0);
  if ((((DAT_00156cb0 != 0) && (DAT_00156cb0 < 0xfffffffffffff001)) &&
      (uVar5 = debugfs_create_file("write",0x1a4,DAT_00156cb0,0,&PTR___this_module_00140f10),
      uVar5 != 0)) && (uVar5 < 0xfffffffffffff001)) {
    debugfs_create_file(&DAT_001524f8,0x1a4,DAT_00156cb0,0,&PTR___this_module_00141000);
  }
  iVar3 = sysfs_create_group(*(long *)(param_1 + 0x20) + 0x10,&PTR_s_scenectrl_00156760);
  if (iVar3 != 0) {
    dev_err(*(undefined8 *)(param_1 + 0x20),"sunxi sysfs group creation failed!\n");
  }
  DAT_00156ca8 = param_1;
  _dev_info(*(undefined8 *)(param_1 + 0x20),
            "[%ldmv-%ldMHz] bak[%ldmv-%ldMHz] inde_power:%d idle:%d dvfs:%d\n",uVar6 / 1000,
            local_8 / 1000000,(ulong)DAT_00156ca0[0xf] / 1000,(ulong)DAT_00156ca0[0xe] / 1000000,
            *(undefined1 *)((long)DAT_00156ca0 + 0x2b),*(undefined1 *)((long)DAT_00156ca0 + 0x29),
            *(undefined1 *)((long)DAT_00156ca0 + 0x2a));
  return 0;
}

