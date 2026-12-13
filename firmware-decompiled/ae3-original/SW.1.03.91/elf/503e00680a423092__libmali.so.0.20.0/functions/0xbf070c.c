// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf070c
// address: 0xbf070c
// body: available
// range: 0xbf070c-0xbf0a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf070c(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar8 = param_1[8];
  puVar13 = param_1 + -7;
  uVar11 = param_1[5];
  uVar9 = param_1[9];
  uVar1 = *(undefined4 *)(param_1 + 7);
  uVar2 = *(undefined4 *)(param_1 + 0xb);
  uVar4 = *(undefined1 *)(param_1 + 3);
  uVar19 = *param_1;
  uVar18 = param_1[1];
  uVar17 = param_1[2];
  lVar12 = param_1[4];
  *(undefined4 *)(param_1 + 7) = 0;
  local_38 = param_1[6];
  local_18 = param_1[10];
  *(undefined4 *)(param_1 + 0xb) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  local_30 = uVar1;
  local_28 = uVar8;
  local_20 = uVar9;
  local_10 = uVar2;
  local_8 = uVar3;
  if (lVar12 == 0) goto LAB_00bf08f4;
LAB_00bf07e0:
  auVar20 = FUN_00f0c9c8(*(undefined8 *)
                          (lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18));
  lVar6 = param_1[-9];
  if (lVar6 == 0) goto LAB_00bf090c;
LAB_00bf0808:
  uVar16 = auVar20._8_8_;
  auVar21 = FUN_00f0c9c8(*(undefined8 *)
                          (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
  uVar15 = auVar21._8_8_;
  uVar7 = uVar16;
  if (uVar15 < uVar16) {
    uVar7 = uVar15;
  }
  if (uVar7 == 0) goto LAB_00bf0924;
LAB_00bf0830:
  uVar15 = auVar21._8_8_;
  uVar16 = auVar20._8_8_;
  uVar5 = memcmp(auVar20._0_8_,auVar21._0_8_,uVar7);
  if (uVar5 == 0) goto LAB_00bf0924;
  uVar5 = uVar5 >> 0x1f;
  do {
    while( true ) {
      puVar14 = param_1;
      if (uVar5 == 0) goto LAB_00bf0934;
      while( true ) {
        *puVar14 = puVar14[-0xd];
        puVar14[1] = puVar14[-0xc];
        puVar14[2] = puVar14[-0xb];
        *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(puVar14 + -10);
        puVar14[4] = puVar14[-9];
        puVar14[5] = puVar14[-8];
        if ((0x40 < *(uint *)(puVar14 + 7)) && ((void *)puVar14[6] != (void *)0x0)) {
          operator_delete__((void *)puVar14[6]);
        }
        puVar14[6] = *puVar13;
        *(undefined4 *)(puVar14 + 7) = *(undefined4 *)(puVar14 + -6);
        *(undefined4 *)(puVar14 + -6) = 0;
        puVar14[8] = puVar14[-5];
        puVar14[9] = puVar14[-4];
        if ((0x40 < *(uint *)(puVar14 + 0xb)) && ((void *)puVar14[10] != (void *)0x0)) {
          operator_delete__((void *)puVar14[10]);
        }
        puVar13 = puVar13 + -0xd;
        param_1 = puVar14 + -0xd;
        puVar14[10] = puVar14[-3];
        *(undefined4 *)(puVar14 + 0xb) = *(undefined4 *)(puVar14 + -2);
        *(undefined4 *)(puVar14 + -2) = 0;
        *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(puVar14 + -1);
        if (lVar12 != 0) goto LAB_00bf07e0;
LAB_00bf08f4:
        auVar20 = FUN_00f0c9c8(0);
        lVar6 = param_1[-9];
        if (lVar6 != 0) goto LAB_00bf0808;
LAB_00bf090c:
        uVar16 = auVar20._8_8_;
        auVar21 = FUN_00f0c9c8(0);
        uVar15 = auVar21._8_8_;
        uVar7 = uVar16;
        if (uVar15 < uVar16) {
          uVar7 = uVar15;
        }
        if (uVar7 != 0) goto LAB_00bf0830;
LAB_00bf0924:
        if (uVar16 == uVar15) break;
        puVar14 = param_1;
        if (uVar15 <= uVar16) goto LAB_00bf0934;
      }
      if (lVar12 == 0) break;
      uVar7 = (ulong)*(uint *)(lVar12 + 0x14);
      lVar6 = param_1[-9];
      lVar10 = *(long *)(lVar12 + (uVar7 & 0xfffffff) * -0x18);
      if (lVar6 != 0) goto LAB_00bf09fc;
      if (lVar10 == 0) goto LAB_00bf0a60;
LAB_00bf0a20:
      uVar7 = *(ulong *)(lVar12 + (uVar7 & 0xfffffff) * -0x18);
      if (lVar6 == 0) {
LAB_00bf0934:
        *(undefined1 *)(param_1 + 3) = uVar4;
        *param_1 = uVar19;
        param_1[1] = uVar18;
        param_1[2] = uVar17;
        param_1[4] = lVar12;
        param_1[5] = uVar11;
        if ((0x40 < *(uint *)(param_1 + 7)) && ((void *)param_1[6] != (void *)0x0)) {
          operator_delete__((void *)param_1[6]);
        }
        param_1[6] = local_38;
        *(undefined4 *)(param_1 + 7) = uVar1;
        param_1[8] = uVar8;
        local_30 = 0;
        param_1[9] = uVar9;
        if ((0x40 < *(uint *)(param_1 + 0xb)) && ((void *)param_1[10] != (void *)0x0)) {
          operator_delete__((void *)param_1[10]);
        }
        param_1[10] = local_18;
        *(undefined4 *)(param_1 + 0xb) = uVar2;
        *(undefined4 *)(param_1 + 0xc) = uVar3;
        return;
      }
LAB_00bf0a34:
      uVar5 = (uint)(uVar7 < *(ulong *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18
                                       ));
    }
    lVar6 = param_1[-9];
    lVar10 = 0;
    if (lVar6 != 0) {
LAB_00bf09fc:
      if (lVar10 != *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18)) {
        if (lVar12 != 0) {
          uVar7 = (ulong)*(uint *)(lVar12 + 0x14);
          goto LAB_00bf0a20;
        }
        uVar7 = 0;
        goto LAB_00bf0a34;
      }
    }
LAB_00bf0a60:
    uVar5 = FUN_00fd9610(&local_38,puVar13);
    uVar5 = uVar5 >> 0x1f;
  } while( true );
}

