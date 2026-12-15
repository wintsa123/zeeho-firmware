// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007facc8
// address: 0x7facc8
// body: available
// range: 0x7facc8-0x7fc41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007facc8(long param_1,undefined8 param_2,long param_3,ulong param_4,
                 undefined1 (*param_5) [12],uint param_6,byte param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10)

{
  undefined8 *puVar1;
  undefined1 (*pauVar2) [12];
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 (*pauVar10) [12];
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar15;
  undefined1 *__ptr;
  char *pcVar19;
  undefined1 (*pauVar20) [12];
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 uVar24;
  undefined4 extraout_var;
  long lVar25;
  byte bVar26;
  long lVar27;
  byte *pbVar28;
  ulong unaff_x19;
  ulong unaff_x20;
  ulong uVar29;
  code *pcVar30;
  ulong uVar31;
  undefined8 *puVar32;
  ulong unaff_x24;
  long *plVar33;
  ulong uVar34;
  undefined4 *puVar35;
  long lVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [12];
  ushort uVar41;
  undefined2 uVar42;
  ulong local_340;
  char *local_330;
  long local_328;
  uint local_2ec;
  uint local_2d8;
  ulong local_2d0;
  ulong local_2c8;
  ulong local_2b0;
  uint local_2a8;
  undefined4 local_2a4;
  uint local_2a0;
  uint local_290;
  uint local_280;
  ulong local_270;
  ulong local_268;
  uint local_260;
  uint local_250;
  uint local_240;
  uint local_220;
  uint local_210;
  uint local_200;
  ulong local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  byte local_138 [16];
  byte local_128 [8];
  undefined1 local_120 [8];
  byte local_118 [8];
  byte local_110 [4];
  uint local_10c;
  undefined1 local_108 [16];
  byte local_f8;
  undefined7 uStack_f7;
  long local_f0;
  char local_e8;
  undefined7 uStack_e7;
  undefined8 local_e0;
  undefined1 local_d8 [16];
  byte local_c8 [8];
  long local_c0;
  byte local_b8 [8];
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined1 uStack_7f;
  
  lVar36 = (param_4 & 0xffffffff) * 0x10;
  lVar27 = *(long *)(param_3 + 0x28);
  pbVar28 = (byte *)(lVar27 + lVar36);
  bVar4 = *(byte *)(lVar27 + lVar36);
  lVar23 = *(long *)(pbVar28 + 8);
  local_108[0] = bVar4;
  uVar18 = (undefined4)param_4;
  local_340 = param_4 & 0xffffffff;
  local_138[0] = param_7;
  local_108._8_8_ = lVar23;
  if (bVar4 == 0) {
    cVar12 = FUN_00b44b3c(local_108);
  }
  else {
    cVar12 = (byte)(bVar4 - 0xe) < 0x69;
  }
  bVar6 = local_138[0];
  local_328 = param_3;
  if (cVar12 == '\0') {
    uVar15 = FUN_005c814c(local_138);
    bVar6 = local_138[0];
    if (param_6 == 0) {
      return;
    }
    bVar26 = bVar6;
    if (local_138[0] == bVar4) {
      if ((bVar4 != 0) || (lVar23 == 0)) {
        *(long *)*param_5 = param_3;
        *(undefined4 *)(*param_5 + 8) = uVar18;
        return;
      }
      uVar17 = FUN_0062f470(local_108);
      if (uVar15 * param_6 <= uVar17) goto LAB_007fb4e8;
LAB_007fb0c8:
      cVar12 = FUN_0062f22c(local_108);
      if (cVar12 != '\0') {
        local_108 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar17);
        auVar40 = FUN_007df47c(param_1,0xac,param_2,local_108._0_8_,local_108._8_8_,param_3,param_4,
                               0);
        local_328 = auVar40._0_8_;
        local_340 = (ulong)auVar40._8_4_;
      }
LAB_007fb130:
      param_4 = param_4 & 0xffffffff00000000 | local_340;
      auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar15 * param_6);
LAB_007fb16c:
      local_108 = auVar38;
      auVar38 = FUN_007df47c(param_1,param_10,param_2,auVar38._0_8_,auVar38._8_8_,local_328,param_4,
                             0);
      uVar29 = auVar38._8_8_;
      local_328 = auVar38._0_8_;
      local_340 = uVar29 & 0xffffffff;
      if (local_138[0] == 0x77) {
        param_4 = param_4 & 0xffffffff00000000 | uVar29 & 0xffffffff;
        bVar26 = 0x77;
LAB_007fc270:
        uVar24 = 0xac;
LAB_007fbf38:
        auVar38 = FUN_007df47c(param_1,uVar24,param_2,bVar26,0,local_328,param_4,0);
        local_328 = auVar38._0_8_;
        local_340 = auVar38._8_8_ & 0xffffffff;
        pbVar28 = (byte *)(*(long *)(local_328 + 0x28) + (auVar38._8_8_ & 0xffffffff) * 0x10);
      }
      else {
        pbVar28 = (byte *)(*(long *)(local_328 + 0x28) + (uVar29 & 0xffffffff) * 0x10);
      }
    }
    else {
      uVar17 = FUN_0062f470(local_108);
      if (uVar17 < uVar15 * param_6) {
        if ((0x1c < (byte)(bVar6 + 0xa6)) && (5 < (byte)(bVar6 - 8))) goto LAB_007fb0c8;
        cVar12 = FUN_0062f22c(local_108);
        if (cVar12 == '\0') goto LAB_007fb130;
        uVar24 = 0xab;
        goto LAB_007fbf38;
      }
LAB_007fb4e8:
      if (uVar15 == uVar17) goto LAB_007fc270;
      if (uVar15 * param_6 < uVar17) {
        auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar15 * param_6);
        param_10 = 0x9f;
        goto LAB_007fb16c;
      }
    }
    local_108._8_8_ = *(undefined8 *)(pbVar28 + 8);
    local_108[0] = *pbVar28;
    if (param_6 != 1) {
      local_2ec = param_6;
      if ((param_6 - 1 & param_6) != 0) {
        local_2ec = 1 << (ulong)(0x1fU - (int)LZCOUNT(param_6) & 0x1f);
        param_4 = param_4 & 0xffffffff00000000 | local_340;
        FUN_007e2ff8(param_1,local_2ec * uVar15,param_2,0);
        uVar42 = 0;
        uVar18 = extraout_var;
        auVar38 = FUN_007e3d8c(param_1,0x88,param_2,local_108._0_8_,local_108._8_8_,local_328,
                               param_4);
        puVar32 = (undefined8 *)((long)param_5 + (ulong)local_2ec * 0x10);
        local_90[4] = *(char *)(param_9 + 1);
        if (*(char *)(param_9 + 1) != '\0') {
          local_90._0_4_ = *param_9;
        }
        FUN_007facc8(param_1,param_2,auVar38._0_8_,auVar38._8_8_,puVar32,param_6 - local_2ec,
                     local_138[0],param_8,local_90,CONCAT44(uVar18,0x9e),uVar42);
        pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
        if ((*pcVar19 != '\0') &&
           (puVar21 = (undefined8 *)((long)param_5 + (ulong)param_6 * 0x10), puVar32 != puVar21)) {
          puVar21 = puVar21 + -2;
          if (puVar32 < puVar21) {
            do {
              puVar22 = puVar21 + -2;
              uVar24 = *puVar32;
              puVar1 = puVar32 + 2;
              *puVar32 = *puVar21;
              uVar18 = *(undefined4 *)(puVar32 + 1);
              *(undefined4 *)(puVar32 + 1) = *(undefined4 *)(puVar21 + 1);
              *puVar21 = uVar24;
              *(undefined4 *)(puVar21 + 1) = uVar18;
              puVar21 = puVar22;
              puVar32 = puVar1;
            } while (puVar1 < puVar22);
          }
        }
        local_108 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),local_2ec * uVar15);
        auVar40 = FUN_007df47c(param_1,0x9f,param_2,local_108._0_8_,local_108._8_8_,local_328,
                               param_4,0);
        local_328 = auVar40._0_8_;
        local_340 = (ulong)auVar40._8_4_;
      }
      uVar18 = FUN_0062f470(local_108);
      auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar18);
      auVar40 = FUN_007df47c(param_1,0xac,param_2,auVar38._0_8_,auVar38._8_8_,local_328,
                             param_4 & 0xffffffff00000000 | local_340,0);
      *param_5 = auVar40;
      if (1 < local_2ec) {
        uVar17 = local_2ec;
        do {
          uVar29 = 0;
          uVar5 = uVar17 * uVar15 >> 1;
          uVar37 = uVar17 >> 1;
LAB_007fb3c4:
          do {
            if (uVar5 == 0x10) {
              uVar31 = 4;
              auVar38._8_8_ = 0;
              auVar38._0_8_ = unaff_x24;
            }
            else if (uVar5 < 0x11) {
              if (uVar5 == 1) {
                uVar31 = 2;
                auVar38._8_8_ = 0;
                auVar38._0_8_ = unaff_x24;
              }
              else {
                uVar31 = 3;
                if (uVar5 == 8) {
                  auVar38._8_8_ = 0;
                  auVar38._0_8_ = unaff_x24;
                }
                else {
LAB_007fb294:
                  auVar38 = FUN_00b44aa4(*(undefined8 *)(param_1 + 0x30),uVar5);
                  uVar31 = auVar38._0_8_ & 0xff;
                }
              }
            }
            else if (uVar5 == 0x40) {
              uVar31 = 6;
              auVar38._8_8_ = 0;
              auVar38._0_8_ = unaff_x24;
            }
            else if (uVar5 == 0x80) {
              uVar31 = 7;
              auVar38._8_8_ = 0;
              auVar38._0_8_ = unaff_x24;
            }
            else {
              if (uVar5 != 0x20) goto LAB_007fb294;
              uVar31 = 5;
              auVar38._8_8_ = 0;
              auVar38._0_8_ = unaff_x24;
            }
            local_340 = auVar38._8_8_;
            iVar14 = (int)uVar29;
            pauVar20 = (undefined1 (*) [12])((long)param_5 + uVar29 * 0x10);
            FUN_007e2ff8(param_1,1,param_2,0);
            unaff_x24 = auVar38._0_8_ & 0xffffffffffffff00;
            uVar34 = auVar38._0_8_ & 0xffffffffffffff00 | uVar31;
            pauVar2 = (undefined1 (*) [12])((long)param_5 + (ulong)(iVar14 + uVar37) * 0x10);
            auVar40 = FUN_007e3d8c(param_1,0x32,param_2,uVar34,local_340,*(undefined8 *)*pauVar20,
                                   *(undefined8 *)(*pauVar20 + 8));
            *(long *)((long)param_5 + (ulong)(iVar14 + uVar37) * 0x10) = auVar40._0_8_;
            *(int *)(*pauVar2 + 8) = auVar40._8_4_;
            auVar38 = FUN_007e2ff8(param_1,0,param_2,0);
            uVar41 = (ushort)local_330 & 0xf000;
            local_330._0_2_ = (ushort)local_330 & 0xf000;
            auVar40 = FUN_007e3d8c(param_1,0x32,param_2,uVar34,local_340,*(undefined8 *)*pauVar20,
                                   *(undefined8 *)(*pauVar20 + 8));
            *(long *)((long)param_5 + uVar29 * 0x10) = auVar40._0_8_;
            *(int *)(*pauVar20 + 8) = auVar40._8_4_;
            if ((uVar15 != uVar5) ||
               (((uint)local_138[0] == (uint)uVar31 && (((uint)uVar31 != 0 || (local_340 == 0))))))
            {
              uVar29 = (ulong)(iVar14 + uVar17);
              if (local_2ec <= iVar14 + uVar17) break;
              goto LAB_007fb3c4;
            }
            local_2c8 = local_2c8 & 0xffffffffffffff00 | (ulong)local_138[0];
            uVar3 = local_2d8 & 0xfffff000;
            _local_2d8 = CONCAT62(stack0xfffffffffffffd2a,(short)uVar3);
            auVar40 = FUN_007df47c(param_1,0xac,param_2,local_2c8,0,*(undefined8 *)*pauVar20,
                                   *(undefined8 *)(*pauVar20 + 8),uVar3,auVar38,uVar41);
            *pauVar20 = auVar40;
            uVar3 = local_2a8 & 0xfffff000;
            local_2d0 = local_2d0 & 0xffffffffffffff00 | (ulong)local_138[0];
            local_2a8 = CONCAT22(local_2a8._2_2_,(short)uVar3);
            auVar40 = FUN_007df47c(param_1,0xac,param_2,local_2d0,0,*(undefined8 *)*pauVar2,
                                   *(undefined8 *)(*pauVar2 + 8),uVar3);
            *pauVar2 = auVar40;
            uVar29 = (ulong)(iVar14 + uVar17);
          } while (iVar14 + uVar17 < local_2ec);
          uVar17 = uVar37;
        } while (uVar37 != 1);
      }
      pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
      if (*pcVar19 == '\0') {
        return;
      }
      pauVar20 = (undefined1 (*) [12])((long)param_5 + (ulong)param_6 * 0x10);
      if (param_5 == pauVar20) {
        return;
      }
      pauVar20 = (undefined1 (*) [12])(pauVar20[-2] + 8);
      if (pauVar20 <= param_5) {
        return;
      }
      do {
        pauVar2 = pauVar20 + -2;
        uVar24 = *(undefined8 *)*param_5;
        pauVar10 = param_5 + 1;
        *(undefined8 *)*param_5 = *(undefined8 *)*pauVar20;
        uVar18 = *(undefined4 *)(*param_5 + 8);
        *(undefined4 *)(*param_5 + 8) = *(undefined4 *)(*pauVar20 + 8);
        *(undefined8 *)*pauVar20 = uVar24;
        *(undefined4 *)(*pauVar20 + 8) = uVar18;
        pauVar20 = (undefined1 (*) [12])(*pauVar2 + 8);
        param_5 = (undefined1 (*) [12])(*pauVar10 + 4);
      } while ((undefined1 (*) [12])(*pauVar10 + 4) < (undefined1 (*) [12])(*pauVar2 + 8));
      return;
    }
    if ((bVar6 == *pbVar28) && ((bVar6 != 0 || (local_108._8_8_ == 0)))) goto LAB_007fb4a0;
    local_90._0_8_ = "scalar-to-vector conversion failed";
    uStack_7f = 1;
    local_80 = 3;
    FUN_007f1470(*(undefined8 *)(param_1 + 0x30),param_8,local_90);
    param_4 = param_4 & 0xffffffff00000000 | local_340;
    bVar6 = local_138[0];
LAB_007fbfe0:
    auVar40 = FUN_007df47c(param_1,0xac,param_2,bVar6,0,local_328,param_4,0);
    local_328 = auVar40._0_8_;
    local_340._0_4_ = auVar40._8_4_;
    goto LAB_007fb4a0;
  }
  cVar12 = *(char *)(param_9 + 1);
  if (cVar12 != '\0') {
    local_2a4 = *param_9;
  }
  local_128[0] = local_138[0];
  local_f8 = *(byte *)(lVar27 + lVar36);
  local_f0 = *(long *)(pbVar28 + 8);
  plVar33 = *(long **)(param_1 + 0x10);
  if (param_6 == 1) {
    local_a8._8_8_ = 0;
    local_a8[0] = local_138[0];
    if ((local_f8 == local_138[0]) &&
       ((local_340._0_4_ = uVar18, local_138[0] != 0 || (local_f0 == 0)))) goto LAB_007fb4a0;
    iVar14 = FUN_005c814c(local_128);
    iVar16 = FUN_0062f470(&local_f8);
    if (iVar14 == iVar16) {
      goto LAB_007fbfe0;
    }
    auVar40 = FUN_007f21e8(param_1,param_3,param_4,param_2,bVar6,0);
    local_328 = auVar40._0_8_;
    if (local_328 != 0) {
      local_340._0_4_ = auVar40._8_4_;
      goto LAB_007fb4a0;
    }
    if ((byte)(bVar6 - 0xe) < 0x69) {
      local_90 = FUN_0062f34c(local_a8);
      auVar38 = FUN_0062f34c(&local_f8);
      cVar12 = FUN_007f2bf0(local_90,auVar38._0_8_,auVar38._8_8_);
      if (cVar12 == '\0') goto LAB_007fc18c;
      iVar14 = FUN_0062f3e0(local_a8);
      iVar16 = FUN_0062f3e0(&local_f8);
      if (iVar14 != iVar16) goto LAB_007fc18c;
    }
    else {
LAB_007fc18c:
      iVar14 = FUN_0062f3e0(&local_f8);
      if (iVar14 == 1) {
        pcVar30 = *(code **)(*plVar33 + 0x30);
        uVar24 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
        uVar13 = (*pcVar30)(plVar33,uVar24);
        FUN_007e2ee4(param_1,0,param_2,uVar13,0,0,0);
        auVar40 = FUN_007e3d8c(param_1,0x76,param_2,bVar6,0,param_3,param_4);
        local_328 = auVar40._0_8_;
        local_340._0_4_ = auVar40._8_4_;
        goto LAB_007fb4a0;
      }
      uVar18 = FUN_0062f470(&local_f8);
      auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar18);
      auVar38 = FUN_007e0ac4(param_1,auVar38._0_8_,auVar38._8_8_,param_3,param_4);
      param_3 = auVar38._0_8_;
      param_4 = param_4 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff;
    }
    auVar40 = FUN_007e045c(param_1,param_3,param_4,param_2,bVar6,0);
    local_328 = auVar40._0_8_;
    local_340._0_4_ = auVar40._8_4_;
LAB_007fb4a0:
    *(long *)*param_5 = local_328;
    *(undefined4 *)(*param_5 + 8) = (undefined4)local_340;
    return;
  }
  local_e8 = '\0';
  local_e0 = 0;
  local_120[0] = 0;
  if (cVar12 == '\0') {
    uVar24 = *(undefined8 *)(param_1 + 0x30);
LAB_007fada8:
    local_2ec = FUN_00b2d458(plVar33,uVar24,CONCAT71(uStack_f7,local_f8),local_f0,&local_e8,
                             &local_10c,local_120);
  }
  else {
    uVar24 = *(undefined8 *)(param_1 + 0x30);
    if (*(code **)(*plVar33 + 0x148) == (code *)&LAB_0062bac8) goto LAB_007fada8;
    local_2ec = (**(code **)(*plVar33 + 0x148))
                          (plVar33,uVar24,local_2a4,CONCAT71(uStack_f7,local_f8),local_f0,&local_e8,
                           &local_10c,local_120);
  }
  local_330 = &local_e8;
  if (local_e8 == '\0') {
    cVar11 = FUN_00b44b3c(local_330);
    if (cVar11 == '\0') goto LAB_007fb674;
    iVar14 = FUN_00b44b50(local_330);
  }
  else if ((byte)(local_e8 - 0xeU) < 0x69) {
    iVar14 = FUN_005c80c4(local_330);
  }
  else {
LAB_007fb674:
    iVar14 = 1;
  }
  uVar24 = *(undefined8 *)(param_1 + 0x30);
  iVar16 = iVar14 * local_10c;
  auVar38 = FUN_0062f260(local_330);
  auVar38 = FUN_007f00b0(uVar24,auVar38._0_8_,auVar38._8_8_,iVar16);
  lVar36 = auVar38._8_8_;
  pcVar30 = *(code **)(*plVar33 + 0x30);
  uVar24 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  if (pcVar30 == FUN_0062c514) {
    uVar15 = FUN_007effb4();
  }
  else {
    uVar15 = (*pcVar30)(plVar33,uVar24);
  }
  if (((uint)local_f8 != (auVar38._0_4_ & 0xff)) || ((local_f8 == 0 && (lVar36 != local_f0)))) {
    auVar39 = FUN_007f21e8(param_1,param_3,param_4,param_2,auVar38._0_8_,lVar36);
    uVar29 = auVar39._8_8_;
    lVar23 = auVar39._0_8_;
    if (auVar39._0_8_ == 0) {
      uVar29 = param_4 & 0xffffffff;
      lVar23 = param_3;
    }
    auVar40 = FUN_007df47c(param_1,0xac,param_2,auVar38._0_8_,lVar36,lVar23,
                           param_4 & 0xffffffff00000000 | uVar29 & 0xffffffff,0);
    local_328 = auVar40._0_8_;
    local_340 = (ulong)auVar40._8_4_;
    param_4 = param_4 & 0xffffffff00000000;
  }
  local_90._0_8_ = &local_80;
  local_a8._0_8_ = 0;
  local_a8._8_8_ = local_a8._8_8_ & 0xffffffff00000000;
  local_90._8_8_ = 0x800000000;
  FUN_007fa414(local_90,local_10c,local_a8);
  if (local_10c != 0) {
    iVar16 = 0;
    uVar29 = 0;
    do {
      while( true ) {
        if (local_e8 == '\0') {
          cVar11 = FUN_00b44b3c(local_330);
        }
        else {
          cVar11 = (byte)(local_e8 - 0xeU) < 0x69;
        }
        uVar24 = local_90._0_8_;
        if (cVar11 == '\0') break;
        uVar17 = (int)uVar29 + 1;
        unaff_x20 = unaff_x20 & 0xffffffffffffff00 | (ulong)uVar15 & 0xff;
        param_4 = param_4 & 0xffffffff00000000 | local_340;
        FUN_007e2ee4(param_1,iVar16,param_2,unaff_x20,0,0,0);
        auVar40 = FUN_007e3d8c(param_1,0x79,param_2,CONCAT71(uStack_e7,local_e8),local_e0,local_328,
                               param_4);
        *(long *)(uVar24 + uVar29 * 0x10) = auVar40._0_8_;
        *(int *)(uVar24 + uVar29 * 0x10 + 8) = auVar40._8_4_;
        iVar16 = iVar16 + iVar14;
        uVar29 = (ulong)uVar17;
        if (uVar17 == local_10c) goto LAB_007fb5d0;
      }
      uVar17 = (int)uVar29 + 1;
      unaff_x19 = unaff_x19 & 0xffffffffffffff00 | (ulong)uVar15 & 0xff;
      param_4 = param_4 & 0xffffffff00000000 | local_340;
      FUN_007e2ee4(param_1,uVar29,param_2,unaff_x19,0,0,0);
      auVar40 = FUN_007e3d8c(param_1,0x76,param_2,CONCAT71(uStack_e7,local_e8),local_e0,local_328,
                             param_4);
      *(long *)(uVar24 + uVar29 * 0x10) = auVar40._0_8_;
      *(int *)(uVar24 + uVar29 * 0x10 + 8) = auVar40._8_4_;
      iVar16 = iVar16 + iVar14;
      uVar29 = (ulong)uVar17;
    } while (uVar17 != local_10c);
  }
LAB_007fb5d0:
  if (local_2ec == local_10c) {
    if (local_2ec != 0) {
      puVar35 = (undefined4 *)(*param_5 + 8);
      __ptr = (undefined1 *)local_90._0_8_;
      do {
        lVar36 = (-8 - (long)param_5) + (long)puVar35;
        lVar27 = *(long *)(__ptr + lVar36);
        uVar15 = *(uint *)(__ptr + lVar36 + 8);
        auVar9._8_4_ = uVar15;
        auVar9._0_8_ = lVar27;
        auVar40._8_4_ = uVar15;
        auVar40._0_8_ = lVar27;
        auVar8._8_4_ = uVar15;
        auVar8._0_8_ = lVar27;
        auVar7._8_4_ = uVar15;
        auVar7._0_8_ = lVar27;
        uVar31 = (ulong)uVar15;
        local_118[0] = local_128[0];
        lVar25 = *(long *)(lVar27 + 0x28);
        lVar23 = uVar31 * 0x10;
        uVar29 = *(ulong *)(__ptr + lVar36 + 8);
        pbVar28 = (byte *)(lVar25 + lVar23);
        bVar4 = *(byte *)(lVar25 + lVar23);
        local_d8[0] = bVar4;
        lVar36 = *(long *)(pbVar28 + 8);
        local_d8._8_8_ = lVar36;
        if (bVar4 == 0) {
          cVar12 = FUN_00b44b3c(local_d8);
        }
        else {
          cVar12 = (byte)(bVar4 - 0xe) < 0x69;
        }
        bVar6 = local_118[0];
        if (cVar12 == '\0') {
          uVar15 = FUN_005c814c(local_118);
          bVar6 = local_118[0];
          uVar34 = (ulong)local_118[0];
          if (bVar4 == local_118[0]) {
            if ((bVar4 != 0) || (auVar40 = auVar9, lVar36 == 0)) goto LAB_007fb800;
LAB_007fb83c:
            uVar17 = FUN_00b44b5c(local_d8);
          }
          else {
            if (bVar4 == 0) goto LAB_007fb83c;
            uVar17 = FUN_005c814c(local_d8);
          }
          if (uVar17 < uVar15) {
            if ((0x1c < (byte)(bVar6 + 0xa6)) && (5 < (byte)(bVar6 - 8))) {
LAB_007fb878:
              if (bVar4 == 0) {
                cVar12 = FUN_00b44abc(local_d8);
              }
              else {
                cVar12 = (byte)(bVar4 + 0xa6) < 0x1d || (byte)(bVar4 - 8) < 6;
              }
              if (cVar12 != '\0') {
                uVar29 = uVar29 & 0xffffffff00000000 | uVar31;
                local_d8 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar17);
                uVar17 = local_240 & 0xfffff000;
                local_240 = CONCAT22(local_240._2_2_,(short)uVar17);
                auVar38 = FUN_007df47c(param_1,0xac,param_2,local_d8._0_8_,local_d8._8_8_,lVar27,
                                       uVar29,uVar17);
                lVar27 = auVar38._0_8_;
                uVar31 = auVar38._8_8_ & 0xffffffff;
              }
              uVar34 = uVar29 & 0xffffffff00000000 | uVar31;
              auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar15);
              uVar15 = local_290 & 0xfffff000;
              local_290 = CONCAT22(local_290._2_2_,(short)uVar15);
              local_d8 = auVar38;
              auVar38 = FUN_007df47c(param_1,0x9e,param_2,auVar38._0_8_,auVar38._8_8_,lVar27,uVar34,
                                     uVar15);
              lVar27 = auVar38._0_8_;
              if (local_118[0] != 0x77) goto LAB_007fb8f8;
              uVar29 = uVar29 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff;
              uVar15 = local_200 & 0xfffff000;
              uVar34 = local_1b8 & 0xffffffffffffff00 | 0x77;
              local_200 = CONCAT22(local_200._2_2_,(short)uVar15);
              local_1b8 = uVar34;
LAB_007fbae4:
              goto LAB_007fbaec;
            }
            cVar12 = FUN_0062f22c(local_d8);
            if (cVar12 == '\0') goto LAB_007fb878;
            uVar29 = uVar29 & 0xffffffff00000000 | uVar31;
            uVar15 = local_250 & 0xfffff000;
            uVar34 = local_1f0 & 0xffffffffffffff00 | uVar34;
            local_250 = CONCAT22(local_250._2_2_,(short)uVar15);
            uVar24 = 0xab;
            local_1f0 = uVar34;
LAB_007fb9f0:
            auVar38 = FUN_007df47c(param_1,uVar24,param_2,uVar34,0,lVar27,uVar29,uVar15);
            lVar27 = auVar38._0_8_;
            uVar31 = auVar38._8_8_ & 0xffffffff;
            pbVar28 = (byte *)(*(long *)(lVar27 + 0x28) + (auVar38._8_8_ & 0xffffffff) * 0x10);
          }
          else {
            if (uVar15 == uVar17) {
              uVar29 = uVar29 & 0xffffffff00000000 | uVar31;
              uVar15 = local_210 & 0xfffff000;
              uVar34 = local_1c0 & 0xffffffffffffff00 | uVar34;
              local_210 = CONCAT22(local_210._2_2_,(short)uVar15);
              local_1c0 = uVar34;
LAB_007fbaec:
              uVar24 = 0xac;
              goto LAB_007fb9f0;
            }
            if (uVar15 < uVar17) {
              uVar34 = uVar29 & 0xffffffff00000000 | uVar31;
              local_d8 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar15);
              uVar15 = local_260 & 0xfffff000;
              local_260 = CONCAT22(local_260._2_2_,(short)uVar15);
              auVar38 = FUN_007df47c(param_1,0x9f,param_2,local_d8._0_8_,local_d8._8_8_,lVar27,
                                     uVar34,uVar15);
              lVar27 = auVar38._0_8_;
              if (local_118[0] == 0x77) {
                uVar29 = uVar29 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff;
                uVar15 = local_220 & 0xfffff000;
                uVar34 = local_1c8 & 0xffffffffffffff00 | 0x77;
                local_220 = CONCAT22(local_220._2_2_,(short)uVar15);
                local_1c8 = uVar34;
                goto LAB_007fbae4;
              }
LAB_007fb8f8:
              lVar27 = auVar38._0_8_;
              uVar31 = auVar38._8_8_ & 0xffffffff;
              pbVar28 = (byte *)(*(long *)(lVar27 + 0x28) + (auVar38._8_8_ & 0xffffffff) * 0x10);
              uVar29 = uVar34;
            }
          }
          local_d8._8_8_ = *(undefined8 *)(pbVar28 + 8);
          local_d8[0] = *pbVar28;
          if ((bVar6 != *pbVar28) || ((bVar6 == 0 && (local_d8._8_8_ != 0)))) {
            local_a8._0_8_ = "scalar-to-vector conversion failed";
            local_97 = 1;
            local_98 = 3;
            FUN_007f1470(*(undefined8 *)(param_1 + 0x30),param_8,local_a8);
            local_268 = local_268 & 0xffffffffffffff00 | (ulong)local_118[0];
            uVar15 = local_280 & 0xfffff000;
            local_280 = CONCAT22(local_280._2_2_,(short)uVar15);
            auVar38 = FUN_007df47c(param_1,0xac,param_2,local_268,0,lVar27,
                                   uVar29 & 0xffffffff00000000 | uVar31,uVar15);
            lVar27 = auVar38._0_8_;
            uVar31 = auVar38._8_8_ & 0xffffffff;
          }
          *(long *)(puVar35 + -2) = lVar27;
          *puVar35 = (int)uVar31;
          __ptr = (undefined1 *)local_90._0_8_;
        }
        else {
          bVar4 = *(byte *)(lVar25 + lVar23);
          local_c0 = *(long *)(pbVar28 + 8);
          uVar34 = (ulong)local_118[0];
          local_b0 = 0;
          local_110[0] = local_118[0];
          local_b8[0] = local_118[0];
          plVar33 = *(long **)(param_1 + 0x10);
          local_c8[0] = bVar4;
          if (bVar4 == local_118[0]) {
            auVar40 = auVar7;
            if ((bVar4 == 0) && (auVar40 = auVar8, local_c0 != 0)) {
              iVar14 = FUN_005c814c(local_110);
              goto LAB_007fb7b0;
            }
          }
          else {
            iVar14 = FUN_005c814c(local_110);
            if (bVar4 == 0) {
LAB_007fb7b0:
              iVar16 = FUN_00b44b5c(local_c8);
            }
            else {
              iVar16 = FUN_005c814c(local_c8);
            }
            uVar31 = uVar29 & 0xffffffff00000000 | uVar31;
            if (iVar14 == iVar16) {
              local_270 = local_270 & 0xffffffffffffff00 | uVar34;
              uVar15 = local_2a0 & 0xfffff000;
              local_2a0 = CONCAT22(local_2a0._2_2_,(short)uVar15);
              auVar40 = FUN_007df47c(param_1,0xac,param_2,local_270,0,lVar27,uVar31,uVar15);
              __ptr = (undefined1 *)local_90._0_8_;
            }
            else {
              local_2b0 = local_2b0 & 0xffffffffffffff00 | uVar34;
              auVar40 = FUN_007f21e8(param_1,lVar27,uVar31,param_2,local_2b0,0);
              if (auVar40._0_8_ == 0) {
                if ((byte)(bVar6 - 0xe) < 0x69) {
                  auVar38 = FUN_0062f34c(local_b8);
                  local_a8 = auVar38;
                  auVar38 = FUN_0062f34c(local_c8);
                  cVar12 = FUN_007f2bf0(local_a8,auVar38._0_8_,auVar38._8_8_);
                  if (cVar12 == '\0') goto LAB_007fc010;
                  iVar14 = FUN_0062f3e0(local_b8);
                  iVar16 = FUN_0062f3e0(local_c8);
                  if (iVar14 != iVar16) goto LAB_007fc010;
                  uVar34 = local_1d0 & 0xffffffffffffff00 | uVar34;
                  local_1d0 = uVar34;
                }
                else {
LAB_007fc010:
                  iVar14 = FUN_0062f3e0(local_c8);
                  if (iVar14 == 1) {
                    local_1d8 = local_1d8 & 0xffffffffffffff00 | uVar34;
                    pcVar30 = *(code **)(*plVar33 + 0x30);
                    uVar24 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
                    uVar29 = (*pcVar30)(plVar33,uVar24);
                    local_1e0 = local_1e0 & 0xffffffffffffff00 | uVar29 & 0xff;
                    FUN_007e2ee4(param_1,0,param_2,local_1e0,0,0,0);
                    auVar40 = FUN_007e3d8c(param_1,0x76,param_2,local_1d8,0,lVar27,uVar31);
                    goto LAB_007fb7fc;
                  }
                  uVar34 = local_1e8 & 0xffffffffffffff00 | uVar34;
                  uVar18 = FUN_0062f470(local_c8);
                  auVar38 = FUN_007f2b6c(*(undefined8 *)(param_1 + 0x30),uVar18);
                  auVar38 = FUN_007e0ac4(param_1,auVar38._0_8_,auVar38._8_8_,lVar27,uVar31);
                  lVar27 = auVar38._0_8_;
                  uVar31 = uVar29 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff;
                  local_1e8 = uVar34;
                }
                auVar40 = FUN_007e045c(param_1,lVar27,uVar31,param_2,uVar34,0);
              }
LAB_007fb7fc:
              __ptr = (undefined1 *)local_90._0_8_;
            }
          }
LAB_007fb800:
          *(long *)(puVar35 + -2) = auVar40._0_8_;
          *puVar35 = auVar40._8_4_;
        }
        puVar35 = puVar35 + 4;
      } while (puVar35 != (undefined4 *)((long)param_5 + ((ulong)(local_2ec - 1) * 2 + 3) * 8));
      goto LAB_007fb65c;
    }
  }
  else if ((local_2ec != 0) && (local_10c != 0)) {
    local_2ec = local_2ec / local_10c;
    if (cVar12 == '\0') {
      uVar31 = 0;
      uVar29 = 0;
      do {
        lVar36 = uVar29 * 0x10;
        local_a8[4] = 0;
        lVar23 = uVar31 * 0x10;
        uVar15 = (int)uVar29 + 1;
        uVar29 = (ulong)uVar15;
        uVar31 = (ulong)((int)uVar31 + local_2ec);
        FUN_007facc8(param_1,param_2,*(undefined8 *)(local_90._0_8_ + lVar36),
                     ((undefined8 *)(local_90._0_8_ + lVar36))[1],(long)param_5 + lVar23,local_2ec,
                     local_128[0],param_8,local_a8,0x9e);
      } while (uVar15 != local_10c);
    }
    else {
      uVar31 = 0;
      uVar29 = 0;
      do {
        lVar36 = uVar29 * 0x10;
        local_a8._0_5_ = 0x100000000;
        local_a8._0_4_ = local_2a4;
        lVar23 = uVar31 * 0x10;
        uVar15 = (int)uVar29 + 1;
        uVar29 = (ulong)uVar15;
        uVar31 = (ulong)((int)uVar31 + local_2ec);
        FUN_007facc8(param_1,param_2,*(undefined8 *)(local_90._0_8_ + lVar36),
                     ((undefined8 *)(local_90._0_8_ + lVar36))[1],(long)param_5 + lVar23,local_2ec,
                     local_128[0],param_8,local_a8,0x9e);
      } while (uVar15 != local_10c);
    }
  }
  __ptr = (undefined1 *)local_90._0_8_;
LAB_007fb65c:
  if (__ptr == &local_80) {
    return;
  }
  free(__ptr);
  return;
}

