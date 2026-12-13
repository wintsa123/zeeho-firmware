// 功能：功能未能确认；可见对 NEON_shl、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007fa488
// address: 0x7fa488
// body: available
// range: 0x7fa488-0x7facc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16]
FUN_007fa488(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 *param_5,
            long *param_6,undefined8 param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined4 uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined1 (*pauVar19) [12];
  undefined8 uVar20;
  ulong unaff_x20;
  ulong unaff_x23;
  long lVar21;
  ulong unaff_x26;
  ulong uVar22;
  ulong unaff_x28;
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  long local_218;
  ulong local_210;
  ulong local_208;
  ulong local_1d8;
  uint local_1c0;
  int local_1bc;
  ulong local_198;
  ulong local_188;
  ulong local_158;
  byte local_120 [8];
  undefined4 local_118;
  char local_114;
  uint5 local_110;
  undefined3 uStack_10b;
  undefined4 local_108;
  undefined1 local_100 [16];
  long local_f0;
  undefined4 local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if ((int)param_1[1] == 0) {
    auVar24 = ZEXT816(0);
  }
  else {
    plVar16 = *(long **)(param_2 + 0x10);
    local_e0 = auStack_d0;
    local_90 = (undefined1 *)0x0;
    local_88 = 0;
    local_d8 = 0;
    local_d4 = 4;
    FUN_007fa414(&local_e0,(int)param_1[1],&local_90);
    local_1bc = (int)param_1[1];
    local_84 = 8;
    local_90 = local_80;
    if (local_1bc != 0) {
      local_218 = 0;
      local_1c0 = 0;
      do {
        local_88 = 0;
        lVar23 = NEON_shl(local_218,4);
        uVar5 = *(uint *)(param_1[0x11] + local_218 * 4);
        uVar3 = *(undefined8 *)(*param_1 + lVar23);
        uVar4 = ((undefined8 *)(*param_1 + lVar23))[1];
        if (*(char *)((long)param_1 + 0xac) == '\0') {
          local_120[0] = *(byte *)(param_1[10] + local_218);
LAB_007fa600:
          uVar14 = (ulong)local_88;
          bVar10 = uVar5 == uVar14;
          if (uVar14 <= uVar5) goto LAB_007fa610;
LAB_007fac84:
          local_88 = uVar5;
        }
        else {
          if (*(code **)(*plVar16 + 0x198) != FUN_0062fa00) {
            local_158 = local_158 & 0xffffffffffffff00 | (ulong)*(byte *)(param_1[10] + local_218);
            local_120[0] = (**(code **)(*plVar16 + 0x198))
                                     (plVar16,*(undefined8 *)(param_2 + 0x30),(int)param_1[0x15],
                                      local_158,0);
            goto LAB_007fa600;
          }
          local_188 = local_188 & 0xffffffffffffff00 | (ulong)*(byte *)(param_1[10] + local_218);
          local_120[0] = FUN_0062f508(plVar16,*(undefined8 *)(param_2 + 0x30),local_188,0);
          uVar14 = (ulong)local_88;
          bVar10 = uVar5 == uVar14;
          if (uVar5 < uVar14) goto LAB_007fac84;
LAB_007fa610:
          uVar22 = (ulong)uVar5;
          if (!bVar10) {
            if (local_84 < uVar22) {
              FUN_00ffe354(&local_90,local_80,uVar22,0x10);
              uVar14 = (ulong)local_88;
            }
            for (puVar2 = (undefined8 *)(local_90 + uVar14 * 0x10);
                puVar2 != (undefined8 *)(local_90 + uVar22 * 0x10); puVar2 = puVar2 + 2) {
              if (puVar2 != (undefined8 *)0x0) {
                *puVar2 = 0;
                *(undefined4 *)(puVar2 + 1) = 0;
              }
            }
            local_88 = uVar5;
          }
        }
        if (uVar5 != 0) {
          lVar21 = 0;
          uVar14 = unaff_x28;
          uVar1 = local_1c0;
          do {
            uVar22 = (ulong)uVar1;
            if (param_6 == (long *)0x0) {
              uVar20 = *param_5;
              local_1d8 = local_1d8 & 0xffffffffffffff00 | 1;
              uVar15 = *(undefined4 *)(param_5 + 1);
              local_210 = local_210 & 0xffffffffffffff00 | (ulong)local_120[0];
              uVar6 = *(undefined4 *)(param_1[0xd] + uVar22 * 4);
              auVar24 = FUN_007d44b0(param_2,local_210,0,local_1d8,0);
              _local_110 = uVar20;
              local_108 = uVar15;
              auVar25 = FUN_007d8e58(param_2,uVar6,local_210,0);
              local_100 = auVar25;
              auVar26 = FUN_007e7e64(param_2,0x30,param_4,auVar24._0_8_,auVar24._8_8_,&local_110,2);
            }
            else {
              lVar17 = *param_6;
              unaff_x23 = unaff_x23 & 0xffffffffffffff00 | 1;
              unaff_x26 = unaff_x26 & 0xffffffffffffff00 | 0x78;
              lVar9 = param_6[1];
              unaff_x20 = unaff_x20 & 0xffffffffffffff00 | (ulong)local_120[0];
              uVar20 = *param_5;
              uVar15 = *(undefined4 *)(param_5 + 1);
              uVar6 = *(undefined4 *)(param_1[0xd] + uVar22 * 4);
              auVar24 = FUN_007d4e64(param_2,unaff_x20,0,unaff_x23,0,unaff_x26,0);
              _local_110 = uVar20;
              local_108 = uVar15;
              auVar25 = FUN_007d8e58(param_2,uVar6,unaff_x20,0);
              uVar20 = 3;
              if (lVar17 == 0) {
                uVar20 = 2;
              }
              local_f0 = lVar17;
              local_e8 = (int)lVar9;
              local_100 = auVar25;
              auVar26 = FUN_007e7e64(param_2,0x30,param_4,auVar24._0_8_,auVar24._8_8_,&local_110,
                                     uVar20);
              *param_6 = auVar26._0_8_;
              *(undefined4 *)(param_6 + 1) = 2;
            }
            uVar20 = auVar26._0_8_;
            unaff_x28 = uVar14 & 0xffffffff00000000;
            *param_5 = uVar20;
            *(undefined4 *)(param_5 + 1) = 1;
            *(undefined8 *)(local_90 + lVar21) = uVar20;
            *(uint *)(local_90 + lVar21 + 8) = auVar26._8_4_;
            uVar7 = *(uint *)(param_1[0xd] + uVar22 * 4);
            if (((int)uVar7 < 0) &&
               (((byte)(local_120[0] - 0xe) < 0x4c || ((byte)(local_120[0] - 2) < 6)))) {
              uVar7 = uVar7 & 0x7fffffff;
              if (uVar7 < *(uint *)(param_3 + 0x330)) {
                lVar17 = (ulong)uVar7 * 0x28;
                lVar18 = *(long *)(param_3 + 0x328);
                lVar9 = lVar18 + lVar17;
                if (*(char *)(lVar9 + 3) < '\0') {
                  if ((byte)(local_120[0] - 0xe) < 0x69) {
                    bVar11 = FUN_0062d624(local_120);
                  }
                  else {
                    bVar11 = local_120[0];
                  }
                  _local_110 = CONCAT71(stack0xfffffffffffffef1,bVar11);
                  iVar12 = FUN_005c814c(&local_110);
                  uVar7 = *(uint *)(lVar18 + lVar17);
                  if (*(uint *)(lVar9 + 0x10) < 0x41) {
                    uVar22 = ~(*(long *)(lVar9 + 8) <<
                              ((ulong)(0x40 - *(uint *)(lVar9 + 0x10)) & 0x3f));
                    iVar13 = (int)LZCOUNT(uVar22);
                    puVar8 = local_90;
                    if (uVar22 == 0) {
                      iVar13 = 0x40;
                    }
                  }
                  else {
                    iVar13 = FUN_00fda054(lVar9 + 8);
                    puVar8 = local_90;
                  }
                  uVar7 = uVar7 & 0x7fffffff;
                  local_90 = puVar8;
                  if (iVar12 == iVar13) {
                    local_198 = local_198 & 0xffffffffffffff00 | (ulong)local_120[0];
                    auVar26 = FUN_007e2ee4(param_2,0,param_4,local_198,0,0,0);
                    *(long *)(puVar8 + lVar21) = auVar26._0_8_;
                    *(int *)(puVar8 + lVar21 + 8) = auVar26._8_4_;
                  }
                  else {
                    if (iVar13 == 0) {
                      if (uVar7 < 2) goto LAB_007fa7c0;
                      auVar24 = FUN_007f2b6c(*(undefined8 *)(param_2 + 0x30),(iVar12 - uVar7) + 1);
                      uVar15 = 3;
                    }
                    else {
                      auVar24 = FUN_007f2b6c(*(undefined8 *)(param_2 + 0x30),iVar12 - iVar13);
                      uVar15 = 4;
                    }
                    pauVar19 = (undefined1 (*) [12])(local_90 + lVar21);
                    unaff_x28 = uVar14 & 0xffffffff00000000 | (ulong)auVar26._8_4_;
                    local_208 = local_208 & 0xffffffffffffff00 | (ulong)local_120[0];
                    FUN_007dcf54(param_2,auVar24._0_8_,auVar24._8_8_);
                    auVar26 = FUN_007e3d8c(param_2,uVar15,param_4,local_208,0,uVar20,unaff_x28);
                    *pauVar19 = auVar26;
                  }
                }
              }
            }
LAB_007fa7c0:
            lVar21 = lVar21 + 0x10;
            uVar1 = uVar1 + 1;
            uVar14 = unaff_x28;
          } while (lVar21 != ((ulong)(uVar5 - 1) + 1) * 0x10);
        }
        puVar8 = local_e0;
        local_114 = *(char *)((long)param_1 + 0xac);
        if (local_114 != '\0') {
          local_118 = (undefined4)param_1[0x15];
        }
        local_1c0 = local_1c0 + uVar5;
        local_218 = local_218 + 1;
        local_110 = (uint5)(uint)local_110;
        auVar26 = FUN_007f3d78(param_2,param_4,local_90,uVar5,local_120[0],uVar3,uVar4,param_7,
                               &local_118,&local_110);
        *(long *)(puVar8 + lVar23) = auVar26._0_8_;
        *(int *)(puVar8 + lVar23 + 8) = auVar26._8_4_;
      } while (local_1bc != (int)local_218);
      local_1bc = (int)param_1[1];
    }
    local_88 = 0;
    auVar24 = FUN_007d3f84(param_2,*param_1,local_1bc);
    auVar24 = FUN_007e7e64(param_2,0x34,param_4,auVar24._0_8_,auVar24._8_8_,local_e0,local_d8);
    if (local_90 != local_80) {
      free(local_90);
    }
    FUN_007f9280(&local_e0);
  }
  return auVar24;
}

