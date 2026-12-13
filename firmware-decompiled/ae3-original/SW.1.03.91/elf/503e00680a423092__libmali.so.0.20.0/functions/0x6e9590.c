// 功能：功能未能确认；可见对 strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_006e9590
// address: 0x6e9590
// body: available
// range: 0x6e9590-0x6e9c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006e9590(long *param_1,uint *param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  char *pcVar11;
  void *__dest;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  short sVar22;
  int iVar23;
  uint *puVar24;
  undefined8 local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  code *local_60;
  code *local_58;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  lVar17 = param_1[2];
  lVar15 = param_1[1];
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_48 = 0;
  local_44 = 8;
  local_70 = "symbols";
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  local_50 = local_40;
  uVar6 = FUN_00efdacc(lVar17,&local_70);
  local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
  local_70 = "symbols";
  local_60 = (code *)CONCAT71(local_60._1_7_,3);
  lVar17 = FUN_00efdacc(lVar17,&local_70);
  if ((lVar17 != 0) && (iVar4 = FUN_00ef12d0(), iVar4 != 0)) {
    iVar23 = 0;
    do {
      while( true ) {
        uVar7 = FUN_00ef12dc(uVar6,iVar23);
        local_80 = uVar7;
        local_70 = (char *)FUN_007101e8();
        local_68 = FUN_007101d4(uVar7);
        iVar1 = *(int *)(*(long *)(local_68 + 0xb0) + 8);
        if ((param_4 != iVar1) && ((param_4 != 0x6d || (iVar1 != 0x69)))) break;
LAB_006e9660:
        cVar3 = FUN_006db23c(param_1,&local_70,local_68 + 0x20,param_3,param_4);
        if (cVar3 == '\0') {
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,8);
          }
          local_50[local_48] = local_80;
          local_48 = local_48 + 1;
        }
LAB_006e96a8:
        iVar23 = iVar23 + 1;
        if (iVar23 == iVar4) goto LAB_006e9710;
      }
      if (param_4 != 0x6f) goto LAB_006e96a8;
      if (iVar1 == 0x68) goto LAB_006e9660;
      iVar23 = iVar23 + 1;
    } while (iVar23 != iVar4);
  }
LAB_006e9710:
  *param_2 = local_48;
  if (local_48 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    uVar6 = FUN_0102a4f4(param_1[1],(ulong)local_48 * 0xb8);
    *(undefined8 *)(param_2 + 2) = uVar6;
    if (local_48 != 0) {
      sVar22 = 0;
      puVar21 = local_50;
      do {
        lVar17 = FUN_007101d4(*puVar21);
        uVar6 = *puVar21;
        FUN_007101e8(uVar6);
        puVar8 = (uint *)FUN_007101d4(uVar6);
        uVar12 = *(uint *)(lVar17 + 0x14);
        if (param_5 == (char *)0x0) {
          puVar24 = (uint *)(*(long *)(param_2 + 2) + ((long)puVar21 - (long)local_50 >> 3) * 0xb8);
          uVar20 = (uint)(puVar8[6] != 0xffffffff);
          puVar24[6] = puVar8[6];
        }
        else {
          if (uVar12 - 1 < 2) {
            *param_5 = '\x01';
          }
          uVar20 = puVar8[6];
          puVar24 = (uint *)(*(long *)(param_2 + 2) + ((long)puVar21 - (long)local_50 >> 3) * 0xb8);
          puVar24[6] = uVar20;
          if ((param_3 == 3) && (*param_5 == '\0')) {
            puVar24[6] = 0xffffffff;
            uVar20 = 0;
          }
          else {
            uVar20 = (uint)(uVar20 != 0xffffffff);
          }
        }
        puVar10 = puVar8 + 8;
        uVar2 = puVar8[4] >> 3;
        if ((uVar2 & 1) != 0) {
          puVar10 = (uint *)(*(long *)(puVar8 + 10) + 8);
        }
        lVar13 = *(long *)(puVar10 + 2);
        if (lVar13 == 0) {
          puVar14 = puVar10;
        }
        else {
          do {
            puVar14 = (uint *)(lVar13 + 8);
            lVar13 = *(long *)(lVar13 + 0x10);
          } while (lVar13 != 0);
        }
        if ((*(long *)puVar14 == 0) || (uVar19 = 4, (puVar8[4] >> 5 & 1) == 0)) {
          uVar19 = uVar20 << 2;
          *(short *)(puVar24 + 7) = (short)puVar8[7];
          *(undefined2 *)((long)puVar24 + 0x1e) = *(undefined2 *)((long)puVar8 + 0x1e);
          puVar24[5] = uVar12;
          uVar12 = puVar8[4];
          uVar9 = (ulong)uVar12;
          if ((uVar12 >> 7 & 1) != 0) goto LAB_006e9a60;
LAB_006e98a8:
          uVar12 = uVar12 & 0x80;
          uVar20 = (uint)(uVar9 >> 5) & 1;
        }
        else {
          *(short *)(puVar24 + 7) = (short)puVar8[7];
          *(undefined2 *)((long)puVar24 + 0x1e) = *(undefined2 *)((long)puVar8 + 0x1e);
          puVar24[5] = uVar12;
          uVar12 = puVar8[4];
          uVar9 = (ulong)uVar12;
          if ((uVar12 >> 7 & 1) == 0) goto LAB_006e98a8;
LAB_006e9a60:
          uVar20 = (uint)(uVar9 >> 5) & 1;
          if (*(int *)(*(long *)(puVar8 + 0x2c) + 8) == 0x6b) {
            uVar12 = uVar20 << 7;
          }
          else {
            uVar12 = 0;
          }
        }
        uVar5 = 2;
        if (*(short *)((long)puVar8 + 0x1e) == -1) {
          uVar5 = 0;
        }
        puVar24[4] = ((uint)(uVar9 >> 4) & 1) << 4 | ((uint)(uVar9 >> 10) & 1) << 10 |
                     (uint)uVar9 & 1 | (uVar2 & 1) << 3 | ((uint)(uVar9 >> 6) & 1) << 6 | uVar19 |
                     uVar12 | uVar20 << 5 | uVar5;
        uVar6 = *(undefined8 *)(puVar10 + 2);
        *(undefined8 *)(puVar24 + 8) = *(undefined8 *)puVar10;
        *(undefined8 *)(puVar24 + 10) = uVar6;
        uVar6 = *(undefined8 *)(puVar10 + 6);
        *(undefined8 *)(puVar24 + 0xc) = *(undefined8 *)(puVar10 + 4);
        *(undefined8 *)(puVar24 + 0xe) = uVar6;
        uVar6 = *(undefined8 *)(puVar10 + 10);
        *(undefined8 *)(puVar24 + 0x10) = *(undefined8 *)(puVar10 + 8);
        *(undefined8 *)(puVar24 + 0x12) = uVar6;
        uVar6 = *(undefined8 *)(puVar10 + 0xe);
        *(undefined8 *)(puVar24 + 0x14) = *(undefined8 *)(puVar10 + 0xc);
        *(undefined8 *)(puVar24 + 0x16) = uVar6;
        uVar6 = *(undefined8 *)(puVar10 + 0x12);
        *(undefined8 *)(puVar24 + 0x18) = *(undefined8 *)(puVar10 + 0x10);
        *(undefined8 *)(puVar24 + 0x1a) = uVar6;
        *(undefined8 *)(puVar24 + 0x1c) = *(undefined8 *)(puVar10 + 0x14);
        *puVar24 = 0;
        puVar24[2] = 0;
        puVar24[3] = 0;
        if ((((*(long *)(puVar14 + 6) == 0) || (*(long *)(puVar8 + 0x2c) == 0)) ||
            (puVar10 = *(uint **)(*(long *)(puVar8 + 0x2c) + 0x18), puVar10 == (uint *)0x0)) ||
           (uVar12 = *puVar10, uVar12 == 0)) {
          uVar12 = *puVar8;
          pcVar16 = *(char **)(puVar8 + 2);
          *puVar24 = uVar12;
          pcVar11 = (char *)FUN_0102a4f4(param_1[1],uVar12);
          *(char **)(puVar24 + 2) = pcVar11;
          strncpy(pcVar11,pcVar16,(ulong)*puVar24);
        }
        else {
          pcVar16 = *(char **)(puVar10 + 2);
          *puVar24 = uVar12;
          pcVar11 = (char *)FUN_0102a4f4(param_1[1],uVar12);
          *(char **)(puVar24 + 2) = pcVar11;
          strncpy(pcVar11,pcVar16,(ulong)*puVar24);
        }
        if (param_4 == 100) {
          uVar12 = *(uint *)(lVar17 + 0x78);
          if (uVar12 != 0) {
            puVar24[0x1e] = uVar12;
            __dest = (void *)FUN_0102a4f4(param_1[1],(ulong)uVar12 << 3);
            *(void **)(puVar24 + 0x20) = __dest;
            memcpy(__dest,*(void **)(lVar17 + 0x80),(ulong)*(uint *)(lVar17 + 0x78) << 3);
            if (puVar24[0x1e] != 0) {
              uVar9 = 0;
              do {
                lVar13 = uVar9 * 8;
                uVar12 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar12;
                *(short *)(*(long *)(puVar24 + 0x20) + lVar13) = sVar22;
              } while (uVar12 < puVar24[0x1e]);
            }
          }
        }
        if (*(long *)(lVar17 + 0xa8) != 0) {
          *(long *)(puVar24 + 0x2a) = *(long *)(lVar17 + 0xa8);
          if (*(uint *)(lVar17 + 0x88) != 0) {
            puVar24[0x22] = *(uint *)(lVar17 + 0x88);
            *(undefined8 *)(puVar24 + 0x24) = *(undefined8 *)(lVar17 + 0x90);
          }
        }
        local_78 = (ulong)*puVar8;
        local_80 = *(undefined8 *)(puVar8 + 2);
        local_60 = (code *)CONCAT62(local_60._2_6_,0x100);
        local_60 = (code *)CONCAT71(local_60._1_7_,5);
        local_70 = (char *)&local_80;
        uVar9 = FUN_00f70f50(**(undefined8 **)(*param_1 + 8),&local_70);
        if (uVar9 != 0) {
          lVar17 = *param_1;
          if (*(int *)(lVar17 + 0xab0) != 0) {
            uVar20 = *(int *)(lVar17 + 0xab0) - 1;
            uVar12 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar20;
            uVar18 = *(ulong *)(*(long *)(lVar17 + 0xaa0) + (ulong)uVar12 * 0x28);
            if (uVar9 == uVar18) goto LAB_006e9a1c;
            if (uVar18 != 0xfffffffffffffff8) {
              iVar4 = 1;
              do {
                uVar12 = uVar12 + iVar4;
                iVar4 = iVar4 + 1;
                uVar12 = uVar12 & uVar20;
                uVar18 = *(ulong *)(*(long *)(lVar17 + 0xaa0) + (ulong)uVar12 * 0x28);
                if (uVar9 == uVar18) goto LAB_006e9a1c;
              } while (uVar18 != 0xfffffffffffffff8);
            }
          }
          local_60 = (code *)0x0;
          local_70 = operator_new(0x10);
          *(long *)(local_70 + 8) = lVar15;
          *(uint **)local_70 = puVar24;
          local_58 = FUN_006d9da4;
          local_60 = FUN_006da100;
          FUN_006e92dc(lVar17 + 0xaa0,uVar9,&local_70);
          if (local_60 != (code *)0x0) {
            (*local_60)(&local_70,&local_70,3);
          }
        }
LAB_006e9a1c:
        puVar21 = puVar21 + 1;
        sVar22 = sVar22 + 1;
      } while (puVar21 != local_50 + local_48);
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return 1;
}

