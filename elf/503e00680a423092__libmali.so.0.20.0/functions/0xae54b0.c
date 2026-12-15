// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x178 处的操作。
// rea decompile_all
// name: FUN_00ae54b0
// address: 0xae54b0
// body: available
// range: 0xae54b0-0xae586f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae54b0(long param_1)

{
  char *pcVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  ushort *puVar10;
  ulong uVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  long local_18;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  lVar9 = *(long *)(param_1 + 0x3c8);
  lVar14 = *(long *)(param_1 + 0x3d8);
  if (lVar14 == lVar9 + 0x18) {
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  else {
    *(long *)(param_1 + 0x178) = lVar14;
    if (lVar14 != 0) {
      pcVar12 = *(char **)(lVar14 + 0x28);
      pcVar1 = pcVar12 + (ulong)*(uint *)(lVar14 + 0x30) * 0x20;
      if (pcVar12 != pcVar1) {
        do {
          while ((*pcVar12 != '\0' || ((pcVar12[3] & 1U) != 0))) {
LAB_00ae5520:
            pcVar12 = pcVar12 + 0x20;
            if (pcVar1 == pcVar12) goto LAB_00ae5580;
          }
          uVar8 = *(uint *)(pcVar12 + 4);
          if (0 < (int)uVar8) {
            local_10 = 0xffffffff;
            local_18 = param_1 + 0x170;
            local_c = uVar8;
            FUN_005e1cf8(param_1 + 0x4e8,&local_18);
            goto LAB_00ae5520;
          }
          if ((uVar8 == 0) || ((pcVar12[3] & 0x30U) != 0)) goto LAB_00ae5520;
          uVar11 = (long)pcVar12 - *(long *)(lVar14 + 0x28);
          pcVar12 = pcVar12 + 0x20;
          FUN_00ae47bc(param_1,param_1 + 0x170,uVar11 >> 5);
        } while (pcVar1 != pcVar12);
      }
LAB_00ae5580:
      if (((*(ushort *)(lVar14 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar14 + 0x36) >> 2 & 1) != 0))
      {
        uVar8 = (uint)(*(ulong *)(*(long *)(lVar14 + 0x18) + 8) >> 5) & 1;
      }
      else {
        uVar8 = FUN_00a59d64(lVar14,0x20,1);
        uVar8 = uVar8 & 0xff;
      }
      if (uVar8 != 0) {
        return;
      }
      if (((*(ushort *)(lVar14 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar14 + 0x36) & 4) != 0)) {
        uVar8 = (uint)(*(ulong *)(*(long *)(lVar14 + 0x18) + 8) >> 6) & 1;
      }
      else {
        uVar8 = FUN_00a59d64(lVar14,0x40,1);
        uVar8 = uVar8 & 0xff;
      }
      if (uVar8 != 0) {
        return;
      }
      lVar9 = *(long *)(param_1 + 0x3c8);
    }
  }
  plVar13 = *(long **)(lVar9 + 0x60);
  plVar15 = *(long **)(lVar9 + 0x58);
  if (plVar15 != plVar13) {
    do {
      lVar9 = *plVar15;
      puVar10 = (ushort *)FUN_00a256f0(lVar9);
      puVar18 = *(ushort **)(lVar9 + 0xa0);
      uVar8 = local_c;
      for (; puVar10 != puVar18; puVar10 = puVar10 + 4) {
        uVar6 = *puVar10;
        uVar3 = *(uint *)(param_1 + 0x4f0);
        uVar7 = *(ushort *)(*(long *)(param_1 + 0x5b8) + (ulong)uVar6 * 2);
        uVar16 = (uint)uVar7;
        uVar17 = (uint)uVar7;
        local_c = (uint)uVar6;
        if (uVar17 < uVar3) {
          lVar9 = *(long *)(param_1 + 0x4e8);
          do {
            lVar14 = lVar9 + (ulong)uVar17 * 0x18;
            if ((((uint)uVar6 == *(uint *)(lVar14 + 0xc)) &&
                (uVar4 = *(uint *)(lVar14 + 0x10), uVar4 != 0xffffffff)) &&
               (*(int *)(lVar9 + (ulong)uVar4 * 0x18 + 0x14) == -1)) {
              if (uVar17 == 0xffffffff) goto LAB_00ae56cc;
              goto LAB_00ae567c;
            }
            uVar17 = uVar17 + 0x10000;
          } while (uVar17 < uVar3);
          for (uVar16 = (uint)uVar7; uVar16 < uVar3; uVar16 = uVar16 + 0x10000) {
LAB_00ae56cc:
            lVar14 = lVar9 + (ulong)uVar16 * 0x18;
            if ((((uint)uVar6 == *(uint *)(lVar14 + 0xc)) &&
                (uVar17 = *(uint *)(lVar14 + 0x10), uVar17 != 0xffffffff)) &&
               (*(int *)(lVar9 + (ulong)uVar17 * 0x18 + 0x14) == -1)) goto LAB_00ae5700;
          }
          uVar16 = 0xffffffff;
          if (*(int *)(param_1 + 0x5cc) == 0) goto LAB_00ae5790;
LAB_00ae5708:
          uVar17 = *(uint *)(param_1 + 0x5c8);
          lVar9 = (ulong)uVar17 * 0x18;
          lVar14 = *(long *)(param_1 + 0x4e8) + lVar9;
          uVar5 = *(undefined4 *)(lVar14 + 0x14);
          *(long *)(*(long *)(param_1 + 0x4e8) + lVar9) = param_1 + 0x170;
          *(undefined4 *)(lVar14 + 8) = 0xffffffff;
          *(uint *)(lVar14 + 0xc) = local_c;
          *(undefined4 *)(lVar14 + 0x10) = 0xffffffff;
          *(undefined4 *)(lVar14 + 0x14) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x5c8) = uVar5;
          *(int *)(param_1 + 0x5cc) = *(int *)(param_1 + 0x5cc) + -1;
          local_c = uVar8;
          if (uVar16 == 0xffffffff) goto LAB_00ae57ec;
LAB_00ae574c:
          uVar8 = *(uint *)(*(long *)(param_1 + 0x4e8) + (ulong)uVar16 * 0x18 + 0x10);
          *(uint *)(*(long *)(param_1 + 0x4e8) + (ulong)uVar8 * 0x18 + 0x14) = uVar17;
          *(uint *)(*(long *)(param_1 + 0x4e8) + (ulong)uVar16 * 0x18 + 0x10) = uVar17;
          *(uint *)(*(long *)(param_1 + 0x4e8) + lVar9 + 0x10) = uVar8;
          uVar8 = local_c;
        }
        else {
          uVar16 = 0xffffffff;
LAB_00ae5700:
          if (*(int *)(param_1 + 0x5cc) != 0) goto LAB_00ae5708;
LAB_00ae5790:
          local_18 = param_1 + 0x170;
          local_10 = 0xffffffff;
          local_8 = 0xffffffff;
          uStack_4 = 0xffffffff;
          if (*(uint *)(param_1 + 0x4f4) <= uVar3) {
            FUN_00ffe354(param_1 + 0x4e8,param_1 + 0x4f8,0,0x18);
            uVar3 = *(uint *)(param_1 + 0x4f0);
          }
          plVar2 = (long *)(*(long *)(param_1 + 0x4e8) + (ulong)uVar3 * 0x18);
          *plVar2 = local_18;
          plVar2[1] = CONCAT44(local_c,local_10);
          plVar2[2] = CONCAT44(uStack_4,local_8);
          uVar17 = *(uint *)(param_1 + 0x4f0);
          *(uint *)(param_1 + 0x4f0) = uVar17 + 1;
          lVar9 = (ulong)uVar17 * 0x18;
          if (uVar16 != 0xffffffff) goto LAB_00ae574c;
LAB_00ae57ec:
          *(short *)(*(long *)(param_1 + 0x5b8) + (ulong)uVar6 * 2) = (short)uVar17;
          *(uint *)(*(long *)(param_1 + 0x4e8) + lVar9 + 0x10) = uVar17;
          uVar8 = local_c;
        }
LAB_00ae567c:
        local_c = uVar8;
        uVar8 = local_c;
      }
      plVar15 = plVar15 + 1;
      local_c = uVar8;
    } while (plVar13 != plVar15);
  }
  return;
}

