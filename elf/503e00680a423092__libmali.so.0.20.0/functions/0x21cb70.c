// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_0021cb70
// address: 0x21cb70
// body: available
// range: 0x21cb70-0x21cf27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021cb70(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong local_128;
  void *local_110;
  int local_108;
  int local_104;
  uint local_100;
  void *local_f8 [3];
  long *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  uVar6 = FUN_0021b1f8();
  if (DAT_013f2af0 <= uVar6) {
    local_100 = 0;
    local_110 = (void *)0x0;
    local_108 = 0;
    local_104 = 0;
    FUN_00be8f78(local_f8,0);
    local_8c = 0;
    local_90 = 0x10;
    lVar1 = param_1 + 0x7878;
    local_a0 = auStack_80;
    local_88 = 0;
    local_128 = 0;
    uVar6 = (ulong)*(uint *)(param_1 + 0x170);
    local_98 = local_a0;
    while (local_128 != uVar6) {
      bVar4 = false;
      lVar15 = *(long *)(param_1 + 0x168) + local_128 * 0x770;
      uVar16 = (ulong)*(uint *)(lVar15 + 0x2a8);
      for (uVar14 = 0; uVar16 != uVar14; uVar14 = uVar14 + 1) {
        lVar13 = *(long *)(lVar15 + 0x2a0) + uVar14 * 0x60;
        if (*(long *)(lVar13 + 0x50) != 0) {
          lStack_b8 = *(long *)(lVar13 + 0x18);
          local_c0 = *(long *)(lVar13 + 0x50);
          local_b0 = uVar14;
          cVar5 = FUN_00be94b4(&local_110,&local_c0,&local_e0);
          if (cVar5 == '\0') {
            uVar3 = local_100 * 2;
            if ((local_100 * 3 <= (uint)((local_108 + 1) * 4)) ||
               (uVar3 = local_100, (local_100 - local_104) - (local_108 + 1) <= local_100 >> 3)) {
              FUN_00bea6b4(&local_110,uVar3);
              FUN_00be94b4(&local_110,&local_c0,&local_e0);
            }
            local_108 = local_108 + 1;
            if ((*local_e0 != -8) || (local_e0[1] != 0x7ffffffffffffffe)) {
              local_104 = local_104 + -1;
            }
            *local_e0 = local_c0;
            local_e0[1] = lStack_b8;
            local_e0[2] = local_b0;
          }
          else {
            uVar12 = 0;
            puVar7 = *(undefined8 **)(lVar13 + 0x20);
            lVar11 = *(long *)(lVar15 + 0x2a0) + local_e0[2] * 0x60;
            puVar2 = puVar7 + *(uint *)(lVar13 + 0x28);
            for (; puVar7 != puVar2; puVar7 = puVar7 + 1) {
              lVar8 = FUN_0021b16c(lVar1,*puVar7);
              uVar9 = FUN_00be0dbc(lVar8 + 8);
              uVar12 = (uVar6 + 1 + uVar12) - (uVar9 & 0xffffffff);
            }
            uVar9 = 0;
            puVar7 = *(undefined8 **)(lVar11 + 0x20);
            puVar2 = puVar7 + *(uint *)(lVar11 + 0x28);
            for (; puVar7 != puVar2; puVar7 = puVar7 + 1) {
              lVar8 = FUN_0021b16c(lVar1,*puVar7);
              uVar10 = FUN_00be0dbc(lVar8 + 8);
              uVar9 = (uVar6 + 1 + uVar9) - (uVar10 & 0xffffffff);
            }
            cVar5 = uVar12 < uVar9;
            if (uVar12 == uVar9) {
              uStack_d8 = 0;
              local_e0 = (long *)0x0;
              uStack_c8 = 0;
              local_d0 = 0;
              lStack_b8 = 0;
              local_c0 = 0;
              uStack_a8 = 0;
              local_b0 = 0;
              FUN_009b65bc(&local_a0);
              FUN_00be37dc(&local_e0,*(undefined8 *)(param_1 + 0x20),lVar13,&local_a0,local_f8,
                           *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(param_1 + 0x10),lVar15);
              FUN_009b65bc(&local_a0);
              FUN_00be37dc(&local_c0,*(undefined8 *)(param_1 + 0x20),lVar11,&local_a0,local_f8,
                           *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(param_1 + 0x10),lVar15);
              cVar5 = FUN_00bde388(&local_e0,&local_c0,*(undefined8 *)(param_1 + 0x20));
            }
            if (cVar5 != '\0') {
              FUN_0021b814(lVar13,lVar11);
            }
            uVar14 = uVar14 - 1;
            uVar16 = uVar16 - 1;
            bVar4 = true;
            FUN_0021b920(lVar15,lVar13);
          }
        }
      }
      if (bVar4) {
        FUN_0021b678(lVar15,local_128,lVar1);
      }
      local_128 = local_128 + 1;
      FUN_00be4778(&local_110);
    }
    if (local_a0 != local_98) {
      free(local_98);
    }
    operator_delete(local_f8[0]);
    operator_delete(local_110);
  }
  return;
}

