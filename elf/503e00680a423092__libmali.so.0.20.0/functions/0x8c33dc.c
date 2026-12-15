// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_008c33dc
// address: 0x8c33dc
// body: available
// range: 0x8c33dc-0x8c37f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_008c33dc(long param_1,ulong param_2)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *extraout_x1;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined1 auVar15 [16];
  ulong local_300;
  void *local_2f8;
  ulong *local_2f0;
  ulong *local_2e8;
  ulong *local_2e0;
  ulong local_2d8;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  ulong local_2c8;
  undefined1 local_2c0;
  byte bStack_2bf;
  undefined2 uStack_2be;
  undefined4 uStack_2bc;
  undefined8 local_2b8;
  byte local_2b0;
  undefined1 local_2af;
  int local_2ac;
  uint local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  void *local_290;
  ulong *local_288;
  ulong *local_280;
  ulong *local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 *local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined1 auStack_250 [128];
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [128];
  undefined1 *local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [64];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [192];
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  puVar9 = (undefined8 *)(param_2 & 0xfffffffffffffff8);
  lVar11 = puVar9[8];
  local_300 = param_2 | 4;
  uVar10 = *puVar9;
  bStack_2bf = bStack_2bf & 0xfc;
  local_2f8 = (void *)0x0;
  local_2f0 = (ulong *)0x0;
  local_2e8 = (ulong *)0x0;
  local_2e0 = (ulong *)0x0;
  local_2d8 = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  uStack_2be = 0;
  lVar7 = FUN_005c7cf0(puVar9);
  FUN_007fd544(&local_2f8,
               (int)((long)(lVar7 - ((local_300 & 0xfffffffffffffff8) +
                                    ((ulong)*(uint *)((local_300 & 0xfffffffffffffff8) + 0x14) &
                                    0xfffffff) * -0x18)) >> 3) * -0x55555555);
  uVar13 = local_300 & 0xfffffffffffffff8;
  uVar1 = *(uint *)(uVar13 + 0x14);
  auVar15 = FUN_005c7cf0(uVar13);
  puVar8 = auVar15._8_8_;
  for (puVar14 = (ulong *)(uVar13 + ((ulong)uVar1 & 0xfffffff) * -0x18); puVar14 != auVar15._0_8_;
      puVar14 = puVar14 + 3) {
    puVar12 = (ulong *)*puVar14;
    cVar4 = FUN_00f04438(*puVar12,puVar8);
    puVar8 = &local_300;
    if (cVar4 == '\0') {
      local_2c8 = *puVar12;
      local_2e0 = puVar12;
      FUN_00847ba0(&local_2e0,&local_300,
                   (int)((long)((long)puVar14 -
                               ((local_300 & 0xfffffffffffffff8) +
                               ((ulong)*(uint *)((local_300 & 0xfffffffffffffff8) + 0x14) &
                               0xfffffff) * -0x18)) >> 3) * -0x55555555);
      if (local_2f0 == local_2e8) {
        FUN_0065de10(&local_2f8,&local_2e0);
        puVar8 = extraout_x1;
      }
      else {
        puVar8 = local_2e8;
        if (local_2f0 != (ulong *)0x0) {
          *local_2f0 = (ulong)local_2e0;
          local_2f0[1] = local_2d8;
          local_2f0[2] = CONCAT44(uStack_2cc,local_2d0);
          local_2f0[3] = local_2c8;
          puVar8 = (ulong *)CONCAT44(uStack_2bc,CONCAT22(uStack_2be,CONCAT11(bStack_2bf,local_2c0)))
          ;
          local_2f0[4] = (ulong)puVar8;
        }
        local_2f0 = local_2f0 + 5;
      }
    }
  }
  bVar3 = false;
  if ((*(ushort *)(param_2 + 0x12) & 3) - 1 < 2) {
    cVar4 = FUN_009ab620(local_300,*(undefined8 *)(param_1 + 0x50));
    bVar3 = cVar4 != '\0';
  }
  local_2a0 = *(undefined8 *)(param_2 - 0x18);
  local_2b0 = local_2b0 & 0x80 | 0x20;
  local_2ac = 0xffffffff;
  local_260 = auStack_250;
  local_1d0 = auStack_1c0;
  local_140 = auStack_130;
  local_f0 = auStack_e0;
  local_20 = auStack_10;
  local_254 = 0x10;
  local_1c4 = 0x10;
  local_134 = 0x10;
  local_e4 = 4;
  local_14 = 4;
  local_2af = 0;
  local_2a8 = 0;
  local_298 = 0;
  local_290 = (void *)0x0;
  local_288 = (ulong *)0x0;
  local_280 = (ulong *)0x0;
  local_278 = (ulong *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_264 = 0;
  local_258 = 0;
  local_1c8 = 0;
  local_138 = 0;
  local_e8 = 0;
  local_18 = 0;
  local_2b8 = uVar10;
  bVar5 = FUN_00ed1710(local_300 & 0xfffffffffffffff8,0xc);
  local_2b0 = local_2b0 & 0xf0 | local_2b0 & 7 | (bVar5 & 1) << 3;
  bVar5 = FUN_008c0f7c(&local_300);
  local_2b0 = local_2b0 & 0xc0 |
              local_2b0 & 8 | (bVar5 & 1) << 4 |
              local_2b0 & 3 | (*(uint *)(lVar11 + 8) >> 8 != 0) << 2 |
              (*(long *)((local_300 & 0xfffffffffffffff8) + 8) != 0) << 5;
  bVar5 = FUN_00ed1710(local_300 & 0xfffffffffffffff8,0x28);
  local_2b0 = local_2b0 & 0xfe | bVar5 & 1;
  bVar5 = FUN_00ed1710(local_300 & 0xfffffffffffffff8,0x3b);
  pvVar2 = local_290;
  local_2b0 = local_2b0 & 0xfc | local_2b0 & 1 | (bVar5 & 1) << 1;
  local_2a8 = *(ushort *)((local_300 & 0xfffffffffffffff8) + 0x12) >> 2 & 0x1fff;
  local_290 = local_2f8;
  local_2f8 = (void *)0x0;
  local_288 = local_2f0;
  local_2f0 = (ulong *)0x0;
  local_280 = local_2e8;
  local_2e8 = (ulong *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  local_2ac = *(int *)(lVar11 + 0xc) + -1;
  local_2af = bVar3;
  local_278 = &local_300;
  uVar6 = FUN_008c2ae4(param_1,&local_2b8);
  if (local_20 != auStack_10) {
    free(local_20);
  }
  if (local_f0 != auStack_e0) {
    free(local_f0);
  }
  if (local_140 != auStack_130) {
    free(local_140);
  }
  if (local_1d0 != auStack_1c0) {
    free(local_1d0);
  }
  if (local_260 != auStack_250) {
    free(local_260);
  }
  if (local_290 != (void *)0x0) {
    operator_delete(local_290);
  }
  if (local_2f8 != (void *)0x0) {
    operator_delete(local_2f8);
  }
  return uVar6;
}

