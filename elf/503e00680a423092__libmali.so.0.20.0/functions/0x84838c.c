// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_0084838c
// address: 0x84838c
// body: available
// range: 0x84838c-0x84ae7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0084838c(long *param_1,long param_2,ulong param_3,undefined8 *param_4,ulong *param_5,
                 ulong *param_6,long *param_7,uint param_8,char param_9)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort uVar7;
  short sVar8;
  long *plVar9;
  byte bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  bool bVar21;
  bool bVar22;
  char cVar23;
  int iVar25;
  undefined4 uVar28;
  char cVar24;
  uint uVar26;
  int iVar27;
  long *plVar29;
  void *__src;
  ulong uVar30;
  char *pcVar31;
  long *plVar32;
  long lVar33;
  long *plVar34;
  undefined8 *puVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  uint uVar40;
  long lVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined4 uVar45;
  size_t __n;
  uint uVar46;
  ulong uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [12];
  ulong in_stack_fffffffffffffc10;
  uint7 uVar50;
  long **local_340;
  undefined1 *local_330;
  ulong local_328;
  ulong local_320;
  undefined1 local_2d0;
  undefined7 uStack_2cf;
  undefined8 local_2c8;
  long *local_2c0;
  uint local_2b8;
  long local_2b0;
  undefined4 local_2a8;
  void *local_2a0;
  uint local_298;
  void *local_290;
  uint local_288;
  long *local_280;
  uint local_278;
  long *local_270;
  uint local_268;
  long *local_260;
  undefined8 local_258;
  long *local_250;
  uint local_248;
  void *local_240;
  undefined8 local_238;
  void *local_230;
  uint local_228;
  long *local_220;
  uint local_218;
  undefined1 local_210 [16];
  long local_200;
  undefined4 local_1f8;
  
  lVar33 = (param_3 & 0xffffffff) * 0x10;
  local_2b8 = *(uint *)(param_4 + 1);
  uVar45 = (undefined4)param_3;
  local_2d0 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar33);
  local_2c8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar33 + 8);
  if (local_2b8 < 0x41) {
    local_2c0 = (long *)*param_4;
    local_210._8_4_ = local_2b8;
LAB_0084840c:
    local_210._0_8_ = (void *)0x0;
    uVar42 = local_2b8;
  }
  else {
    FUN_00fd8bd8(&local_2c0,param_4);
    uVar42 = local_2b8;
    local_210._8_4_ = local_2b8;
    if (local_2b8 < 0x41) goto LAB_0084840c;
    FUN_00fd8a88(local_210,0,0);
  }
  if ((0x40 < (uint)param_6[1]) && ((void *)*param_6 != (void *)0x0)) {
    operator_delete__((void *)*param_6);
  }
  uVar28 = local_210._8_4_;
  *param_6 = local_210._0_8_;
  *(undefined4 *)(param_6 + 1) = local_210._8_4_;
  local_210._8_8_ = local_210._8_8_ & 0xffffffff00000000;
  if (((uint)param_5[1] < 0x41) && ((uint)uVar28 < 0x41)) {
    *param_5 = local_210._0_8_;
    uVar44 = (uint)param_6[1];
    *(uint *)(param_5 + 1) = uVar44;
    uVar36 = 0xffffffffffffffff >> (-uVar44 & 0x3f);
    if (uVar44 < 0x41) {
      *param_5 = uVar36 & local_210._0_8_;
    }
    else {
      uVar44 = (int)((ulong)uVar44 + 0x3f >> 6) - 1;
      *(ulong *)(local_210._0_8_ + (ulong)uVar44 * 8) =
           *(ulong *)(local_210._0_8_ + (ulong)uVar44 * 8) & uVar36;
    }
LAB_0084849c:
    sVar8 = *(short *)(param_2 + 0x18);
  }
  else {
    FUN_00fd8db0(param_5,param_6);
    if (((uint)local_210._8_4_ < 0x41) || ((void *)local_210._0_8_ == (void *)0x0))
    goto LAB_0084849c;
    operator_delete__((void *)local_210._0_8_);
    sVar8 = *(short *)(param_2 + 0x18);
  }
  if (sVar8 == 0x31) {
    uVar42 = (uint)param_5[1];
    if (uVar42 < 0x41) {
      uVar36 = 0xffffffffffffffff;
      uVar37 = 0xffffffffffffffff >> (-uVar42 & 0x3f);
    }
    else {
      memset((void *)*param_5,-1,((ulong)uVar42 + 0x3f >> 6) << 3);
      uVar42 = (uint)param_5[1];
      uVar36 = *param_5;
      uVar37 = 0xffffffffffffffff >> (-uVar42 & 0x3f);
      if (0x40 < uVar42) {
        cVar23 = '\0';
        uVar42 = (int)((ulong)uVar42 + 0x3f >> 6) - 1;
        *(ulong *)(uVar36 + (ulong)uVar42 * 8) = *(ulong *)(uVar36 + (ulong)uVar42 * 8) & uVar37;
        goto LAB_008484f4;
      }
    }
    cVar23 = '\0';
    *param_5 = uVar36 & uVar37;
    goto LAB_008484f4;
  }
  if (((*(long *)(param_2 + 0x30) == 0) || (*(long *)(*(long *)(param_2 + 0x30) + 0x20) != 0)) &&
     (param_9 == '\0')) {
    if (local_2b8 < 0x41) {
      local_2c0 = (long *)0xffffffffffffffff;
      uVar36 = 0xffffffffffffffff >> (-local_2b8 & 0x3f);
    }
    else {
      memset(local_2c0,-1,((ulong)local_2b8 + 0x3f >> 6) << 3);
      uVar36 = 0xffffffffffffffff >> (-local_2b8 & 0x3f);
      if (0x40 < local_2b8) {
        uVar44 = (int)((ulong)local_2b8 + 0x3f >> 6) - 1;
        local_2c0[uVar44] = local_2c0[uVar44] & uVar36;
        goto LAB_008484c0;
      }
    }
    local_2c0 = (long *)(uVar36 & (ulong)local_2c0);
    plVar29 = local_2c0;
joined_r0x008484e4:
    if (plVar29 == (long *)0x0) {
      uVar42 = (uint)param_5[1];
      if (uVar42 < 0x41) {
        uVar36 = 0xffffffffffffffff;
        uVar37 = 0xffffffffffffffff >> (-uVar42 & 0x3f);
LAB_00848700:
        *param_5 = uVar37 & uVar36;
      }
      else {
        memset((void *)*param_5,-1,((ulong)uVar42 + 0x3f >> 6) << 3);
        uVar42 = (uint)param_5[1];
        uVar36 = *param_5;
        uVar37 = 0xffffffffffffffff >> (-uVar42 & 0x3f);
        if (uVar42 < 0x41) goto LAB_00848700;
        uVar42 = (int)((ulong)uVar42 + 0x3f >> 6) - 1;
        *(ulong *)(uVar36 + (ulong)uVar42 * 8) = *(ulong *)(uVar36 + (ulong)uVar42 * 8) & uVar37;
      }
      local_210._0_8_ = 0;
      local_210._8_8_ = local_210._8_8_ & 0xffffffff00000000;
      auVar49 = FUN_007d7788(*param_7,0x31,local_210,CONCAT71(uStack_2cf,local_2d0),local_2c8);
      if (local_210._0_8_ != 0) {
        FUN_00ef1b74(local_210);
      }
      cVar23 = '\x01';
      param_7[2] = param_2;
      *(undefined4 *)(param_7 + 3) = uVar45;
      *(undefined1 (*) [12])(param_7 + 4) = auVar49;
      goto LAB_008484f4;
    }
  }
  else {
LAB_008484c0:
    uVar44 = local_2b8;
    plVar29 = local_2c0;
    if (local_2b8 < 0x41) goto joined_r0x008484e4;
    iVar25 = FUN_00fd9f6c(&local_2c0);
    if (uVar44 - iVar25 < 0x41) {
      plVar29 = (long *)*local_2c0;
      goto joined_r0x008484e4;
    }
  }
  cVar23 = '\0';
  if (5 < param_8) goto LAB_008484f4;
  local_2b0 = *(long *)(param_2 + 0x40);
  if (local_2b0 != 0) {
    FUN_00ef4498(&local_2b0,local_2b0,2);
  }
  local_2a8 = *(undefined4 *)(param_2 + 0x3c);
  local_210 = FUN_0062f260(&local_2d0);
  if (local_210[0] == '\0') {
    iVar25 = FUN_00b44b5c();
  }
  else {
    iVar25 = FUN_005c814c();
  }
  uVar5 = local_210._8_8_;
  local_330 = local_210;
  uVar50 = (uint7)(in_stack_fffffffffffffc10 >> 8);
  auVar48 = local_210;
  switch(*(ushort *)(param_2 + 0x18)) {
  case 0x35:
  case 0x36:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x83:
  case 0x84:
    local_220 = (long *)0x0;
    local_218 = 1;
    local_210._8_4_ = 1;
    local_210._0_8_ = (void *)0x0;
    uVar36 = (ulong)uVar50 << 8;
    cVar23 = FUN_0084838c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_2c0,&local_220,
                          local_330,param_7,param_8 + 1,uVar36);
    if ((cVar23 == '\0') &&
       (cVar23 = FUN_0084838c(param_1,**(undefined8 **)(param_2 + 0x20),
                              (*(undefined8 **)(param_2 + 0x20))[1],&local_2c0,param_5,param_6,
                              param_7,param_8 + 1,uVar36 & 0xffffffffffffff00), cVar23 == '\0')) {
      if ((uint)param_6[1] < 0x41) {
        *param_6 = *param_6 & local_210._0_8_;
      }
      else {
        FUN_00fd925c(param_6,local_330);
      }
      if ((uint)param_5[1] < 0x41) {
        *param_5 = *param_5 & (ulong)local_220;
      }
      else {
        FUN_00fd925c(param_5,&local_220);
      }
LAB_00849694:
      if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_210._0_8_);
      }
      auVar11._8_8_ = local_210._8_8_;
      auVar11._0_8_ = local_210._0_8_;
      auVar48._8_8_ = local_210._8_8_;
      auVar48._0_8_ = local_210._0_8_;
      if ((0x40 < local_218) && (auVar48 = auVar11, local_220 != (long *)0x0)) {
        operator_delete__(local_220);
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
      }
      break;
    }
    goto LAB_00849418;
  default:
    if (*(ushort *)(param_2 + 0x18) < 0x113) {
      local_210._8_4_ = 1;
      local_1f8 = 1;
      local_210._0_8_ = 0;
      local_200 = 0;
      FUN_007c3ee8(&local_220,iVar25,0xffffffffffffffff,1);
      cVar23 = FUN_0084ae80(param_1,param_2,param_3,&local_220,param_4,local_330,param_7,param_8,
                            param_9);
      if (cVar23 != '\0') {
        if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
          operator_delete__(local_220);
        }
        FUN_007a2304(local_330);
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
        goto LAB_00848adc;
      }
      if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
        operator_delete__(local_220);
      }
      FUN_007a2304(local_330);
      auVar48._8_8_ = local_210._8_8_;
      auVar48._0_8_ = local_210._0_8_;
    }
    else if (*(code **)(*param_1 + 0x498) != (code *)&LAB_00844e0c) {
      cVar23 = (**(code **)(*param_1 + 0x498))
                         (param_1,param_2,param_3,&local_2c0,param_5,param_6,param_7,param_8);
      auVar48 = local_210;
      if (cVar23 != '\0') goto LAB_00848ad8;
    }
    break;
  case 0x74:
    cVar23 = FUN_007c3f24();
    if (cVar23 == '\0') {
      plVar29 = *(long **)(param_2 + 0x20);
      plVar3 = plVar29 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
      lVar33 = ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
      if (lVar33 >> 2 == 0) {
        plVar34 = plVar29;
LAB_0084aa3c:
        lVar38 = ((long)plVar3 - (long)plVar34 >> 3) * -0x3333333333333333;
        if (lVar38 == 2) {
          lVar38 = *plVar29;
LAB_0084ae40:
          if ((*plVar34 != lVar38) || ((int)plVar34[1] != (int)plVar29[1])) goto LAB_00849dd0;
          plVar34 = plVar34 + 5;
        }
        else {
          if (lVar38 == 3) {
            lVar38 = *plVar29;
            if ((*plVar34 != lVar38) || ((int)plVar34[1] != (int)plVar29[1])) goto LAB_00849dd0;
            plVar34 = plVar34 + 5;
            goto LAB_0084ae40;
          }
          if (lVar38 != 1) goto LAB_0084930c;
          lVar38 = *plVar29;
        }
        if ((*plVar34 == lVar38) && ((int)plVar34[1] == (int)plVar29[1])) goto LAB_0084930c;
      }
      else {
        lVar38 = *plVar29;
        iVar27 = (int)plVar29[1];
        plVar34 = plVar29 + 5;
        if ((lVar38 == plVar29[5]) && (iVar27 == (int)plVar29[6])) {
          plVar9 = plVar29;
          while( true ) {
            plVar32 = plVar9 + 0x14;
            plVar34 = plVar9 + 10;
            if ((plVar9[10] != lVar38) || ((int)plVar9[0xb] != iVar27)) break;
            plVar34 = plVar9 + 0xf;
            if ((plVar9[0xf] != lVar38) || ((int)plVar9[0x10] != iVar27)) break;
            plVar34 = plVar32;
            if (plVar32 == plVar29 + (lVar33 >> 2) * 0x14) goto LAB_0084aa3c;
            if ((*plVar32 != lVar38) || ((int)plVar9[0x15] != iVar27)) break;
            plVar34 = plVar9 + 0x19;
            plVar1 = plVar9 + 0x1a;
            if ((plVar9[0x19] != lVar38) || (plVar9 = plVar32, (int)*plVar1 != iVar27)) break;
          }
        }
      }
LAB_00849dd0:
      if (plVar3 != plVar34) {
        local_210._0_8_ = &local_200;
        local_210._8_8_ = 0x2000000000;
        if (0x20 < lVar33) {
          FUN_00ffe354(local_330,local_210._0_8_,lVar33,0x10);
        }
        plVar34 = (long *)(local_210._0_8_ + (local_210._8_8_ & 0xffffffff) * 2 * 8);
        for (; plVar29 != plVar3; plVar29 = plVar29 + 5) {
          if (plVar34 != (long *)0x0) {
            lVar38 = plVar29[1];
            *plVar34 = *plVar29;
            plVar34[1] = lVar38;
          }
          plVar34 = plVar34 + 2;
        }
        local_210._8_4_ = (int)lVar33 + local_210._8_4_;
        if (uVar42 != 0) {
          uVar44 = 0;
          lVar33 = 0;
          bVar22 = false;
          plVar29 = (long *)local_210._0_8_;
          do {
            cVar23 = FUN_007c4658(&local_2c0,uVar44);
            if ((cVar23 == '\0') && (*(short *)(*(long *)((long)plVar29 + lVar33) + 0x18) != 0x31))
            {
              local_328 = local_328 & 0xffffffffffffff00 |
                          (ulong)*(byte *)(*(long *)(*plVar29 + 0x28) +
                                          (ulong)*(uint *)(plVar29 + 1) * 0x10);
              auVar49 = FUN_007d7930(*param_7,local_328,
                                     *(undefined8 *)
                                      (*(long *)(*plVar29 + 0x28) +
                                       (ulong)*(uint *)(plVar29 + 1) * 0x10 + 8));
              *(long *)((long)plVar29 + lVar33) = auVar49._0_8_;
              uVar36 = 1L << (uVar44 & 0x3f);
              *(int *)((long)plVar29 + lVar33 + 8) = auVar49._8_4_;
              plVar29 = (long *)local_210._0_8_;
              if ((uint)param_5[1] < 0x41) {
                bVar22 = true;
                *param_5 = *param_5 | uVar36;
              }
              else {
                bVar22 = true;
                *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) =
                     *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) | uVar36;
              }
            }
            uVar44 = uVar44 + 1;
            lVar33 = lVar33 + 0x10;
          } while (uVar44 != uVar42);
          if (bVar22) {
            auVar49 = FUN_007e204c(*param_7,CONCAT71(uStack_2cf,local_2d0),local_2c8,&local_2b0,
                                   plVar29,local_210._8_8_ & 0xffffffff);
            auVar48._8_8_ = local_210._8_8_;
            auVar48._0_8_ = local_210._0_8_;
            param_7[2] = param_2;
            *(undefined4 *)(param_7 + 3) = uVar45;
            *(undefined1 (*) [12])(param_7 + 4) = auVar49;
            if ((long *)local_210._0_8_ != &local_200) {
              free((void *)local_210._0_8_);
              auVar48._8_8_ = local_210._8_8_;
              auVar48._0_8_ = local_210._0_8_;
            }
            goto LAB_00848ad8;
          }
        }
        if ((long *)local_210._0_8_ != &local_200) {
          free((void *)local_210._0_8_);
        }
      }
    }
LAB_0084930c:
    lVar33 = 0;
    uVar44 = 0;
    auVar48 = local_210;
    if (uVar42 != 0) {
      do {
        plVar29 = (long *)(*(long *)(param_2 + 0x20) + lVar33);
        local_210._0_8_ = *plVar29;
        local_210._8_8_ = plVar29[1];
        if (*(short *)(local_210._0_8_ + 0x18) == 0x31) {
          uVar36 = 1L << (uVar44 & 0x3f);
          if ((uint)param_5[1] < 0x41) {
            *param_5 = *param_5 | uVar36;
          }
          else {
            *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) =
                 *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) | uVar36;
          }
        }
        else {
          iVar27 = FUN_0071b450(local_330);
          if ((iVar27 == iVar25) &&
             ((cVar23 = FUN_007c8ad4(local_210._0_8_,local_210._8_8_), cVar23 != '\0' ||
              (cVar23 = FUN_007c8d98(local_210._0_8_,local_210._8_8_), cVar23 != '\0')))) {
            uVar36 = 1L << (uVar44 & 0x3f);
            if ((uint)param_6[1] < 0x41) {
              *param_6 = *param_6 | uVar36;
            }
            else {
              *(ulong *)(*param_6 + (ulong)(uVar44 >> 6) * 8) =
                   *(ulong *)(*param_6 + (ulong)(uVar44 >> 6) * 8) | uVar36;
            }
          }
        }
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
        uVar44 = uVar44 + 1;
        lVar33 = lVar33 + 0x28;
      } while (uVar44 != uVar42);
    }
    break;
  case 0x75:
    plVar29 = *(long **)(param_2 + 0x20);
    lVar38 = plVar29[6];
    uVar36 = plVar29[1];
    lVar41 = *plVar29;
    uVar44 = *(uint *)(plVar29 + 1);
    lVar33 = plVar29[5];
    sVar8 = *(short *)(plVar29[10] + 0x18);
    if ((sVar8 == 10) || (local_210._8_8_ = uVar5, sVar8 == 0x21)) {
      lVar39 = *(long *)(plVar29[10] + 0x50);
      cVar23 = FUN_007c46f8(lVar39 + 0x18,uVar42);
      if (cVar23 != '\0') {
        if (*(uint *)(lVar39 + 0x20) < 0x41) {
          uVar37 = *(ulong *)(lVar39 + 0x18);
        }
        else {
          uVar37 = **(ulong **)(lVar39 + 0x18);
        }
        cVar23 = FUN_007c4658(&local_2c0,uVar37 & 0xffffffff);
        if (cVar23 == '\0') {
          param_7[2] = param_2;
          *(undefined4 *)(param_7 + 3) = uVar45;
          param_7[4] = lVar41;
          *(uint *)(param_7 + 5) = uVar44;
          auVar48 = local_210;
          goto LAB_00848ad8;
        }
        local_210._8_4_ = local_2b8;
        uVar42 = (uint)uVar37;
        if (local_2b8 < 0x41) {
          uVar47 = 1L << (uVar42 & 0x3f);
          local_210._0_8_ = local_2c0;
          uVar30 = ~uVar47;
LAB_00849964:
          local_210._0_8_ = local_210._0_8_ & uVar30;
        }
        else {
          FUN_00fd8bd8(local_330,&local_2c0);
          uVar47 = 1L << (uVar42 & 0x3f);
          uVar30 = ~uVar47;
          if ((uint)local_210._8_4_ < 0x41) goto LAB_00849964;
          *(ulong *)(local_210._0_8_ + (ulong)(uVar42 >> 6) * 8) =
               *(ulong *)(local_210._0_8_ + (ulong)(uVar42 >> 6) * 8) & uVar30;
        }
        cVar23 = FUN_0084838c(param_1,lVar41,uVar36 & 0xffffffff00000000 | (ulong)uVar44,local_330,
                              param_5,param_6,param_7,param_8 + 1,
                              in_stack_fffffffffffffc10 & 0xffffffffffffff00);
        auVar15._8_8_ = local_210._8_8_;
        auVar15._0_8_ = local_210._0_8_;
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
        if (cVar23 == '\0') {
          if ((uint)param_5[1] < 0x41) {
            *param_5 = *param_5 & uVar30;
          }
          else {
            *(ulong *)(*param_5 + (ulong)(uVar42 >> 6) * 8) =
                 *(ulong *)(*param_5 + (ulong)(uVar42 >> 6) * 8) & uVar30;
          }
          if (*(short *)(lVar33 + 0x18) == 0x31) {
            if ((uint)param_5[1] < 0x41) {
              *param_5 = *param_5 | uVar47;
            }
            else {
              lVar41 = (uVar37 >> 6 & 0x3ffffff) * 8;
              *(ulong *)(*param_5 + lVar41) = *(ulong *)(*param_5 + lVar41) | uVar47;
            }
          }
          if ((uint)param_6[1] < 0x41) {
            *param_6 = *param_6 & uVar30;
          }
          else {
            *(ulong *)(*param_6 + (ulong)(uVar42 >> 6) * 8) =
                 *(ulong *)(*param_6 + (ulong)(uVar42 >> 6) * 8) & uVar30;
          }
          cVar23 = FUN_007c8ad4(lVar33,lVar38);
          if ((cVar23 != '\0') || (cVar23 = FUN_007c8d98(lVar33,lVar38), cVar23 != '\0')) {
            if ((uint)param_6[1] < 0x41) {
              *param_6 = *param_6 | uVar47;
            }
            else {
              lVar33 = (uVar37 >> 6 & 0x3ffffff) * 8;
              *(ulong *)(*param_6 + lVar33) = *(ulong *)(*param_6 + lVar33) | uVar47;
            }
          }
          auVar13._8_8_ = local_210._8_8_;
          auVar13._0_8_ = local_210._0_8_;
          auVar48._8_8_ = local_210._8_8_;
          auVar48._0_8_ = local_210._0_8_;
          if ((0x40 < (uint)local_210._8_4_) &&
             (auVar48 = auVar13, (long *)local_210._0_8_ != (long *)0x0)) {
            operator_delete__((void *)local_210._0_8_);
            auVar48._8_8_ = local_210._8_8_;
            auVar48._0_8_ = local_210._0_8_;
          }
          break;
        }
        if ((0x40 < (uint)local_210._8_4_) &&
           (auVar48 = auVar15, (long *)local_210._0_8_ != (long *)0x0)) {
          operator_delete__((void *)local_210._0_8_);
          auVar48._8_8_ = local_210._8_8_;
          auVar48._0_8_ = local_210._0_8_;
        }
        goto LAB_00848ad8;
      }
    }
    local_220 = (long *)0x0;
    local_218 = 1;
    local_210._8_4_ = 1;
    local_210._0_8_ = (void *)0x0;
    cVar23 = FUN_0084838c(param_1,lVar41,uVar36 & 0xffffffff00000000 | (ulong)uVar44,&local_2c0,
                          &local_220,local_330,param_7,param_8 + 1,
                          in_stack_fffffffffffffc10 & 0xffffffffffffff00);
    if (cVar23 == '\0') goto LAB_00849694;
LAB_00849418:
    if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_210._0_8_);
    }
    auVar14._8_8_ = local_210._8_8_;
    auVar14._0_8_ = local_210._0_8_;
    auVar48._8_8_ = local_210._8_8_;
    auVar48._0_8_ = local_210._0_8_;
    if ((0x40 < local_218) && (auVar48 = auVar14, local_220 != (long *)0x0)) {
      operator_delete__(local_220);
      auVar48._8_8_ = local_210._8_8_;
      auVar48._0_8_ = local_210._0_8_;
    }
    goto LAB_00848ad8;
  case 0x77:
    plVar29 = *(long **)(param_2 + 0x20);
    uVar7 = *(ushort *)(param_2 + 0x38);
    local_238 = *(undefined8 *)
                 (*(long *)(*plVar29 + 0x28) + (ulong)*(uint *)(plVar29 + 1) * 0x10 + 8);
    local_240 = (void *)CONCAT71(local_240._1_7_,
                                 *(undefined1 *)
                                  (*(long *)(*plVar29 + 0x28) + (ulong)*(uint *)(plVar29 + 1) * 0x10
                                  ));
    iVar25 = FUN_0062f3e0(&local_240);
    auVar48 = local_210;
    if (uVar7 == 0) break;
    iVar27 = 0;
    lVar33 = 0;
    while( true ) {
      uVar5 = *(undefined8 *)((long)plVar29 + lVar33);
      uVar6 = ((undefined8 *)((long)plVar29 + lVar33))[1];
      FUN_00fd9b30(&local_230,&local_2c0,iVar25,iVar27);
      in_stack_fffffffffffffc10 = in_stack_fffffffffffffc10 & 0xffffffffffffff00;
      local_218 = 1;
      local_220 = (long *)0x0;
      local_210._8_4_ = 1;
      local_210._0_8_ = (void *)0x0;
      cVar23 = FUN_0084838c(param_1,uVar5,uVar6,&local_230,&local_220,local_330,param_7,param_8 + 1,
                            in_stack_fffffffffffffc10);
      if (cVar23 != '\0') break;
      FUN_00fd98d0(param_5,&local_220,iVar27);
      FUN_00fd98d0(param_6,local_330,iVar27);
      if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_210._0_8_);
      }
      if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
        operator_delete__(local_220);
      }
      if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
        operator_delete__(local_230);
      }
      lVar33 = lVar33 + 0x28;
      iVar27 = iVar27 + iVar25;
      auVar48 = local_210;
      if (lVar33 == (ulong)(uVar7 - 1) * 0x28 + 0x28) goto LAB_00848b30;
      plVar29 = *(long **)(param_2 + 0x20);
    }
    if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_210._0_8_);
    }
    if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
      operator_delete__(local_220);
    }
    auVar17._8_8_ = local_210._8_8_;
    auVar17._0_8_ = local_210._0_8_;
    auVar48._8_8_ = local_210._8_8_;
    auVar48._0_8_ = local_210._0_8_;
    if ((0x40 < local_228) && (auVar48 = auVar17, local_230 != (void *)0x0)) {
      operator_delete__(local_230);
      auVar48._8_8_ = local_210._8_8_;
      auVar48._0_8_ = local_210._0_8_;
    }
    goto LAB_00848adc;
  case 0x78:
    puVar35 = *(undefined8 **)(param_2 + 0x20);
    lVar33 = puVar35[10];
    sVar8 = *(short *)(lVar33 + 0x18);
    if (sVar8 == 10 || sVar8 == 0x21) {
      lVar39 = puVar35[5];
      uVar44 = *(uint *)(puVar35 + 6);
      uVar5 = *puVar35;
      uVar6 = puVar35[1];
      uVar36 = puVar35[6];
      lVar41 = *(long *)(lVar39 + 0x28);
      lVar38 = (ulong)uVar44 * 0x10;
      local_258 = *(undefined8 *)(lVar41 + lVar38 + 8);
      local_260 = (long *)CONCAT71(local_260._1_7_,*(undefined1 *)(lVar41 + lVar38));
      iVar25 = FUN_0062f3e0(&local_260);
      lVar33 = *(long *)(lVar33 + 0x50);
      cVar23 = FUN_007c4758(lVar33 + 0x18,uVar42 - iVar25);
      auVar48 = local_210;
      if (cVar23 == '\0') {
        if (*(uint *)(lVar33 + 0x20) < 0x41) {
          uVar37 = *(ulong *)(lVar33 + 0x18);
        }
        else {
          uVar37 = **(ulong **)(lVar33 + 0x18);
        }
        FUN_00fd9b30(&local_250,&local_2c0,iVar25,uVar37 & 0xffffffff);
        in_stack_fffffffffffffc10 = in_stack_fffffffffffffc10 & 0xffffffffffffff00;
        local_240 = (void *)0x0;
        local_238 = CONCAT44(local_238._4_4_,1);
        local_228 = 1;
        local_230 = (void *)0x0;
        cVar24 = FUN_0084838c(param_1,lVar39,uVar36 & 0xffffffff00000000 | (ulong)uVar44,&local_250,
                              &local_240,&local_230,param_7,param_8 + 1,in_stack_fffffffffffffc10);
        cVar23 = '\x01';
        if (cVar24 == '\0') {
          local_218 = local_2b8;
          if (local_2b8 < 0x41) {
            local_220 = local_2c0;
          }
          else {
            FUN_00fd8bd8(&local_220,&local_2c0);
          }
          FUN_00845ae0(local_330,iVar25);
          FUN_00fd98d0(&local_220,local_330,uVar37 & 0xffffffff);
          if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_210._0_8_);
          }
          cVar24 = FUN_0084838c(param_1,uVar5,uVar6,&local_220,param_5,param_6,param_7,param_8 + 1,
                                in_stack_fffffffffffffc10 & 0xffffffffffffff00);
          if (cVar24 == '\0') {
            FUN_00fd98d0(param_5,&local_240,uVar37 & 0xffffffff);
            FUN_00fd98d0(param_6,&local_230,uVar37 & 0xffffffff);
            if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
              operator_delete__(local_220);
            }
            goto LAB_0084a0b0;
          }
joined_r0x0084adec:
          if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
            operator_delete__(local_220);
          }
        }
        goto LAB_008492ac;
      }
    }
    break;
  case 0x79:
    plVar29 = *(long **)(param_2 + 0x20);
    lVar33 = plVar29[5];
    uVar36 = plVar29[1];
    lVar38 = *plVar29;
    uVar44 = *(uint *)(plVar29 + 1);
    sVar8 = *(short *)(lVar33 + 0x18);
    if ((sVar8 == 10) || (sVar8 == 0x21)) {
      lVar39 = *(long *)(lVar38 + 0x28);
      lVar41 = (ulong)uVar44 * 0x10;
      local_210._8_8_ = *(undefined8 *)(lVar39 + lVar41 + 8);
      local_210[0] = *(undefined1 *)(lVar39 + lVar41);
      iVar25 = FUN_0062f3e0(local_330);
      lVar33 = *(long *)(lVar33 + 0x50);
      cVar23 = FUN_007c4758(lVar33 + 0x18,iVar25 - uVar42);
      auVar48._8_8_ = local_210._8_8_;
      auVar48._0_8_ = local_210._0_8_;
      if (cVar23 == '\0') {
        if (*(uint *)(lVar33 + 0x20) < 0x41) {
          uVar28 = (undefined4)*(undefined8 *)(lVar33 + 0x18);
        }
        else {
          uVar28 = (undefined4)**(undefined8 **)(lVar33 + 0x18);
        }
        FUN_00fda758(local_330,&local_2c0,iVar25);
        FUN_007c45bc(&local_240,local_330,uVar28);
        if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_210._0_8_);
        }
        local_230 = (void *)0x0;
        local_228 = 1;
        local_218 = 1;
        local_220 = (long *)0x0;
        cVar23 = FUN_0084838c(param_1,lVar38,uVar36 & 0xffffffff00000000 | (ulong)uVar44,&local_240,
                              &local_230,&local_220,param_7,param_8 + 1,
                              in_stack_fffffffffffffc10 & 0xffffffffffffff00);
        if (cVar23 == '\0') {
          FUN_00fd9b30(local_330,&local_230,uVar42,uVar28);
          FUN_007c43d0(param_5,local_330);
          if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_210._0_8_);
          }
          FUN_00fd9b30(local_330,&local_220,uVar42,uVar28);
          FUN_007c43d0(param_6,local_330);
          auVar20._8_8_ = local_210._8_8_;
          auVar20._0_8_ = local_210._0_8_;
          uVar42 = local_210._8_4_;
          goto joined_r0x00848e48;
        }
        if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
          operator_delete__(local_220);
        }
        if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
          operator_delete__(local_230);
        }
        auVar16._8_8_ = local_210._8_8_;
        auVar16._0_8_ = local_210._0_8_;
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
        if ((0x40 < (uint)local_238) && (auVar48 = auVar16, local_240 != (void *)0x0)) {
          operator_delete__(local_240);
          auVar48._8_8_ = local_210._8_8_;
          auVar48._0_8_ = local_210._0_8_;
        }
        goto LAB_00848adc;
      }
    }
    break;
  case 0x7a:
    auVar48 = FUN_008478c0(param_2);
    __src = auVar48._0_8_;
    FUN_00845ae0(&local_270,uVar42);
    FUN_00845ae0(&local_260,uVar42);
    uVar36 = 0;
    if (uVar42 != 0) {
      do {
        uVar44 = *(uint *)((long)__src + uVar36 * 4);
        if (-1 < (int)uVar44) {
          if (local_2b8 < 0x41) {
            plVar29 = local_2c0;
          }
          else {
            plVar29 = (long *)local_2c0[uVar36 >> 6 & 0x3ffffff];
          }
          if (((ulong)plVar29 & 1L << ((uint)uVar36 & 0x3f)) != 0) {
            if ((int)uVar44 < (int)uVar42) {
              uVar37 = 1L << (uVar44 & 0x3f);
              if (local_268 < 0x41) {
                local_270 = (long *)((ulong)local_270 | uVar37);
              }
              else {
                local_270[uVar44 >> 6] = local_270[uVar44 >> 6] | uVar37;
              }
            }
            else {
              uVar37 = 1L << (uVar44 - uVar42 & 0x3f);
              if ((uint)local_258 < 0x41) {
                local_260 = (long *)((ulong)local_260 | uVar37);
              }
              else {
                uVar44 = uVar44 - uVar42 >> 6;
                local_260[uVar44] = local_260[uVar44] | uVar37;
              }
            }
          }
        }
        uVar36 = uVar36 + 1;
      } while (uVar42 != (uint)uVar36);
    }
    local_250 = (long *)0x0;
    local_248 = 1;
    local_238 = CONCAT44(local_238._4_4_,1);
    local_228 = 1;
    local_218 = 1;
    local_240 = (void *)0x0;
    local_230 = (void *)0x0;
    local_220 = (long *)0x0;
    in_stack_fffffffffffffc10 = in_stack_fffffffffffffc10 & 0xffffffffffffff00;
    cVar23 = FUN_0084838c(param_1,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1],&local_270,&local_250,&local_240,
                          param_7,param_8 + 1,in_stack_fffffffffffffc10);
    if (cVar23 == '\0') {
      cVar23 = FUN_0084838c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_260,&local_230,
                            &local_220,param_7,param_8 + 1,
                            in_stack_fffffffffffffc10 & 0xffffffffffffff00);
      if (cVar23 == '\0') {
        __n = auVar48._8_8_ << 2;
        uVar36 = (long)__n >> 2;
        local_210._0_8_ = &local_200;
        local_210._8_8_ = 0x2000000000;
        if (0x20 < uVar36) {
          FUN_00ffe354(local_330,local_210._0_8_,uVar36,4);
        }
        if (__n != 0) {
          memcpy((void *)(local_210._0_8_ + (local_210._8_8_ & 0xffffffff) * 4),__src,__n);
        }
        local_210._8_4_ = (int)uVar36 + local_210._8_4_;
        if (uVar42 != 0) {
          uVar44 = 0;
          bVar4 = 1;
          lVar33 = 0;
          bVar10 = 0;
          bVar22 = true;
          do {
            puVar2 = (undefined4 *)(local_210._0_8_ + lVar33);
            uVar26 = *(uint *)(local_210._0_8_ + lVar33);
            if (-1 < (int)uVar26) {
              cVar23 = FUN_007c4658(&local_2c0,uVar44);
              if (cVar23 == '\0') {
LAB_00849c78:
                bVar21 = true;
                bVar10 = 1;
                *puVar2 = 0xffffffff;
              }
              else {
                if ((int)uVar26 < (int)uVar42) {
                  cVar23 = FUN_007c4658(&local_250,uVar26);
                  if (cVar23 != '\0') goto LAB_00849c78;
                  uVar40 = uVar26 - uVar42;
                }
                else {
                  uVar40 = uVar26 - uVar42;
                  cVar23 = FUN_007c4658(&local_230,uVar40);
                  if (cVar23 != '\0') goto LAB_00849c78;
                }
                bVar21 = uVar44 == uVar40;
                bVar4 = bVar4 & uVar26 == uVar44;
              }
              bVar22 = (bool)(bVar21 & bVar22);
            }
            uVar44 = uVar44 + 1;
            lVar33 = lVar33 + 4;
          } while (uVar44 != uVar42);
          if ((((bVar4 < bVar10) && (!bVar22)) && (*(char *)((long)param_7 + 9) == '\0')) &&
             (cVar23 = (**(code **)(*param_1 + 0x160))
                                 (param_1,local_210._0_8_,local_210._8_8_ & 0xffffffff,
                                  CONCAT71(uStack_2cf,local_2d0),local_2c8), cVar23 != '\0')) {
            puVar35 = *(undefined8 **)(param_2 + 0x20);
            auVar49 = FUN_007e6df8(*param_7,CONCAT71(uStack_2cf,local_2d0),local_2c8,&local_2b0,
                                   *puVar35,puVar35[1],puVar35[5],puVar35[6],local_210._0_8_,
                                   local_210._8_8_ & 0xffffffff);
            param_7[2] = param_2;
            *(undefined4 *)(param_7 + 3) = uVar45;
            *(undefined1 (*) [12])(param_7 + 4) = auVar49;
            if ((long *)local_210._0_8_ != &local_200) {
              free((void *)local_210._0_8_);
            }
            goto LAB_00849820;
          }
          uVar36 = 0;
          do {
            iVar25 = *(int *)((long)__src + uVar36 * 4);
            uVar44 = (uint)uVar36;
            uVar37 = uVar36 & 0xffffffff;
            if (iVar25 < 0) {
              uVar37 = 1L << (uVar44 & 0x3f);
              if ((uint)param_5[1] < 0x41) {
                *param_5 = *param_5 | uVar37;
              }
              else {
                *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) =
                     *(ulong *)(*param_5 + (ulong)(uVar44 >> 6) * 8) | uVar37;
              }
            }
            else if (iVar25 < (int)uVar42) {
              cVar23 = FUN_007c4658(&local_250,iVar25);
              if (cVar23 != '\0') {
                uVar30 = 1L << (uVar44 & 0x3f);
                if ((uint)param_5[1] < 0x41) {
                  *param_5 = *param_5 | uVar30;
                }
                else {
                  lVar33 = (uVar37 >> 6) * 8;
                  *(ulong *)(*param_5 + lVar33) = *(ulong *)(*param_5 + lVar33) | uVar30;
                }
              }
              cVar23 = FUN_007c4658(&local_240,iVar25);
              if (cVar23 != '\0') {
                uVar30 = 1L << (uVar44 & 0x3f);
                if ((uint)param_6[1] < 0x41) {
                  *param_6 = *param_6 | uVar30;
                }
                else {
                  lVar33 = (uVar37 >> 6) * 8;
                  *(ulong *)(*param_6 + lVar33) = *(ulong *)(*param_6 + lVar33) | uVar30;
                }
              }
            }
            else {
              cVar23 = FUN_007c4658(&local_230,iVar25 - uVar42);
              if (cVar23 != '\0') {
                uVar30 = 1L << (uVar44 & 0x3f);
                if ((uint)param_5[1] < 0x41) {
                  *param_5 = *param_5 | uVar30;
                }
                else {
                  lVar33 = (uVar37 >> 6) * 8;
                  *(ulong *)(*param_5 + lVar33) = *(ulong *)(*param_5 + lVar33) | uVar30;
                }
              }
              cVar23 = FUN_007c4658(&local_220,iVar25 - uVar42);
              if (cVar23 != '\0') {
                uVar30 = 1L << (uVar44 & 0x3f);
                if ((uint)param_6[1] < 0x41) {
                  *param_6 = *param_6 | uVar30;
                }
                else {
                  lVar33 = (uVar37 >> 6) * 8;
                  *(ulong *)(*param_6 + lVar33) = *(ulong *)(*param_6 + lVar33) | uVar30;
                }
              }
            }
            uVar36 = uVar36 + 1;
          } while (uVar42 != (uint)uVar36);
        }
        if ((long *)local_210._0_8_ != &local_200) {
          free((void *)local_210._0_8_);
        }
        if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
          operator_delete__(local_220);
        }
        if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
          operator_delete__(local_230);
        }
        if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
          operator_delete__(local_240);
        }
        if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
          operator_delete__(local_250);
        }
        if ((0x40 < (uint)local_258) && (local_260 != (long *)0x0)) {
          operator_delete__(local_260);
        }
        auVar12._8_8_ = local_210._8_8_;
        auVar12._0_8_ = local_210._0_8_;
        auVar48._8_8_ = local_210._8_8_;
        auVar48._0_8_ = local_210._0_8_;
        if ((0x40 < local_268) && (auVar48 = auVar12, local_270 != (long *)0x0)) {
          operator_delete__(local_270);
          auVar48._8_8_ = local_210._8_8_;
          auVar48._0_8_ = local_210._0_8_;
        }
        break;
      }
    }
LAB_00849820:
    if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
      operator_delete__(local_220);
    }
    if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
      operator_delete__(local_230);
    }
    if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
      operator_delete__(local_240);
    }
    if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
      operator_delete__(local_250);
    }
    if ((0x40 < (uint)local_258) && (local_260 != (long *)0x0)) {
      operator_delete__(local_260);
    }
    auVar48 = local_210;
    if ((0x40 < local_268) && (local_270 != (long *)0x0)) {
      operator_delete__(local_270);
      auVar48 = local_210;
    }
    goto LAB_00848ad8;
  case 0x7b:
    cVar23 = FUN_007c4658(&local_2c0,0);
    if (cVar23 == '\0') {
      cVar23 = '\x01';
      FUN_007c47d0(param_5);
      auVar49 = FUN_007d7930(*param_7,CONCAT71(uStack_2cf,local_2d0),local_2c8);
      param_7[2] = param_2;
      *(undefined4 *)(param_7 + 3) = uVar45;
      *(undefined1 (*) [12])(param_7 + 4) = auVar49;
      auVar48 = local_210;
      goto LAB_00848adc;
    }
    FUN_007c4868(param_5,((int)param_5[1] + 1) - uVar42);
    auVar48 = local_210;
    break;
  case 0x82:
    local_240 = (void *)0x0;
    local_238 = CONCAT44(local_238._4_4_,1);
    local_228 = 1;
    local_230 = (void *)0x0;
    uVar36 = (ulong)uVar50 << 8;
    cVar23 = FUN_0084838c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_2c0,&local_240,
                          &local_230,param_7,param_8 + 1,uVar36);
    if (cVar23 == '\0') {
      cVar23 = FUN_0084838c(param_1,**(undefined8 **)(param_2 + 0x20),
                            (*(undefined8 **)(param_2 + 0x20))[1],&local_2c0,param_5,param_6,param_7
                            ,param_8 + 1,uVar36 & 0xffffffffffffff00);
      if (cVar23 == '\0') {
        if ((uint)param_6[1] < 0x41) {
          *param_6 = *param_6 | (ulong)local_230;
        }
        else {
          FUN_00fd9360(param_6,&local_230);
        }
        if ((uint)param_5[1] < 0x41) {
          *param_5 = *param_5 & (ulong)local_240;
        }
        else {
          FUN_00fd925c(param_5,&local_240);
        }
        local_218 = (uint)param_6[1];
        if (local_218 < 0x41) {
          local_220 = (long *)*param_6;
        }
        else {
          FUN_00fd8bd8(&local_220,param_6);
        }
        FUN_007c4ae8(local_330,&local_220);
        if ((uint)param_5[1] < 0x41) {
          *param_5 = *param_5 & local_210._0_8_;
        }
        else {
          FUN_00fd925c(param_5,local_330);
        }
        auVar20 = local_210;
        uVar42 = local_210._8_4_;
joined_r0x00848e48:
        local_210 = auVar20;
        if ((0x40 < uVar42) && ((void *)local_210._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_210._0_8_);
        }
        goto LAB_00848e58;
      }
    }
LAB_00848aa8:
    if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
      operator_delete__(local_230);
    }
    auVar48 = local_210;
    if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
      operator_delete__(local_240);
      auVar48 = local_210;
    }
    goto LAB_00848ad8;
  case 0x95:
    local_2a0 = (void *)0x0;
    iVar25 = param_8 + 1;
    local_298 = 1;
    local_288 = 1;
    local_290 = (void *)0x0;
    uVar36 = (ulong)uVar50 << 8;
    cVar23 = FUN_0084838c(param_1,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1],&local_2c0,&local_2a0,&local_290,
                          param_7,iVar25,uVar36);
    if (cVar23 == '\0') {
      local_278 = local_2b8;
      if (local_2b8 < 0x41) {
        local_280 = local_2c0;
LAB_00848c10:
        local_270 = local_2c0;
        local_268 = local_2b8;
      }
      else {
        FUN_00fd8bd8(&local_280,&local_2c0);
        local_268 = local_2b8;
        if (local_2b8 < 0x41) goto LAB_00848c10;
        FUN_00fd8bd8(&local_270,&local_2c0);
      }
      local_258 = CONCAT44(local_258._4_4_,1);
      local_248 = 1;
      local_238 = CONCAT44(local_238._4_4_,1);
      local_228 = 1;
      local_260 = (long *)0x0;
      local_250 = (long *)0x0;
      local_240 = (void *)0x0;
      local_230 = (void *)0x0;
      uVar36 = uVar36 & 0xffffffffffffff00;
      cVar23 = FUN_0084838c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_280,&local_260,
                            &local_250,param_7,iVar25,uVar36);
      if (cVar23 == '\0') {
        cVar23 = FUN_0084838c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                              *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),&local_270,
                              &local_240,&local_230,param_7,iVar25,uVar36 & 0xffffffffffffff00);
        if (cVar23 == '\0') {
          local_218 = (uint)local_258;
          if ((uint)local_258 < 0x41) {
            local_220 = local_260;
          }
          else {
            FUN_00fd8bd8(&local_220,&local_260);
          }
          FUN_007c4b68(local_330,&local_220,&local_240);
          FUN_007c43d0(param_5,local_330);
          if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_210._0_8_);
          }
          if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
            operator_delete__(local_220);
          }
          local_218 = local_248;
          if (local_248 < 0x41) {
            local_220 = local_250;
          }
          else {
            FUN_00fd8bd8(&local_220,&local_250);
          }
          FUN_007c4b68(local_330,&local_220,&local_230);
          FUN_007c43d0(param_6,local_330);
          if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_210._0_8_);
          }
          if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
            operator_delete__(local_220);
          }
          if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
            operator_delete__(local_230);
          }
          if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
            operator_delete__(local_240);
          }
          if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
            operator_delete__(local_250);
          }
          if ((0x40 < (uint)local_258) && (local_260 != (long *)0x0)) {
            operator_delete__(local_260);
          }
          if ((0x40 < local_268) && (local_270 != (long *)0x0)) {
            operator_delete__(local_270);
          }
          if ((0x40 < local_278) && (local_280 != (long *)0x0)) {
            operator_delete__(local_280);
          }
          if ((0x40 < local_288) && (local_290 != (void *)0x0)) {
            operator_delete__(local_290);
          }
          auVar48 = local_210;
          if ((0x40 < local_298) && (local_2a0 != (void *)0x0)) {
            operator_delete__(local_2a0);
            auVar48 = local_210;
          }
          break;
        }
      }
      if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
        operator_delete__(local_230);
      }
      if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
        operator_delete__(local_240);
      }
      if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
        operator_delete__(local_250);
      }
      if ((0x40 < (uint)local_258) && (local_260 != (long *)0x0)) {
        operator_delete__(local_260);
      }
      if ((0x40 < local_268) && (local_270 != (long *)0x0)) {
        operator_delete__(local_270);
      }
      if ((0x40 < local_278) && (local_280 != (long *)0x0)) {
        operator_delete__(local_280);
      }
    }
    if ((0x40 < local_288) && (local_290 != (void *)0x0)) {
      operator_delete__(local_290);
    }
    auVar48 = local_210;
    if ((0x40 < local_298) && (local_2a0 != (void *)0x0)) {
      operator_delete__(local_2a0);
      auVar48 = local_210;
    }
    goto LAB_00848ad8;
  case 0x9c:
  case 0x9d:
  case 0x9f:
    cVar23 = FUN_0084838c(param_1,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1],&local_2c0,param_5,param_6,param_7,
                          param_8 + 1,(ulong)uVar50 << 8);
    auVar48 = local_210;
    if (cVar23 == '\0') {
      if (*(short *)(param_2 + 0x18) == 0x9d) {
        cVar23 = FUN_0084707c(&local_2c0,param_5);
        if (cVar23 != '\0') {
          local_210._0_8_ = *(long *)(param_2 + 0x40);
          lVar33 = *param_7;
          FUN_00620e6c(local_330);
          local_210._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          auVar49 = FUN_007e2ee4(lVar33,0,local_330,CONCAT71(uStack_2cf,local_2d0),local_2c8,0,0);
          auVar48._8_8_ = local_210._8_8_;
          auVar48._0_8_ = local_210._0_8_;
          param_7[2] = param_2;
          *(undefined4 *)(param_7 + 3) = uVar45;
          *(undefined1 (*) [12])(param_7 + 4) = auVar49;
          if (local_210._0_8_ != 0) {
            FUN_00ef1b74(local_330,local_210._0_8_);
            auVar48._8_8_ = local_210._8_8_;
            auVar48._0_8_ = local_210._0_8_;
          }
          goto LAB_00848adc;
        }
        FUN_0071b420(param_5);
        auVar48 = local_210;
      }
      break;
    }
LAB_00848ad8:
    cVar23 = '\x01';
    goto LAB_00848adc;
  case 0xa4:
  case 0xa5:
    plVar29 = *(long **)(param_2 + 0x20);
    local_240 = (void *)0x0;
    local_238 = CONCAT44(local_238._4_4_,1);
    local_228 = 1;
    local_230 = (void *)0x0;
    lVar41 = *plVar29;
    uVar44 = *(uint *)(plVar29 + 1);
    uVar36 = plVar29[1];
    lVar38 = *(long *)(lVar41 + 0x28);
    lVar33 = (ulong)uVar44 * 0x10;
    local_210._8_8_ = *(undefined8 *)(lVar38 + lVar33 + 8);
    local_210[0] = *(undefined1 *)(lVar38 + lVar33);
    uVar28 = FUN_0062f3e0(local_330);
    FUN_00fda758(&local_220,&local_2c0,uVar28);
    cVar23 = FUN_0084838c(param_1,lVar41,uVar36 & 0xffffffff00000000 | (ulong)uVar44,&local_220,
                          &local_240,&local_230,param_7,param_8 + 1,
                          in_stack_fffffffffffffc10 & 0xffffffffffffff00);
    if (cVar23 != '\0') {
LAB_00848a90:
      auVar18._8_8_ = local_210._8_8_;
      auVar18._0_8_ = local_210._0_8_;
      if ((0x40 < local_218) && (local_210 = auVar18, local_220 != (long *)0x0)) {
        operator_delete__(local_220);
      }
      goto LAB_00848aa8;
    }
    FUN_00fda678(local_330,&local_230,uVar42);
    FUN_007c43d0(param_6,local_330);
    if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_210._0_8_);
    }
    FUN_00fda678(local_330,&local_240,uVar42);
    FUN_007c43d0(param_5,local_330);
    if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_210._0_8_);
    }
    if (*(short *)(param_2 + 0x18) == 0xa5) {
      cVar23 = FUN_0084707c(&local_2c0,param_5);
      if (cVar23 != '\0') {
        local_210._0_8_ = *(undefined8 *)(param_2 + 0x40);
        lVar33 = *param_7;
        FUN_00620e6c(local_330);
        local_210._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar49 = FUN_007e2ee4(lVar33,0,local_330,CONCAT71(uStack_2cf,local_2d0),local_2c8,0,0);
        param_7[2] = param_2;
        *(undefined4 *)(param_7 + 3) = uVar45;
        *(undefined1 (*) [12])(param_7 + 4) = auVar49;
        if ((void *)local_210._0_8_ != (void *)0x0) {
          FUN_00ef1b74(local_330,local_210._0_8_);
        }
        goto LAB_00848a90;
      }
      FUN_0071b420(param_5);
    }
LAB_00848e58:
    if ((0x40 < local_218) && (local_220 != (long *)0x0)) {
      operator_delete__(local_220);
    }
    if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
      operator_delete__(local_230);
    }
    auVar48 = local_210;
    if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
      operator_delete__(local_240);
      auVar48 = local_210;
    }
    break;
  case 0xac:
    plVar29 = *(long **)(param_2 + 0x20);
    lVar33 = *plVar29;
    uVar44 = *(uint *)(plVar29 + 1);
    local_320 = plVar29[1];
    cVar23 = *(char *)(*(long *)(lVar33 + 0x28) + (ulong)uVar44 * 0x10);
    local_258 = *(undefined8 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar44 * 0x10 + 8);
    local_260 = (long *)CONCAT71(local_260._1_7_,cVar23);
    if (cVar23 == '\0') {
      cVar23 = FUN_00b44b3c(&local_260);
    }
    else {
      cVar23 = (byte)(cVar23 - 0xeU) < 0x69;
    }
    auVar48 = local_210;
    if (cVar23 != '\0') {
      uVar26 = FUN_0062f3e0();
      if (uVar26 == uVar42) {
        cVar23 = FUN_0084838c(param_1,lVar33,local_320 & 0xffffffff00000000 | (ulong)uVar44,
                              &local_2c0,param_5,param_6,param_7,param_8 + 1,
                              in_stack_fffffffffffffc10 & 0xffffffffffffff00);
        auVar48 = local_210;
        goto LAB_00848adc;
      }
      local_250 = (long *)0x0;
      local_248 = 1;
      local_238 = CONCAT44(local_238._4_4_,1);
      local_240 = (void *)0x0;
      FUN_00845ae0(&local_230,uVar26);
      uVar40 = 0;
      if (uVar26 != 0) {
        uVar40 = uVar42 / uVar26;
      }
      if (uVar42 == uVar40 * uVar26) {
        if (uVar42 != 0) {
          uVar43 = 0;
          do {
            cVar24 = FUN_007c4658(&local_2c0,uVar43);
            if (cVar24 != '\0') {
              uVar46 = 0;
              if (uVar40 != 0) {
                uVar46 = uVar43 / uVar40;
              }
              uVar36 = 1L << (uVar46 & 0x3f);
              if (local_228 < 0x41) {
                local_230 = (void *)((ulong)local_230 | uVar36);
              }
              else {
                *(ulong *)((long)local_230 + (ulong)(uVar46 >> 6) * 8) =
                     *(ulong *)((long)local_230 + (ulong)(uVar46 >> 6) * 8) | uVar36;
              }
            }
            uVar43 = uVar43 + 1;
          } while (uVar43 != uVar42);
        }
        local_320 = local_320 & 0xffffffff00000000 | (ulong)uVar44;
        in_stack_fffffffffffffc10 = in_stack_fffffffffffffc10 & 0xffffffffffffff00;
        cVar24 = FUN_0084838c(param_1,lVar33,local_320,&local_230,&local_240,&local_250,param_7,
                              param_8 + 1,in_stack_fffffffffffffc10);
        if (cVar24 != '\0') goto LAB_008492ac;
        pcVar31 = (char *)FUN_00a4f330(*(undefined8 *)(*param_7 + 0x20));
        if (*pcVar31 == '\0') {
          auVar48 = FUN_0062f260(&local_260);
          local_210 = auVar48;
          uVar28 = FUN_0062f470(local_330);
          FUN_00845ae0(&local_220,uVar28);
          if (uVar42 != 0) {
            uVar43 = 0;
            do {
              cVar24 = FUN_007c4658(&local_2c0,uVar43);
              if (cVar24 != '\0') {
                uVar46 = 0;
                if (uVar40 != 0) {
                  uVar46 = uVar43 / uVar40;
                }
                iVar27 = (uVar43 - uVar46 * uVar40) * iVar25;
                FUN_007c4868(&local_220,iVar27,iVar27 + iVar25);
              }
              uVar43 = uVar43 + 1;
            } while (uVar43 != uVar42);
          }
          local_210._0_8_ = 0;
          local_210._8_4_ = 1;
          local_1f8 = 1;
          local_200 = 0;
          cVar24 = FUN_0084f9c0(param_1,lVar33,local_320,&local_220,local_330,param_7,param_8 + 1,0)
          ;
          if (cVar24 != '\0') {
            FUN_007a2304(local_330);
            goto joined_r0x0084adec;
          }
          FUN_007a2304(local_330);
          auVar19._8_8_ = local_210._8_8_;
          auVar19._0_8_ = local_210._0_8_;
          if ((0x40 < local_218) && (local_210 = auVar19, local_220 != (long *)0x0)) {
            operator_delete__(local_220);
          }
        }
        local_340 = &local_250;
        uVar43 = 1;
        if (uVar26 != 0) {
          iVar25 = 0;
          uVar46 = uVar40;
          do {
            iVar27 = uVar43 - 1;
            cVar24 = FUN_007c4658(&local_230,iVar27);
            if (cVar24 != '\0') {
              cVar24 = FUN_007c4658(local_340,iVar27);
              if (cVar24 != '\0') {
                FUN_007c4868(param_6,iVar25,uVar46);
              }
              cVar24 = FUN_007c4658(&local_240,iVar27);
              if (cVar24 != '\0') {
                FUN_007c4868(param_5,iVar25,uVar46);
              }
            }
            bVar22 = uVar43 != uVar26;
            iVar25 = iVar25 + uVar40;
            uVar43 = uVar43 + 1;
            uVar46 = uVar46 + uVar40;
          } while (bVar22);
          goto LAB_00849fd8;
        }
        uVar40 = 0;
      }
      else {
LAB_00849fd8:
        uVar40 = 0;
        if (uVar42 != 0) {
          uVar40 = uVar26 / uVar42;
        }
        if (uVar26 != uVar40 * uVar42) goto LAB_0084a0b0;
      }
      local_340 = &local_250;
      if (uVar42 == 0) {
        cVar24 = FUN_0084838c(param_1,lVar33,local_320 & 0xffffffff00000000 | (ulong)uVar44,
                              &local_230,&local_240,local_340,param_7,param_8 + 1,
                              in_stack_fffffffffffffc10 & 0xffffffffffffff00);
        if (cVar24 == '\0') goto LAB_0084a0b0;
      }
      else {
        uVar26 = 1;
        iVar25 = 0;
        while( true ) {
          cVar24 = FUN_007c4658(&local_2c0,uVar26 - 1);
          if (cVar24 != '\0') {
            FUN_007c4868(&local_230,iVar25,iVar25 + uVar40);
          }
          bVar22 = uVar26 == uVar42;
          uVar26 = uVar26 + 1;
          if (bVar22) break;
          iVar25 = iVar25 + uVar40;
        }
        cVar24 = FUN_0084838c(param_1,lVar33,local_320 & 0xffffffff00000000 | (ulong)uVar44,
                              &local_230,&local_240,local_340,param_7,param_8 + 1,
                              in_stack_fffffffffffffc10 & 0xffffffffffffff00);
        if (cVar24 == '\0') {
          iVar25 = 0;
          uVar36 = 0;
          do {
            uVar44 = (uint)uVar36;
            cVar23 = FUN_007c4658(&local_2c0,uVar36);
            if (cVar23 != '\0') {
              FUN_00fd9b30(local_330,local_340,uVar40,iVar25);
              cVar23 = FUN_007c3f24(local_330);
              if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_210._0_8_);
              }
              if (cVar23 != '\0') {
                uVar37 = 1L << (uVar44 & 0x3f);
                if ((uint)param_6[1] < 0x41) {
                  *param_6 = *param_6 | uVar37;
                }
                else {
                  lVar33 = (uVar36 >> 6) * 8;
                  *(ulong *)(*param_6 + lVar33) = *(ulong *)(*param_6 + lVar33) | uVar37;
                }
              }
              FUN_00fd9b30(local_330,&local_240,uVar40,iVar25);
              cVar23 = FUN_007c3f24(local_330);
              if ((0x40 < (uint)local_210._8_4_) && ((void *)local_210._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_210._0_8_);
              }
              if (cVar23 != '\0') {
                uVar37 = 1L << (uVar44 & 0x3f);
                if ((uint)param_5[1] < 0x41) {
                  *param_5 = *param_5 | uVar37;
                }
                else {
                  lVar33 = (uVar36 >> 6) * 8;
                  *(ulong *)(*param_5 + lVar33) = *(ulong *)(*param_5 + lVar33) | uVar37;
                }
              }
            }
            uVar36 = (ulong)(uVar44 + 1);
            iVar25 = iVar25 + uVar40;
          } while (uVar44 + 1 != uVar42);
LAB_0084a0b0:
          if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
            operator_delete__(local_230);
          }
          if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
            operator_delete__(local_240);
          }
          auVar48 = local_210;
          if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
            operator_delete__(local_250);
            auVar48 = local_210;
          }
          break;
        }
      }
LAB_008492ac:
      if ((0x40 < local_228) && (local_230 != (void *)0x0)) {
        operator_delete__(local_230);
      }
      if ((0x40 < (uint)local_238) && (local_240 != (void *)0x0)) {
        operator_delete__(local_240);
      }
      auVar48 = local_210;
      if ((0x40 < local_248) && (local_250 != (long *)0x0)) {
        operator_delete__(local_250);
        auVar48 = local_210;
      }
      goto LAB_00848adc;
    }
  }
LAB_00848b30:
  if (local_2b8 < 0x41) {
    cVar23 = ((ulong)local_2c0 & (*param_5 ^ 0xffffffffffffffff)) == 0;
  }
  else {
    local_210 = auVar48;
    cVar23 = FUN_00fda2c8(&local_2c0,param_5);
    auVar48 = local_210;
  }
  local_210._8_8_ = auVar48._8_8_;
  if (cVar23 != '\0') {
    local_210._0_8_ = 0;
    local_210._8_8_ = local_210._8_8_ & 0xffffffff00000000;
    auVar49 = FUN_007d7788(*param_7,0x31,local_330,CONCAT71(uStack_2cf,local_2d0),local_2c8);
    if (local_210._0_8_ != 0) {
      FUN_00ef1b74(local_330);
    }
    auVar48._8_8_ = local_210._8_8_;
    auVar48._0_8_ = local_210._0_8_;
    param_7[2] = param_2;
    *(undefined4 *)(param_7 + 3) = uVar45;
    *(undefined1 (*) [12])(param_7 + 4) = auVar49;
  }
LAB_00848adc:
  local_210 = auVar48;
  if (local_2b0 != 0) {
    FUN_00ef1b74(&local_2b0);
  }
LAB_008484f4:
  if ((0x40 < local_2b8) && (local_2c0 != (long *)0x0)) {
    operator_delete__(local_2c0);
  }
  return cVar23;
}

