// 功能：功能未能确认；可见对 strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_006ea23c
// address: 0x6ea23c
// body: available
// range: 0x6ea23c-0x6ea7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006ea23c(long *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  char *__dest;
  ulong uVar13;
  void *__dest_00;
  long lVar14;
  long lVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  short sVar24;
  long lVar25;
  long lVar26;
  char *local_b0;
  long local_80;
  ulong local_78;
  long *local_70 [2];
  code *local_60;
  code *local_58;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  lVar16 = param_1[2];
  lVar15 = param_1[1];
  local_48 = 0;
  local_44 = 8;
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_70[0] = (long *)0x11cebb8;
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  local_50 = local_40;
  uVar8 = FUN_00efdacc(lVar16,local_70);
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_70[0] = (long *)0x11cebb8;
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  lVar16 = FUN_00efdacc(lVar16,local_70);
  if ((lVar16 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
    iVar22 = 0;
    do {
      while( true ) {
        iVar1 = iVar22 + 1;
        plVar9 = (long *)FUN_00ef12dc(uVar8,iVar22);
        local_70[0] = plVar9;
        FUN_007101e8();
        lVar16 = FUN_007101d4(plVar9);
        iVar2 = *(int *)(*(long *)(lVar16 + 0xb0) + 8);
        iVar22 = iVar1;
        if ((iVar2 != param_3) && ((param_3 != 0x6d || (iVar2 != 0x69)))) break;
LAB_006ea2fc:
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        local_50[local_48] = local_70[0];
        local_48 = local_48 + 1;
LAB_006ea324:
        if (iVar1 == iVar6) goto LAB_006ea380;
      }
      if (param_3 != 0x6f) goto LAB_006ea324;
      if (iVar2 == 0x68) goto LAB_006ea2fc;
    } while (iVar1 != iVar6);
  }
LAB_006ea380:
  *param_2 = local_48;
  if (local_48 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    uVar8 = FUN_0102a4f4(param_1[1],(ulong)local_48 * 0xb8);
    *(undefined8 *)(param_2 + 2) = uVar8;
    if (local_48 != 0) {
      sVar24 = 0;
      puVar23 = local_50;
      do {
        lVar10 = FUN_007101d4(*puVar23);
        uVar8 = *puVar23;
        FUN_007101e8(uVar8);
        puVar11 = (uint *)FUN_007101d4(uVar8);
        puVar12 = puVar11 + 8;
        uVar20 = puVar11[6];
        lVar26 = *(long *)(param_2 + 2);
        uVar3 = *(undefined4 *)(lVar10 + 0x14);
        lVar25 = ((long)puVar23 - (long)local_50 >> 3) * 0xb8;
        lVar16 = lVar26 + lVar25;
        *(uint *)(lVar16 + 0x18) = uVar20;
        uVar5 = puVar11[4] >> 3;
        if ((uVar5 & 1) != 0) {
          puVar12 = (uint *)(*(long *)(puVar11 + 10) + 8);
        }
        lVar14 = *(long *)(puVar12 + 2);
        if (lVar14 == 0) {
          puVar17 = puVar12;
        }
        else {
          do {
            puVar17 = (uint *)(lVar14 + 8);
            lVar14 = *(long *)(lVar14 + 0x10);
          } while (lVar14 != 0);
        }
        if ((*(long *)puVar17 == 0) || (uVar19 = 4, (puVar11[4] >> 5 & 1) == 0)) {
          uVar19 = (uint)(uVar20 != 0xffffffff) << 2;
        }
        *(short *)(lVar16 + 0x1c) = (short)puVar11[7];
        *(undefined2 *)(lVar16 + 0x1e) = *(undefined2 *)((long)puVar11 + 0x1e);
        *(undefined4 *)(lVar16 + 0x14) = uVar3;
        uVar4 = puVar11[4];
        uVar20 = uVar4 & 0x80;
        if ((uVar4 >> 7 & 1) == 0) {
          uVar21 = uVar4 >> 5 & 1;
        }
        else {
          uVar21 = uVar4 >> 5 & 1;
          if (*(int *)(*(long *)(puVar11 + 0x2c) + 8) == 0x6b) {
            uVar20 = uVar21 << 7;
          }
          else {
            uVar20 = 0;
          }
        }
        uVar7 = 2;
        if (*(short *)((long)puVar11 + 0x1e) == -1) {
          uVar7 = 0;
        }
        *(uint *)(lVar16 + 0x10) =
             (uVar4 >> 4 & 1) << 4 | (uVar4 >> 10 & 1) << 10 | uVar4 & 1 | (uVar5 & 1) << 3 |
             (uVar4 >> 6 & 1) << 6 | uVar19 | uVar20 | uVar21 << 5 | uVar7;
        uVar8 = *(undefined8 *)(puVar12 + 2);
        *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)puVar12;
        *(undefined8 *)(lVar16 + 0x28) = uVar8;
        uVar8 = *(undefined8 *)(puVar12 + 6);
        *(undefined8 *)(lVar16 + 0x30) = *(undefined8 *)(puVar12 + 4);
        *(undefined8 *)(lVar16 + 0x38) = uVar8;
        uVar8 = *(undefined8 *)(puVar12 + 10);
        *(undefined8 *)(lVar16 + 0x40) = *(undefined8 *)(puVar12 + 8);
        *(undefined8 *)(lVar16 + 0x48) = uVar8;
        uVar8 = *(undefined8 *)(puVar12 + 0xe);
        *(undefined8 *)(lVar16 + 0x50) = *(undefined8 *)(puVar12 + 0xc);
        *(undefined8 *)(lVar16 + 0x58) = uVar8;
        uVar8 = *(undefined8 *)(puVar12 + 0x12);
        *(undefined8 *)(lVar16 + 0x60) = *(undefined8 *)(puVar12 + 0x10);
        *(undefined8 *)(lVar16 + 0x68) = uVar8;
        *(undefined8 *)(lVar16 + 0x70) = *(undefined8 *)(puVar12 + 0x14);
        *(undefined4 *)(lVar26 + lVar25) = 0;
        *(undefined8 *)(lVar16 + 8) = 0;
        if ((((*(long *)(puVar17 + 6) == 0) || (*(long *)(puVar11 + 0x2c) == 0)) ||
            (puVar12 = *(uint **)(*(long *)(puVar11 + 0x2c) + 0x18), puVar12 == (uint *)0x0)) ||
           (uVar20 = *puVar12, uVar20 == 0)) {
          uVar20 = *puVar11;
          local_b0 = *(char **)(puVar11 + 2);
          *(uint *)(lVar26 + lVar25) = uVar20;
          lVar14 = param_1[1];
        }
        else {
          local_b0 = *(char **)(puVar12 + 2);
          *(uint *)(lVar26 + lVar25) = uVar20;
          lVar14 = param_1[1];
        }
        __dest = (char *)FUN_0102a4f4(lVar14,uVar20);
        *(char **)(lVar16 + 8) = __dest;
        strncpy(__dest,local_b0,(ulong)*(uint *)(lVar26 + lVar25));
        if (param_3 == 100) {
          uVar20 = *(uint *)(lVar10 + 0x78);
          if (uVar20 != 0) {
            *(uint *)(lVar16 + 0x78) = uVar20;
            __dest_00 = (void *)FUN_0102a4f4(param_1[1],(ulong)uVar20 << 3);
            *(void **)(lVar16 + 0x80) = __dest_00;
            memcpy(__dest_00,*(void **)(lVar10 + 0x80),(ulong)*(uint *)(lVar10 + 0x78) << 3);
            if (*(int *)(lVar16 + 0x78) != 0) {
              uVar13 = 0;
              do {
                lVar25 = uVar13 * 8;
                uVar20 = (int)uVar13 + 1;
                uVar13 = (ulong)uVar20;
                *(short *)(*(long *)(lVar16 + 0x80) + lVar25) = sVar24;
              } while (uVar20 < *(uint *)(lVar16 + 0x78));
            }
          }
        }
        if (*(long *)(lVar10 + 0xa8) != 0) {
          *(long *)(lVar16 + 0xa8) = *(long *)(lVar10 + 0xa8);
          if (*(int *)(lVar10 + 0x88) != 0) {
            *(int *)(lVar16 + 0x88) = *(int *)(lVar10 + 0x88);
            *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(lVar10 + 0x90);
          }
        }
        local_78 = (ulong)*puVar11;
        local_80 = *(long *)(puVar11 + 2);
        local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
        local_60 = (code *)CONCAT71(local_60._1_7_,5);
        local_70[0] = &local_80;
        uVar13 = FUN_00f70f50(**(undefined8 **)(*param_1 + 8),local_70);
        if (uVar13 != 0) {
          lVar10 = *param_1;
          if (*(int *)(lVar10 + 0xab0) != 0) {
            uVar5 = *(int *)(lVar10 + 0xab0) - 1;
            uVar20 = ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar5;
            uVar18 = *(ulong *)(*(long *)(lVar10 + 0xaa0) + (ulong)uVar20 * 0x28);
            if (uVar13 == uVar18) goto LAB_006ea65c;
            if (uVar18 != 0xfffffffffffffff8) {
              iVar6 = 1;
              do {
                uVar20 = uVar20 + iVar6;
                iVar6 = iVar6 + 1;
                uVar20 = uVar20 & uVar5;
                uVar18 = *(ulong *)(*(long *)(lVar10 + 0xaa0) + (ulong)uVar20 * 0x28);
                if (uVar13 == uVar18) goto LAB_006ea65c;
              } while (uVar18 != 0xfffffffffffffff8);
            }
          }
          local_60 = (code *)0x0;
          local_70[0] = operator_new(0x10);
          local_70[0][1] = lVar15;
          *local_70[0] = lVar16;
          local_58 = FUN_006d9da4;
          local_60 = FUN_006da100;
          FUN_006e92dc(lVar10 + 0xaa0,uVar13,local_70);
          if (local_60 != (code *)0x0) {
            (*local_60)(local_70,local_70,3);
          }
        }
LAB_006ea65c:
        puVar23 = puVar23 + 1;
        sVar24 = sVar24 + 1;
      } while (puVar23 != local_50 + local_48);
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return 1;
}

