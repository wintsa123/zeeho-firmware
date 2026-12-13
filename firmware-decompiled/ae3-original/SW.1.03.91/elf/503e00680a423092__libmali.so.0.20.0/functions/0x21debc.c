// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0021debc
// address: 0x21debc
// body: available
// range: 0x21debc-0x21e86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021debc(long param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined1 *puVar22;
  void *pvVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong local_2e8;
  ulong local_2b8;
  long local_248;
  undefined8 local_240;
  undefined8 local_238;
  void *local_230 [3];
  void *local_218;
  int local_210;
  int local_20c;
  uint local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined1 *local_1d8;
  int local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [32];
  undefined1 *local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 auStack_198 [32];
  undefined4 *local_178;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  ulong local_148;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  uVar27 = 0;
  FUN_00be8f78(local_230,0);
  local_12c = 0;
  local_140 = auStack_120;
  local_a0 = auStack_80;
  local_130 = 0x10;
  local_128 = 0;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_138 = local_140;
  local_98 = local_a0;
  FUN_0021c780(&local_218,0);
  uVar5 = *(uint *)(param_1 + 0x170);
  do {
    if (uVar27 == uVar5) {
      if (local_208 != 0) {
        FUN_0021b500(&local_218);
      }
      operator_delete(local_218);
      if (local_a0 != local_98) {
        free(local_98);
      }
      if (local_140 != local_138) {
        free(local_138);
      }
      operator_delete(local_230[0]);
      return;
    }
    local_2e8 = 0;
    lVar14 = *(long *)(param_1 + 0x168) + uVar27 * 0x770;
    bVar8 = false;
    local_2b8 = (ulong)*(uint *)(lVar14 + 0x2a8);
    for (; local_2b8 != local_2e8; local_2e8 = local_2e8 + 1) {
      local_200 = 0;
      plVar18 = (long *)(*(long *)(lVar14 + 0x2a0) + local_2e8 * 0x60);
      uStack_1f8 = 0;
      local_1f0 = 0;
      uStack_1e8 = 0;
      FUN_009b65bc(&local_140);
      uVar15 = *(undefined8 *)(param_1 + 0x28);
      iVar6 = (int)uStack_1f8;
      uVar13 = local_200._4_4_;
      lVar19 = plVar18[10];
      iVar12 = (int)local_1f0;
      uVar26 = *(undefined8 *)(param_1 + 0x20);
      uVar24 = *(undefined8 *)(param_1 + 8);
      uVar25 = *(undefined8 *)(param_1 + 0x10);
      if (lVar19 == 0) {
LAB_0021e064:
        puVar16 = (undefined8 *)plVar18[4];
        puVar1 = puVar16 + *(uint *)(plVar18 + 5);
LAB_0021e0b8:
        if (puVar16 == puVar1) {
          uVar21 = (ulong)*(uint *)(plVar18 + 5);
          if (plVar18[10] != 0) {
            uVar21 = uVar21 + 1;
          }
          if (1 < uVar21) {
            uVar10 = 0;
            if (plVar18[3] != 0) {
              uVar10 = FUN_00be0038(uVar26,lVar14,plVar18);
              uVar10 = uVar10 & 0xff;
            }
            local_1f0 = CONCAT44(local_1f0._4_4_,(int)local_1f0 + ((int)uVar21 - (uVar10 + 1)));
          }
          iVar11 = (int)local_1f0;
          if (plVar18[0xb] != 0) {
            iVar11 = (int)local_1f0 + 1;
          }
          local_1f0 = CONCAT44(local_1f0._4_4_,iVar11);
          iVar11 = FUN_00be06d0(uVar26,lVar14,plVar18);
          puVar16 = *(undefined8 **)(lVar14 + 0x30);
          uStack_1e8 = CONCAT44(uStack_1e8._4_4_ + iVar11,(undefined4)uStack_1e8);
          puVar1 = puVar16 + (ulong)*(uint *)(lVar14 + 0x38) * 9;
          for (; puVar16 != puVar1; puVar16 = puVar16 + 9) {
            puVar2 = (undefined4 *)(puVar16[8] + plVar18[1]);
            if (*plVar18 == 0) {
              if (puVar2 != (undefined4 *)0x0) {
                local_170 = 0x40;
                local_178 = puVar2;
                FUN_00620e88(&local_178);
                iVar11 = FUN_008470a8(&local_178);
                local_1f0 = CONCAT44(local_1f0._4_4_ + iVar11,(int)local_1f0);
                if ((0x40 < local_170) && (local_178 != (undefined4 *)0x0)) {
                  operator_delete__(local_178);
                }
              }
            }
            else {
              local_1f0 = CONCAT44(local_1f0._4_4_ + 0x40,(int)local_1f0);
            }
            if (((puVar2 != (undefined4 *)0x0) && (*(int *)(lVar14 + 0x18) == 2)) &&
               (cVar9 = FUN_00bde774(uVar26,*(undefined8 *)(lVar14 + 0x20),
                                     *(undefined4 *)(lVar14 + 0x28),*plVar18,puVar2,(char)plVar18[2]
                                     ,plVar18[3],*puVar16), cVar9 == '\0')) {
              local_1f0 = CONCAT44(local_1f0._4_4_,(int)local_1f0 + 1);
            }
          }
          if (DAT_013f2a38 != '\0') {
            iVar11 = FUN_00e3b3d0(uVar26,0);
            uVar10 = iVar11 - 1;
            if (uVar10 < local_200._4_4_) {
              if (uVar10 < uVar13) {
                local_200 = CONCAT44(local_200._4_4_,(local_200._4_4_ + (int)local_200) - uVar13);
              }
              else {
                local_200 = CONCAT44(local_200._4_4_,(local_200._4_4_ + (int)local_200) - uVar10);
              }
            }
            if ((*(int *)(lVar14 + 0x18) == 3) &&
               ((((plVar18[0xb] != 0 || (plVar18[1] != 0)) ||
                 (((int)plVar18[5] != 1 || (plVar18[10] != 0)))) &&
                (cVar9 = FUN_00e3b044(uVar26), cVar9 == '\0')))) {
              local_200 = CONCAT44(local_200._4_4_,(int)local_200 + 1);
            }
            iVar6 = ((int)uStack_1f8 + (int)local_200) - iVar6;
            local_200 = CONCAT44(local_200._4_4_,iVar6);
            if (*(int *)(lVar14 + 0x18) != 3) {
              local_200 = CONCAT44(local_200._4_4_,((int)local_1f0 - iVar12) + iVar6);
            }
          }
          goto LAB_0021e3c0;
        }
        uVar20 = *puVar16;
        puVar16 = puVar16 + 1;
        local_240 = uVar20;
        cVar9 = FUN_00be8b38(local_230,&local_240,&local_178);
        if (cVar9 == '\0') goto LAB_0021e154;
        goto LAB_0021e110;
      }
      local_248 = lVar19;
      cVar9 = FUN_00be8b38(local_230,&local_248,&local_178);
      if (cVar9 == '\0') {
        FUN_0021b5b0(&local_200,lVar19,&local_140,uVar15,uVar24,uVar25,&local_a0,uVar26);
        if (local_200._4_4_ != -1) goto LAB_0021e064;
      }
      else {
LAB_0021e110:
        uStack_1f8 = 0xffffffffffffffff;
        local_200 = 0xffffffffffffffff;
        uStack_1e8 = 0xffffffffffffffff;
        local_1f0 = 0xffffffffffffffff;
      }
LAB_0021e3c0:
      if (local_200._4_4_ == -1) {
LAB_0021e62c:
        local_2e8 = local_2e8 - 1;
        local_2b8 = local_2b8 - 1;
        bVar8 = true;
        FUN_0021b920(lVar14,plVar18);
      }
      else {
        local_1d0 = 0;
        local_1cc = 4;
        plVar17 = (long *)plVar18[4];
        plVar3 = plVar17 + *(uint *)(plVar18 + 5);
        local_1d8 = auStack_1c8;
        while (plVar17 != plVar3) {
          local_178 = (undefined4 *)*plVar17;
          plVar17 = plVar17 + 1;
          cVar9 = FUN_0021b2f8(param_1 + 0x7878,local_178,uVar27);
          if (cVar9 != '\0') {
            FUN_00be1d30(&local_1d8,&local_178);
          }
        }
        if ((plVar18[10] != 0) &&
           (cVar9 = FUN_0021b2f8(param_1 + 0x7878,plVar18[10],uVar27), cVar9 != '\0')) {
          FUN_00be1d30(&local_1d8,plVar18 + 10);
        }
        FUN_00bec4b0(&local_1d8);
        local_170 = 0;
        local_16c = 4;
        local_178 = &local_168;
        if (local_1d0 != 0) {
          FUN_00be5e80(&local_178,&local_1d8);
        }
        bVar7 = false;
        local_148 = local_2e8;
        cVar9 = FUN_0021b980(&local_218,&local_178,&local_1a8);
        puVar22 = local_1a8;
        if (cVar9 == '\0') {
          uVar13 = local_208 * 2;
          if ((local_208 * 3 <= (uint)((local_210 + 1) * 4)) ||
             (uVar13 = local_208, (local_208 - local_20c) - (local_210 + 1) <= local_208 >> 3)) {
            FUN_0021c7f0(&local_218,uVar13);
            FUN_0021b980(&local_218,&local_178,&local_1a8);
            puVar22 = local_1a8;
          }
          local_210 = local_210 + 1;
          local_1a8 = auStack_198;
          local_238 = 0xffffffffffffffff;
          local_19c = 4;
          local_1a0 = 0;
          FUN_00be1d30(&local_1a8,&local_238);
          cVar9 = FUN_00be33b4(puVar22,&local_1a8);
          if (cVar9 == '\0') {
            local_20c = local_20c + -1;
          }
          FUN_00be1d18(&local_1a8);
          FUN_00be4cb4(puVar22,&local_178);
          if (puVar22 != (undefined1 *)0xffffffffffffffd0) {
            *(ulong *)(puVar22 + 0x30) = local_148;
          }
          bVar7 = true;
        }
        FUN_00be1d18(&local_178);
        if (!bVar7) {
          local_178 = (undefined4 *)0x0;
          lVar19 = *(long *)(lVar14 + 0x2a0) + *(long *)(puVar22 + 0x30) * 0x60;
          local_170 = 0;
          local_16c = 0;
          local_168 = 0;
          local_164 = 0;
          local_160 = 0;
          local_15c = 0;
          FUN_009b65bc(&local_140);
          FUN_00be37dc(&local_178,*(undefined8 *)(param_1 + 0x20),lVar19,&local_140,local_230,
                       *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8),
                       *(undefined8 *)(param_1 + 0x10),lVar14);
          cVar9 = FUN_00bde388(&local_200,&local_178,*(undefined8 *)(param_1 + 0x20));
          if (cVar9 != '\0') {
            FUN_0021b814(plVar18,lVar19);
          }
          FUN_00be1d18(&local_1d8);
          goto LAB_0021e62c;
        }
        FUN_00be1d18(&local_1d8);
      }
    }
    if (bVar8) {
      FUN_0021b678(lVar14,uVar27,param_1 + 0x7878);
    }
    iVar6 = local_210;
    if ((local_210 != 0) || (local_20c != 0)) {
      if (((uint)(local_210 * 4) < local_208) && (0x40 < local_208)) {
        uVar13 = 0;
        FUN_0021b500(&local_218);
        if (iVar6 != 0) {
          iVar6 = iVar6 + -1;
          iVar12 = 0;
          if (iVar6 != 0) {
            iVar12 = (int)LZCOUNT(iVar6);
          }
          uVar13 = 1 << (ulong)(0x21U - iVar12 & 0x1f);
          if ((int)uVar13 < 0x40) {
            uVar13 = 0x40;
          }
        }
        if (local_208 == uVar13) {
          FUN_0021c6d8(&local_218);
        }
        else {
          operator_delete(local_218);
          FUN_0021c780(&local_218,uVar13);
        }
      }
      else {
        local_19c = 4;
        local_178 = (undefined4 *)0xffffffffffffffff;
        local_1a0 = 0;
        local_1a8 = auStack_198;
        FUN_00be1d30(&local_1a8,&local_178);
        local_16c = 4;
        local_170 = 0;
        local_1d8 = (undefined1 *)0xfffffffffffffffe;
        local_178 = &local_168;
        FUN_00be1d30(&local_178,&local_1d8);
        pvVar4 = (void *)((long)local_218 + (ulong)local_208 * 0x38);
        for (pvVar23 = local_218; pvVar23 != pvVar4; pvVar23 = (void *)((long)pvVar23 + 0x38)) {
          cVar9 = FUN_00be33b4(pvVar23);
          if (cVar9 == '\0') {
            FUN_00be5e80(pvVar23,&local_1a8);
          }
        }
        local_210 = 0;
        local_20c = 0;
        FUN_00be1d18(&local_178,&local_1a8);
        FUN_00be1d18(&local_1a8);
      }
    }
    uVar27 = uVar27 + 1;
  } while( true );
LAB_0021e154:
  FUN_0021b5b0(&local_200,uVar20,&local_140,uVar15,uVar24,uVar25,&local_a0,uVar26);
  if (local_200._4_4_ == -1) goto LAB_0021e3c0;
  goto LAB_0021e0b8;
}

