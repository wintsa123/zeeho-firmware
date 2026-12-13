// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_008c2ae4
// address: 0x8c2ae4
// body: available
// range: 0x8c2ae4-0x8c31f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008c2ae4(long *param_1,undefined8 *param_2)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  code *pcVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 local_150;
  uint local_148;
  uint local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  byte local_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined1 *local_120;
  int local_118;
  undefined4 local_114;
  undefined1 local_110 [64];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  *(undefined4 *)(param_2 + 0x3a) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  local_120 = local_110;
  local_114 = 4;
  local_118 = 0;
  FUN_009a9be0(param_1[0xd],param_1[0xb],*param_2,&local_120,0,0);
  bVar6 = *(byte *)(param_2 + 1);
  local_d0 = auStack_c0;
  local_150 = &local_140;
  local_c4 = 4;
  local_c8 = 0;
  local_144 = 2;
  uVar9 = *(undefined4 *)(param_2 + 2);
  uVar17 = *param_2;
  bVar1 = (bVar6 & 1) != 0;
  if (bVar1) {
    local_140 = CONCAT44(local_140._4_4_,0x28);
  }
  local_148 = (uint)bVar1;
  uVar12 = (uint)bVar1;
  if ((bVar6 >> 1 & 1) != 0) {
    if (1 < bVar1) {
      FUN_00ffe354(&local_150,&local_140,0,4);
    }
    *(undefined4 *)((long)local_150 + (ulong)local_148 * 4) = 0x3b;
    bVar6 = *(byte *)(param_2 + 1);
    uVar12 = local_148 + 1;
  }
  local_148 = uVar12;
  if ((bVar6 >> 3 & 1) != 0) {
    if (local_144 <= local_148) {
      FUN_00ffe354(&local_150,&local_140,0,4);
    }
    *(undefined4 *)((long)local_150 + (ulong)local_148 * 4) = 0xc;
    local_148 = local_148 + 1;
  }
  uVar11 = FUN_00e7b680(*(undefined8 *)*param_2,0,local_150,local_148);
  if (local_150 != &local_140) {
    free(local_150);
  }
  FUN_00b2decc(uVar9,uVar17,uVar11,&local_d0,param_1[0xd],param_1[0xb]);
  pcVar13 = *(code **)(*(long *)param_1[0xd] + 0x530);
  if ((pcVar13 == (code *)&LAB_0071aa9c) ||
     (cVar7 = (*pcVar13)((long *)param_1[0xd],*(undefined4 *)(param_2 + 2),
                         *(undefined8 *)(param_1[4] + 8),*(byte *)(param_2 + 1) >> 2 & 1,&local_d0,
                         *(undefined8 *)*param_2), cVar7 != '\0')) {
    if (local_118 != 0) {
      uVar12 = local_118 - 1;
      lVar16 = 0;
      do {
        uVar17 = *(undefined8 *)(local_120 + lVar16);
        uVar11 = *(undefined8 *)((long)(local_120 + lVar16) + 8);
        uVar5 = FUN_0062f508(param_1[0xd],*(undefined8 *)*param_2,uVar17,uVar11);
        iVar8 = FUN_007f6154(param_1[0xd],*(undefined8 *)*param_2,uVar17,uVar11);
        if (iVar8 != 0) {
          uVar10 = *(uint *)(param_2 + 0x3a);
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            bVar6 = *(byte *)(param_2 + 1);
            local_130 = bVar6 >> 5 & 1;
            local_148 = CONCAT31(local_148._1_3_,uVar5);
            local_150._0_4_ = (((uint)((ulong)local_150 >> 0x10) & 0xfff8) >> 8 & 0xf8) << 0x18;
            uVar4 = (uint)local_150;
            local_150 = (undefined8 *)(ulong)(uint)local_150;
            if ((bVar6 & 1) != 0) {
              local_150._1_7_ = (uint7)(uint3)(uVar4 >> 8);
              local_150 = (undefined8 *)CONCAT71(local_150._1_7_,2);
            }
            if ((bVar6 >> 1 & 1) != 0) {
              local_150 = (undefined8 *)((ulong)local_150 | 1);
            }
            if ((bVar6 >> 3 & 1) != 0) {
              local_150 = (undefined8 *)((ulong)local_150 | 4);
            }
            local_140 = uVar17;
            uStack_138 = uVar11;
            if (*(uint *)((long)param_2 + 0x1d4) <= uVar10) {
              FUN_00ffe354(param_2 + 0x39,param_2 + 0x3b,0,0x30);
              uVar10 = *(uint *)(param_2 + 0x3a);
            }
            puVar19 = (undefined8 *)(param_2[0x39] + (ulong)uVar10 * 0x30);
            *puVar19 = local_150;
            puVar19[1] = CONCAT44(local_144,local_148);
            puVar19[2] = local_140;
            puVar19[3] = uStack_138;
            puVar19[4] = CONCAT71(uStack_12f,local_130);
            puVar19[5] = uStack_128;
            uVar10 = *(int *)(param_2 + 0x3a) + 1;
            *(uint *)(param_2 + 0x3a) = uVar10;
          } while (iVar15 != iVar8);
        }
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != ((ulong)uVar12 + 1) * 0x10);
    }
    puVar19 = (undefined8 *)param_2[5];
    puVar18 = (undefined8 *)param_2[6];
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x1e) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    if (puVar19 != puVar18) {
      do {
        lVar14 = puVar19[3];
        bVar6 = *(byte *)(puVar19 + 4) >> 5 & 1;
        lVar16 = lVar14;
        if (bVar6 != 0) {
          lVar16 = *(long *)(lVar14 + 0x18);
        }
        pcVar13 = *(code **)(*(long *)param_1[0xd] + 0x568);
        if (pcVar13 == (code *)&LAB_0062b248) {
          cVar7 = '\0';
        }
        else {
          cVar7 = (*pcVar13)((long *)param_1[0xd],lVar16,*(undefined4 *)(param_2 + 2),
                             *(byte *)(param_2 + 1) >> 2 & 1);
          lVar14 = puVar19[3];
          bVar6 = *(byte *)(puVar19 + 4) >> 5 & 1;
        }
        local_150._0_4_ = (((uint)((ulong)local_150 >> 0x10) & 0xfff8) >> 8 & 0xf8) << 0x18;
        uVar12 = (uint)local_150;
        local_150 = (undefined8 *)(ulong)(uint)local_150;
        bVar2 = *(byte *)(puVar19 + 4);
        if ((bVar2 >> 1 & 1) != 0) {
          local_150._1_7_ = (uint7)(uint3)(uVar12 >> 8);
          local_150 = (undefined8 *)CONCAT71(local_150._1_7_,1);
          bVar2 = *(byte *)(puVar19 + 4);
        }
        if ((bVar2 & 1) != 0) {
          local_150 = (undefined8 *)((ulong)local_150 | 2);
          bVar2 = *(byte *)(puVar19 + 4);
        }
        if ((bVar2 >> 2 & 1) != 0) {
          local_150 = (undefined8 *)((ulong)local_150 | 4);
          bVar2 = *(byte *)(puVar19 + 4);
        }
        if ((bVar2 >> 3 & 1) != 0) {
          local_150 = (undefined8 *)((ulong)local_150 | 8);
        }
        bVar2 = *(byte *)((long)puVar19 + 0x21);
        if ((bVar2 & 1) != 0) {
          local_150._0_2_ = CONCAT11(4,(byte)local_150);
          bVar2 = *(byte *)((long)puVar19 + 0x21);
        }
        if ((bVar2 >> 1 & 1) != 0) {
          local_150 = (undefined8 *)((ulong)local_150 | 0x800);
        }
        if (bVar6 == 0) {
          bVar6 = *(byte *)(puVar19 + 4);
          if ((bVar6 >> 6 & 1) != 0) {
            bVar6 = (byte)local_150;
            goto LAB_008c30b0;
          }
        }
        else {
          bVar6 = (byte)local_150 | 0x10;
          local_150 = (undefined8 *)((ulong)local_150 | 0x10);
          if ((*(byte *)(puVar19 + 4) >> 6 & 1) == 0) {
            uVar17 = *(undefined8 *)(lVar14 + 0x18);
            uVar9 = FUN_0074a0f0(param_1[0xb],uVar17);
            uVar3 = *(ushort *)((long)puVar19 + 0x22);
            if (uVar3 != 0) goto LAB_008c2ecc;
LAB_008c30e0:
            uVar10 = (**(code **)(*(long *)param_1[0xd] + 400))
                               ((long *)param_1[0xd],uVar17,param_1[0xb]);
            uVar12 = 0;
            local_150._4_4_ = uVar9;
            if (uVar10 != 0) goto LAB_008c2ed0;
          }
          else {
LAB_008c30b0:
            local_150 = (undefined8 *)
                        (CONCAT62(local_150._2_6_,CONCAT11(local_150._1_1_,bVar6)) | 0x110);
            uVar17 = *(undefined8 *)(lVar14 + 0x18);
            uVar9 = FUN_0074a0f0(param_1[0xb],uVar17);
            uVar3 = *(ushort *)((long)puVar19 + 0x22);
            if (uVar3 == 0) goto LAB_008c30e0;
LAB_008c2ecc:
            uVar10 = (uint)uVar3;
            local_150._4_4_ = uVar9;
LAB_008c2ed0:
            uVar12 = 0x20U - (int)LZCOUNT(uVar10) & 0xf;
          }
          local_150 = (undefined8 *)
                      CONCAT44(local_150._4_4_,
                               (uint)local_150 & 0xfff80000 |
                               (uint)local_150 & 0x7fff | uVar12 << 0xf);
          lVar14 = puVar19[3];
          bVar6 = *(byte *)(puVar19 + 4);
        }
        if ((bVar6 >> 4 & 1) != 0) {
          local_150 = (undefined8 *)((ulong)local_150 | 0x20);
        }
        if (cVar7 != '\0') {
          local_150 = (undefined8 *)((ulong)local_150 | 0x2000000);
        }
        iVar8 = FUN_00ea1a00(param_1[0xb],lVar14);
        uVar12 = 0;
        if (iVar8 != 0) {
          uVar12 = 0x20U - (int)LZCOUNT(iVar8) & 0x1f;
        }
        uVar10 = *(uint *)(param_2 + 0xc);
        bVar6 = local_150._2_1_ & 7;
        local_150._0_3_ = CONCAT12(bVar6 | (byte)(uVar12 << 3),(undefined2)local_150);
        if (*(uint *)((long)param_2 + 100) <= uVar10) {
          FUN_00ffe354(param_2 + 0xb,param_2 + 0xd,0,8);
          uVar10 = *(uint *)(param_2 + 0xc);
        }
        *(undefined8 *)(param_2[0xb] + (ulong)uVar10 * 8) = *puVar19;
        uVar12 = *(uint *)(param_2 + 0x1e);
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        if (*(uint *)((long)param_2 + 0xf4) <= uVar12) {
          FUN_00ffe354(param_2 + 0x1d,param_2 + 0x1f,0,8);
          uVar12 = *(uint *)(param_2 + 0x1e);
        }
        puVar19 = puVar19 + 5;
        *(undefined8 **)(param_2[0x1d] + (ulong)uVar12 * 8) = local_150;
        *(int *)(param_2 + 0x1e) = *(int *)(param_2 + 0x1e) + 1;
      } while (puVar18 != puVar19);
    }
    if ((*(code **)(*param_1 + 0x28) != (code *)&UNK_008c0778) &&
       (cVar7 = (**(code **)(*param_1 + 0x28))(param_1,param_2), cVar7 != '\0')) {
      FUN_00a60568(param_2[9],param_2[0x53],*(undefined4 *)(param_2 + 0x54),param_1[0xe]);
      if ((*(int *)((long)param_2 + 0x54) != 0) && ((ulong *)param_2[8] != (ulong *)0x0)) {
        FUN_008c27a8(param_1,*(ulong *)param_2[8] & 0xfffffffffffffff8,*(undefined4 *)(param_2 + 10)
                    );
      }
      goto LAB_008c2fb8;
    }
  }
  cVar7 = '\0';
LAB_008c2fb8:
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  return cVar7;
}

