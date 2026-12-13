// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: FUN_007e207c
// address: 0x7e207c
// body: available
// range: 0x7e207c-0x7e25cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e207c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 (*param_4) [16],
            long param_5,long param_6)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 (*pauVar3) [12];
  undefined8 uVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [12];
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  long lVar15;
  long lVar16;
  code *pcVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 (*pauVar20) [12];
  ulong uVar21;
  ulong unaff_x28;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 local_130 [16];
  char local_120 [8];
  long local_118;
  undefined1 (*local_110) [12];
  uint local_108;
  uint local_104;
  undefined1 local_100 [256];
  
  if (param_5 == 1) {
    return *param_4;
  }
  lVar16 = param_5 * 0x10 >> 6;
  pauVar1 = param_4 + param_5;
  pauVar13 = param_4;
  local_140 = param_2;
  uStack_138 = param_3;
  if (lVar16 < 1) {
LAB_007e2168:
    lVar16 = (long)pauVar1 - (long)pauVar13 >> 4;
    if (lVar16 == 2) {
LAB_007e2580:
      if (*(short *)(*(long *)*pauVar13 + 0x18) != 0x31) goto LAB_007e21a4;
      pauVar13 = pauVar13 + 1;
    }
    else {
      if (lVar16 == 3) {
        if (*(short *)(*(long *)*pauVar13 + 0x18) != 0x31) goto LAB_007e21a4;
        pauVar13 = pauVar13 + 1;
        goto LAB_007e2580;
      }
      if (lVar16 != 1) goto LAB_007e2188;
    }
    if (*(short *)(*(long *)*pauVar13 + 0x18) == 0x31) goto LAB_007e2188;
  }
  else if ((((*(short *)(*(long *)*param_4 + 0x18) == 0x31) &&
            (pauVar13 = param_4 + 1, *(short *)(*(long *)param_4[1] + 0x18) == 0x31)) &&
           (pauVar13 = param_4 + 2, *(short *)(*(long *)param_4[2] + 0x18) == 0x31)) &&
          (pauVar13 = param_4 + 3, *(short *)(*(long *)param_4[3] + 0x18) == 0x31)) {
    pauVar14 = param_4;
    while( true ) {
      pauVar13 = pauVar14 + 4;
      if (pauVar13 == param_4 + lVar16 * 4) break;
      if (*(short *)(*(long *)pauVar14[4] + 0x18) != 0x31) goto LAB_007e21a4;
      if (*(short *)(*(long *)pauVar14[5] + 0x18) != 0x31) {
        pauVar13 = pauVar14 + 5;
        goto LAB_007e21a4;
      }
      if (*(short *)(*(long *)pauVar14[6] + 0x18) != 0x31) {
        pauVar13 = pauVar14 + 6;
        goto LAB_007e21a4;
      }
      if (*(short *)(*(long *)pauVar14[7] + 0x18) != 0x31) {
        pauVar13 = pauVar14 + 7;
        goto LAB_007e21a4;
      }
      pauVar14 = pauVar13;
    }
    goto LAB_007e2168;
  }
LAB_007e21a4:
  if (pauVar1 == pauVar13) {
LAB_007e2188:
    auVar22 = FUN_007d7930(param_6,param_2,param_3);
    return auVar22;
  }
  local_130 = FUN_0062f260();
  local_108 = 0;
  local_104 = 0x10;
  local_110 = (undefined1 (*) [12])local_100;
  if (pauVar1 == param_4) {
    lVar16 = 0;
  }
  else {
    uVar18 = 0;
    do {
      lVar15 = *(long *)*param_4;
      lVar16 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
      local_120[0] = *(char *)(*(long *)(lVar15 + 0x28) + lVar16);
      local_118 = *(long *)(*(long *)(lVar15 + 0x28) + lVar16 + 8);
      if (*(short *)(lVar15 + 0x18) == 0x31) {
        if (local_120[0] == '\0') {
          uVar21 = FUN_00b44b50();
        }
        else {
          uVar21 = FUN_005c80c4(local_120);
        }
        uVar21 = uVar21 & 0xffffffff;
        auVar22 = FUN_007d7930(param_6,local_130._0_8_,local_130._8_8_);
        uVar18 = (ulong)local_108;
        if (local_104 - uVar18 < uVar21) {
          FUN_00ffe354(&local_110,(undefined1 (*) [12])local_100,uVar21 + uVar18,0x10);
          uVar18 = (ulong)local_108;
        }
        pauVar13 = (undefined1 (*) [16])((long)local_110 + uVar18 * 0x10);
        if (uVar21 != 0) {
          uVar18 = uVar21;
          do {
            uVar18 = uVar18 - 1;
            if (pauVar13 != (undefined1 (*) [16])0x0) {
              *pauVar13 = auVar22;
            }
            pauVar13 = pauVar13 + 1;
          } while (uVar18 != 0);
          uVar18 = (ulong)local_108;
        }
        uVar18 = uVar18 + uVar21;
        local_108 = (uint)uVar18;
      }
      else {
        if (*(short *)(lVar15 + 0x18) != 0x74) {
          auVar22 = ZEXT816(0);
          goto LAB_007e2384;
        }
        uVar18 = uVar18 & 0xffffffff;
        puVar19 = *(undefined8 **)(lVar15 + 0x20);
        puVar2 = puVar19 + (ulong)*(ushort *)(lVar15 + 0x38) * 5;
        uVar21 = ((long)((ulong)*(ushort *)(lVar15 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
        if (local_104 - uVar18 < uVar21) {
          FUN_00ffe354(&local_110,(undefined1 (*) [12])local_100,uVar21 + uVar18,0x10);
          uVar18 = (ulong)local_108;
        }
        puVar12 = (undefined8 *)((long)local_110 + uVar18 * 0x10);
        if (puVar19 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              uVar4 = puVar19[1];
              *puVar12 = *puVar19;
              puVar12[1] = uVar4;
            }
            puVar19 = puVar19 + 5;
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar19);
          uVar18 = (ulong)local_108;
        }
        uVar18 = uVar18 + uVar21;
        local_108 = (uint)uVar18;
      }
      param_4 = param_4 + 1;
    } while (pauVar1 != param_4);
    lVar16 = (uVar18 & 0xffffffff) << 4;
  }
  pauVar3 = (undefined1 (*) [12])(*local_110 + lVar16);
  if (pauVar3 != local_110) {
    pauVar20 = local_110;
    cVar9 = local_130[0];
    do {
      while( true ) {
        puVar6 = *pauVar20;
        puVar7 = *pauVar20;
        pauVar20 = (undefined1 (*) [12])(pauVar20[1] + 4);
        lVar15 = *(long *)(*(long *)puVar6 + 0x28);
        lVar16 = (ulong)*(uint *)(puVar7 + 8) * 0x10;
        cVar5 = *(char *)(lVar15 + lVar16);
        lVar16 = *(long *)(lVar15 + lVar16 + 8);
        local_120[0] = cVar5;
        local_118 = lVar16;
        if (cVar5 == cVar9) break;
LAB_007e22cc:
        uVar10 = FUN_0062f470(local_130);
        uVar11 = FUN_0062f470(local_120);
        if (uVar10 < uVar11) {
          local_130[0] = cVar5;
          local_130._8_8_ = lVar16;
          cVar9 = cVar5;
        }
LAB_007e22f0:
        if (pauVar3 == pauVar20) goto LAB_007e2344;
      }
      if (cVar9 != '\0') goto LAB_007e22f0;
      if (lVar16 != local_130._8_8_) goto LAB_007e22cc;
    } while (pauVar3 != pauVar20);
  }
LAB_007e2344:
  auVar22 = FUN_0062f260(&local_140);
  cVar9 = FUN_007c549c(local_130,auVar22._0_8_,auVar22._8_8_);
  if (cVar9 != '\0') {
    uVar18 = (ulong)local_108;
    pauVar3 = (undefined1 (*) [12])((long)local_110 + uVar18 * 0x10);
    if (local_110 == pauVar3) goto LAB_007e236c;
    pauVar20 = local_110;
    do {
      lVar15 = *(long *)(*(long *)*pauVar20 + 0x28);
      lVar16 = (ulong)*(uint *)(*pauVar20 + 8) * 0x10;
      pcVar17 = *(code **)(**(long **)(param_6 + 0x10) + 0x380);
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar15 + lVar16);
      if (pcVar17 == (code *)&LAB_005c52dc) {
LAB_007e24d4:
        auVar23 = FUN_007e0588(param_6,*(undefined8 *)*pauVar20,*(undefined8 *)(*pauVar20 + 8),
                               param_1,local_130._0_8_,local_130._8_8_);
      }
      else {
        cVar9 = (*pcVar17)(*(long **)(param_6 + 0x10),unaff_x28,*(undefined8 *)(lVar15 + lVar16 + 8)
                           ,local_130._0_8_,local_130._8_8_);
        if (cVar9 == '\0') goto LAB_007e24d4;
        auVar23 = FUN_007e06b4(param_6,*(undefined8 *)*pauVar20,*(undefined8 *)(*pauVar20 + 8),
                               param_1,local_130._0_8_,local_130._8_8_);
      }
      pauVar8 = pauVar20 + 1;
      *pauVar20 = auVar23;
      pauVar20 = (undefined1 (*) [12])(*pauVar8 + 4);
    } while (pauVar3 != (undefined1 (*) [12])(*pauVar8 + 4));
  }
  uVar18 = (ulong)local_108;
LAB_007e236c:
  auVar22 = FUN_007e204c(param_6,local_140,uStack_138,param_1,local_110,uVar18);
LAB_007e2384:
  if (local_110 == (undefined1 (*) [12])local_100) {
    return auVar22;
  }
  free(local_110);
  return auVar22;
}

