// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: FUN_006e9ca8
// address: 0x6e9ca8
// body: available
// range: 0x6e9ca8-0x6ea23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006e9ca8(long *param_1,uint *param_2,char *param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint *puVar21;
  int iVar22;
  undefined8 local_80;
  ulong local_78;
  char *local_70 [2];
  code *local_60;
  code *local_58;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  lVar15 = param_1[2];
  lVar13 = param_1[1];
  local_48 = 0;
  local_44 = 8;
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_70[0] = "symbols";
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  local_50 = local_40;
  uVar5 = FUN_00efdacc(lVar15,local_70);
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_70[0] = "symbols";
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  lVar15 = FUN_00efdacc(lVar15,local_70);
  if ((lVar15 != 0) && (iVar3 = FUN_00ef12d0(), iVar3 != 0)) {
    iVar22 = 0;
    do {
      pcVar6 = (char *)FUN_00ef12dc(uVar5,iVar22);
      local_70[0] = pcVar6;
      FUN_007101e8();
      lVar7 = FUN_007101d4(pcVar6);
      lVar15 = lVar7 + 0x20;
      if ((*(int *)(*(long *)(lVar7 + 0xb0) + 8) == 1) && (lVar15 != 0)) {
        lVar11 = *(long *)(lVar7 + 0x28);
        if (*(long *)(lVar7 + 0x28) != 0) {
          do {
            plVar1 = (long *)(lVar11 + 0x10);
            lVar15 = lVar11 + 8;
            lVar11 = *plVar1;
          } while (*plVar1 != 0);
        }
        if ((*(long *)(lVar15 + 0x18) != 0) && (*(int *)(*(long *)(lVar15 + 0x18) + 4) == 1)) {
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,8);
          }
          local_50[local_48] = local_70[0];
          local_48 = local_48 + 1;
        }
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 != iVar3);
  }
  *param_2 = local_48;
  if (local_48 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    uVar5 = FUN_0102a4f4(param_1[1],(ulong)local_48 * 0xb8);
    *(undefined8 *)(param_2 + 2) = uVar5;
    if (local_48 != 0) {
      puVar20 = local_50;
      do {
        lVar15 = FUN_007101d4(*puVar20);
        uVar5 = *puVar20;
        FUN_007101e8(uVar5);
        puVar8 = (uint *)FUN_007101d4(uVar5);
        uVar17 = *(uint *)(lVar15 + 0x14);
        if (param_3 == (char *)0x0) {
          puVar21 = (uint *)(*(long *)(param_2 + 2) + ((long)puVar20 - (long)local_50 >> 3) * 0xb8);
          uVar19 = (uint)(puVar8[6] != 0xffffffff);
          puVar21[6] = puVar8[6];
        }
        else {
          if (uVar17 - 1 < 2) {
            *param_3 = '\x01';
          }
          uVar19 = puVar8[6];
          puVar21 = (uint *)(*(long *)(param_2 + 2) + ((long)puVar20 - (long)local_50 >> 3) * 0xb8);
          puVar21[6] = uVar19;
          if (*param_3 == '\0') {
            puVar21[6] = 0xffffffff;
            uVar19 = 0;
          }
          else {
            uVar19 = (uint)(uVar19 != 0xffffffff);
          }
        }
        puVar10 = puVar8 + 8;
        uVar2 = puVar8[4] >> 3;
        if ((uVar2 & 1) != 0) {
          puVar10 = (uint *)(*(long *)(puVar8 + 10) + 8);
        }
        lVar7 = *(long *)(puVar10 + 2);
        if (lVar7 == 0) {
          puVar12 = puVar10;
        }
        else {
          do {
            puVar12 = (uint *)(lVar7 + 8);
            lVar7 = *(long *)(lVar7 + 0x10);
          } while (lVar7 != 0);
        }
        if ((*(long *)puVar12 == 0) || (uVar18 = 4, (puVar8[4] >> 5 & 1) == 0)) {
          uVar18 = uVar19 << 2;
          *(short *)(puVar21 + 7) = (short)puVar8[7];
          *(undefined2 *)((long)puVar21 + 0x1e) = *(undefined2 *)((long)puVar8 + 0x1e);
          puVar21[5] = uVar17;
          uVar17 = puVar8[4];
          uVar9 = (ulong)uVar17;
          if ((uVar17 >> 7 & 1) != 0) goto LAB_006ea100;
LAB_006e9f58:
          uVar17 = uVar17 & 0x80;
          uVar19 = (uint)(uVar9 >> 5) & 1;
        }
        else {
          *(short *)(puVar21 + 7) = (short)puVar8[7];
          *(undefined2 *)((long)puVar21 + 0x1e) = *(undefined2 *)((long)puVar8 + 0x1e);
          puVar21[5] = uVar17;
          uVar17 = puVar8[4];
          uVar9 = (ulong)uVar17;
          if ((uVar17 >> 7 & 1) == 0) goto LAB_006e9f58;
LAB_006ea100:
          uVar19 = (uint)(uVar9 >> 5) & 1;
          if (*(int *)(*(long *)(puVar8 + 0x2c) + 8) == 0x6b) {
            uVar17 = uVar19 << 7;
          }
          else {
            uVar17 = 0;
          }
        }
        uVar4 = 2;
        if (*(short *)((long)puVar8 + 0x1e) == -1) {
          uVar4 = 0;
        }
        puVar21[4] = ((uint)(uVar9 >> 4) & 1) << 4 | ((uint)(uVar9 >> 10) & 1) << 10 |
                     (uint)uVar9 & 1 | (uVar2 & 1) << 3 | ((uint)(uVar9 >> 6) & 1) << 6 | uVar18 |
                     uVar17 | uVar19 << 5 | uVar4;
        uVar5 = *(undefined8 *)(puVar10 + 2);
        *(undefined8 *)(puVar21 + 8) = *(undefined8 *)puVar10;
        *(undefined8 *)(puVar21 + 10) = uVar5;
        uVar5 = *(undefined8 *)(puVar10 + 6);
        *(undefined8 *)(puVar21 + 0xc) = *(undefined8 *)(puVar10 + 4);
        *(undefined8 *)(puVar21 + 0xe) = uVar5;
        uVar5 = *(undefined8 *)(puVar10 + 10);
        *(undefined8 *)(puVar21 + 0x10) = *(undefined8 *)(puVar10 + 8);
        *(undefined8 *)(puVar21 + 0x12) = uVar5;
        uVar5 = *(undefined8 *)(puVar10 + 0xe);
        *(undefined8 *)(puVar21 + 0x14) = *(undefined8 *)(puVar10 + 0xc);
        *(undefined8 *)(puVar21 + 0x16) = uVar5;
        uVar5 = *(undefined8 *)(puVar10 + 0x12);
        *(undefined8 *)(puVar21 + 0x18) = *(undefined8 *)(puVar10 + 0x10);
        *(undefined8 *)(puVar21 + 0x1a) = uVar5;
        *(undefined8 *)(puVar21 + 0x1c) = *(undefined8 *)(puVar10 + 0x14);
        *puVar21 = 0;
        puVar21[2] = 0;
        puVar21[3] = 0;
        if ((((*(long *)(puVar12 + 6) == 0) || (*(long *)(puVar8 + 0x2c) == 0)) ||
            (puVar10 = *(uint **)(*(long *)(puVar8 + 0x2c) + 0x18), puVar10 == (uint *)0x0)) ||
           (uVar17 = *puVar10, uVar17 == 0)) {
          uVar17 = *puVar8;
          pcVar14 = *(char **)(puVar8 + 2);
          *puVar21 = uVar17;
          pcVar6 = (char *)FUN_0102a4f4(param_1[1],uVar17);
          *(char **)(puVar21 + 2) = pcVar6;
          strncpy(pcVar6,pcVar14,(ulong)*puVar21);
        }
        else {
          pcVar14 = *(char **)(puVar10 + 2);
          *puVar21 = uVar17;
          pcVar6 = (char *)FUN_0102a4f4(param_1[1],uVar17);
          *(char **)(puVar21 + 2) = pcVar6;
          strncpy(pcVar6,pcVar14,(ulong)*puVar21);
        }
        if (*(long *)(lVar15 + 0xa8) != 0) {
          *(long *)(puVar21 + 0x2a) = *(long *)(lVar15 + 0xa8);
          if (*(uint *)(lVar15 + 0x88) != 0) {
            puVar21[0x22] = *(uint *)(lVar15 + 0x88);
            *(undefined8 *)(puVar21 + 0x24) = *(undefined8 *)(lVar15 + 0x90);
          }
        }
        local_78 = (ulong)*puVar8;
        local_80 = *(undefined8 *)(puVar8 + 2);
        local_60 = (code *)CONCAT62(local_60._2_6_,0x105);
        local_70[0] = (char *)&local_80;
        uVar9 = FUN_00f70f50(**(undefined8 **)(*param_1 + 8),local_70);
        if (uVar9 != 0) {
          lVar15 = *param_1;
          if (*(int *)(lVar15 + 0xab0) != 0) {
            uVar19 = *(int *)(lVar15 + 0xab0) - 1;
            uVar17 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar19;
            uVar16 = *(ulong *)(*(long *)(lVar15 + 0xaa0) + (ulong)uVar17 * 0x28);
            if (uVar9 == uVar16) goto LAB_006ea0c0;
            if (uVar16 != 0xfffffffffffffff8) {
              iVar3 = 1;
              do {
                uVar17 = uVar17 + iVar3;
                iVar3 = iVar3 + 1;
                uVar17 = uVar17 & uVar19;
                uVar16 = *(ulong *)(*(long *)(lVar15 + 0xaa0) + (ulong)uVar17 * 0x28);
                if (uVar9 == uVar16) goto LAB_006ea0c0;
              } while (uVar16 != 0xfffffffffffffff8);
            }
          }
          local_60 = (code *)0x0;
          local_70[0] = operator_new(0x10);
          *(long *)(local_70[0] + 8) = lVar13;
          *(uint **)local_70[0] = puVar21;
          local_58 = FUN_006d9da4;
          local_60 = FUN_006da100;
          FUN_006e92dc(lVar15 + 0xaa0,uVar9,local_70);
          if (local_60 != (code *)0x0) {
            (*local_60)(local_70,local_70,3);
          }
        }
LAB_006ea0c0:
        puVar20 = puVar20 + 1;
      } while (puVar20 != local_50 + local_48);
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return 1;
}

