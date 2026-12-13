// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0087e864
// address: 0x87e864
// body: available
// range: 0x87e864-0x87f973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087e864(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  uint uVar7;
  long lVar10;
  long lVar11;
  char cVar6;
  int iVar8;
  int iVar9;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  byte bVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  void **ppvVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  short sVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  char local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  plVar14 = *(long **)(param_2 + 0x20);
  lVar28 = *plVar14;
  uVar18 = (ulong)*(uint *)(plVar14 + 1);
  uVar2 = *(uint *)(plVar14 + 6);
  lVar11 = uVar18 * 0x10;
  sVar3 = *(short *)(lVar28 + 0x18);
  local_60 = *(char *)(*(long *)(lVar28 + 0x28) + lVar11);
  local_58 = *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar11 + 8);
  uVar27 = plVar14[1];
  uVar23 = plVar14[6];
  lVar20 = plVar14[5];
  if ((sVar3 == 0x31) || (sVar25 = *(short *)(lVar20 + 0x18), sVar25 == 0x31)) {
    local_10 = *(void **)(param_2 + 0x40);
    uVar17 = *param_1;
    if (local_10 != (void *)0x0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar29 = FUN_007e2ee4(uVar17,0,&local_10,CONCAT71(uStack_5f,local_60),local_58,0,0);
    if (local_10 == (void *)0x0) {
      return auVar29;
    }
    FUN_00ef1b74(&local_10);
    return auVar29;
  }
  local_50 = (void *)0x0;
  local_48 = 1;
  local_38 = 1;
  local_40 = (void *)0x0;
  if (local_60 != '\0') {
    if (0x68 < (byte)(local_60 - 0xeU)) goto LAB_0087e908;
LAB_0087e9a0:
    auVar29 = FUN_0087c2dc(param_1,param_2);
    if (auVar29._0_8_ == 0) {
      cVar5 = FUN_007c9f50(lVar28,&local_50);
      cVar6 = FUN_007c9f50(lVar20,&local_40);
      if ((cVar6 == '\0') || (cVar5 == '\0')) {
        uVar27 = uVar27 & 0xffffffff00000000 | uVar18;
        lVar10 = FUN_007d25b8(*param_1,lVar28,uVar27);
        if (lVar10 != 0) goto LAB_0087e94c;
        goto joined_r0x0087e968;
      }
      goto LAB_0087ecd4;
    }
LAB_0087e9b0:
    uVar26 = local_38;
    goto LAB_0087e9bc;
  }
  cVar6 = FUN_00b44b3c(&local_60);
  if (cVar6 != '\0') goto LAB_0087e9a0;
LAB_0087e908:
  if ((sVar3 == 10) || (sVar3 == 0x21)) {
    lVar10 = *(long *)(lVar28 + 0x50);
    uVar26 = *(uint *)(lVar10 + 0x20);
    if (uVar26 < 0x41) {
      local_50 = (void *)(0xffffffffffffffffU >> (-uVar26 & 0x3f) & *(ulong *)(lVar10 + 0x18));
      local_48 = uVar26;
    }
    else {
      FUN_00fd8db0(&local_50,lVar10 + 0x18);
      sVar25 = *(short *)(lVar20 + 0x18);
    }
    bVar4 = true;
    bVar16 = *(byte *)(lVar28 + 0x1a) >> 3 & 1;
  }
  else {
    bVar4 = false;
    bVar16 = 0;
  }
  if ((sVar25 == 10) || (sVar25 == 0x21)) {
    lVar10 = *(long *)(lVar20 + 0x50);
    if ((local_38 < 0x41) && (uVar26 = *(uint *)(lVar10 + 0x20), uVar26 < 0x41)) {
      local_40 = (void *)(0xffffffffffffffffU >> (-uVar26 & 0x3f) & *(ulong *)(lVar10 + 0x18));
      local_38 = uVar26;
    }
    else {
      FUN_00fd8db0(&local_40,lVar10 + 0x18);
    }
    bVar22 = *(byte *)(lVar20 + 0x1a) >> 3 & 1;
    if ((!bVar4) || ((bVar22 ^ 1) <= bVar16)) {
      uVar27 = uVar27 & 0xffffffff00000000 | uVar18;
      lVar10 = FUN_007d25b8(*param_1,lVar28,uVar27);
      if (lVar10 != 0) {
        uVar23 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
        lVar10 = FUN_007d25b8(*param_1,lVar20,uVar23);
        if (lVar10 == 0) goto LAB_0087eae8;
      }
LAB_0087e970:
      uVar26 = local_38;
      if (local_38 < 0x41) {
        if (local_40 == (void *)0x0) goto LAB_0087e984;
        bVar4 = local_40 == (void *)0x1;
      }
      else {
        uVar7 = FUN_00fd9f6c(&local_40);
        if (uVar26 == uVar7) {
LAB_0087e984:
          auVar29._8_8_ = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
          auVar29._0_8_ = lVar20;
          goto LAB_0087e9bc;
        }
        iVar8 = FUN_00fd9f6c(&local_40);
        bVar4 = iVar8 == uVar26 - 1;
      }
      if (bVar4) {
        auVar29._8_8_ = uVar27 & 0xffffffff00000000 | uVar18;
        auVar29._0_8_ = lVar28;
        goto LAB_0087e9bc;
      }
      auVar29 = FUN_00875134(param_1,param_2);
      if (auVar29._0_8_ != 0) goto LAB_0087e9b0;
      cVar6 = FUN_007c3f24(&local_40);
      if (cVar6 == '\0') {
        uVar24 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
        cVar6 = FUN_0087281c(lVar20,uVar24,1);
        if (cVar6 != '\0') {
          uVar24 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
          cVar6 = FUN_007d0244(*param_1,lVar20,uVar24);
          if (cVar6 == '\0') goto LAB_0087efa4;
          bVar16 = 1;
          goto LAB_0087edf4;
        }
LAB_0087efa4:
        bVar16 = 1;
LAB_0087efac:
        if (bVar22 < bVar16) {
          local_18 = local_38;
          if (local_38 < 0x41) {
            local_20 = local_40;
          }
          else {
            FUN_00fd8bd8(&local_20,&local_40);
          }
          FUN_00868a08(&local_10,&local_20);
          cVar6 = FUN_007c3f70(&local_10);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if (cVar6 != '\0') {
            local_18 = local_38;
            if (local_38 < 0x41) {
              local_20 = local_40;
            }
            else {
              FUN_00fd8bd8(&local_20,&local_40);
            }
            FUN_00868a08(&local_10,&local_20);
            iVar8 = local_8 - 1;
            iVar9 = FUN_007c48c8(&local_10);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            local_10 = *(void **)(param_2 + 0x40);
            FUN_00620e6c(&local_10);
            local_8 = *(uint *)(param_2 + 0x3c);
            auVar30 = FUN_007e2ee4(*param_1,0,&local_10,CONCAT71(uStack_5f,local_60),local_58,0,0);
            uVar17 = *param_1;
            auVar29 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar28 + 0x28) + lVar11),
                                   *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar11 + 8));
            FUN_007e2ee4(uVar17,iVar8 - iVar9,&local_10,auVar29._0_8_,auVar29._8_8_,0,0);
            FUN_007e3d8c(uVar17,0x86,&local_10,CONCAT71(uStack_5f,local_60),local_58,lVar28,
                         uVar27 & 0xffffffff00000000 | uVar18);
            uVar19 = CONCAT71(uStack_5f,local_60);
            uVar13 = 0x36;
            goto LAB_0087eb40;
          }
        }
        if (bVar16 != 0) {
          uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar2;
          cVar6 = (**(code **)(*(long *)param_1[1] + 0x300))
                            ((long *)param_1[1],CONCAT71(uStack_5f,local_60),local_58,lVar20,uVar24)
          ;
          if (cVar6 != '\0') {
            FUN_007c49e4(&local_30);
            local_18 = local_28;
            if (local_28 < 0x41) {
              local_20 = local_30;
            }
            else {
              FUN_00fd8bd8(&local_20,&local_30);
            }
            FUN_00868a74(&local_10,&local_20,1);
            cVar6 = FUN_007c3f70(&local_10);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            if (cVar6 == '\0') {
              local_18 = local_28;
              if (local_28 < 0x41) {
                local_20 = local_30;
              }
              else {
                FUN_00fd8bd8(&local_20,&local_30);
              }
              FUN_0084721c(&local_10,&local_20,1);
              cVar6 = FUN_007c3f70(&local_10);
              if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                operator_delete__(local_10);
              }
              if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
              if (cVar6 == '\0') {
                if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
                  operator_delete__(local_30);
                }
                goto LAB_0087ebc0;
              }
              local_18 = local_28;
              if (local_28 < 0x41) {
                local_20 = local_30;
              }
              else {
                FUN_00fd8bd8(&local_20,&local_30);
              }
              FUN_0084721c(&local_10,&local_20,1);
              iVar8 = FUN_007c48c8(&local_10);
              iVar8 = (local_8 - 1) - iVar8;
              if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                operator_delete__(local_10);
              }
              if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
              uVar17 = 0x36;
            }
            else {
              local_18 = local_28;
              if (local_28 < 0x41) {
                local_20 = local_30;
              }
              else {
                FUN_00fd8bd8(&local_20,&local_30);
              }
              FUN_00868a74(&local_10,&local_20,1);
              iVar8 = FUN_007c48c8(&local_10);
              iVar8 = (local_8 - 1) - iVar8;
              if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                operator_delete__(local_10);
              }
              if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
              uVar17 = 0x35;
            }
            local_10 = *(void **)(param_2 + 0x40);
            uVar18 = uVar27 & 0xffffffff00000000 | uVar18;
            FUN_00620e6c(&local_10);
            uVar19 = *param_1;
            local_8 = *(uint *)(param_2 + 0x3c);
            FUN_007e2ee4(uVar19,iVar8,&local_10,CONCAT71(uStack_5f,local_60),local_58,0,0);
            auVar29 = FUN_007e3d8c(uVar19,0x86,&local_10,CONCAT71(uStack_5f,local_60),local_58,
                                   lVar28,uVar18);
            auVar29 = FUN_007e3d8c(*param_1,uVar17,&local_10,CONCAT71(uStack_5f,local_60),local_58,
                                   auVar29._0_8_,auVar29._8_8_,*param_1,lVar28,uVar18,0);
            cVar6 = FUN_007c4658(&local_40,local_38 - 1);
            if (cVar6 != '\0') {
              uVar17 = *param_1;
              auVar30 = FUN_007e2ee4(uVar17,0,&local_10,CONCAT71(uStack_5f,local_60),local_58,0,0);
              auVar30 = FUN_007e3d8c(uVar17,0x36,&local_10,CONCAT71(uStack_5f,local_60),local_58,
                                     auVar30._0_8_,auVar30._8_8_);
              auVar29._8_8_ = auVar29._8_8_ & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff;
              auVar29._0_8_ = auVar30._0_8_;
            }
            if (local_10 != (void *)0x0) {
              FUN_00ef1b74(&local_10);
            }
            if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
              operator_delete__(local_30);
              uVar26 = local_38;
              goto LAB_0087e9bc;
            }
            goto LAB_0087eb54;
          }
        }
        goto LAB_0087ebc0;
      }
      local_10 = *(void **)(param_2 + 0x40);
      ppvVar21 = &local_10;
      FUN_00620e6c(ppvVar21);
      uVar17 = *param_1;
      local_8 = *(uint *)(param_2 + 0x3c);
      auVar29 = FUN_007e2ee4(uVar17,0,ppvVar21,CONCAT71(uStack_5f,local_60),local_58,0,0);
      auVar29 = FUN_007e3d8c(uVar17,0x36,ppvVar21,CONCAT71(uStack_5f,local_60),local_58,
                             auVar29._0_8_,auVar29._8_8_);
      if (local_10 == (void *)0x0) goto LAB_0087eb54;
LAB_0087ef74:
      FUN_00ef1b74(ppvVar21);
      uVar26 = local_38;
      goto LAB_0087e9bc;
    }
LAB_0087ecd4:
    local_10 = *(void **)(param_2 + 0x40);
    uVar17 = *param_1;
    if (local_10 != (void *)0x0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(uint *)(param_2 + 0x3c);
    auVar29 = FUN_007e61a4(uVar17,0x37,&local_10,CONCAT71(uStack_5f,local_60),local_58,lVar28,lVar20
                          );
joined_r0x0087ed24:
    if (local_10 != (void *)0x0) {
      FUN_00ef1b74(&local_10);
      uVar26 = local_38;
      goto LAB_0087e9bc;
    }
  }
  else {
    uVar27 = uVar27 & 0xffffffff00000000 | uVar18;
    cVar6 = '\0';
    lVar10 = FUN_007d25b8(*param_1,lVar28,uVar27);
    if (lVar10 != 0) {
LAB_0087e94c:
      uVar23 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
      lVar10 = FUN_007d25b8(*param_1,lVar20,uVar23);
      if (lVar10 != 0) {
joined_r0x0087e968:
        if (cVar6 != '\0') {
          bVar22 = 0;
          goto LAB_0087e970;
        }
        goto LAB_0087eb8c;
      }
LAB_0087eae8:
      auVar30._8_8_ = uVar23;
      auVar30._0_8_ = lVar20;
      local_10 = *(void **)(param_2 + 0x40);
      uVar17 = *param_1;
      if (local_10 != (void *)0x0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      uVar19 = CONCAT71(uStack_5f,local_60);
      local_8 = *(uint *)(param_2 + 0x3c);
      uVar13 = 0x37;
LAB_0087eb40:
      auVar29 = FUN_007e3d8c(uVar17,uVar13,&local_10,uVar19,local_58,auVar30._0_8_,auVar30._8_8_);
      goto joined_r0x0087ed24;
    }
LAB_0087eb8c:
    auVar29 = FUN_00875134(param_1,param_2);
    if (auVar29._0_8_ != 0) goto LAB_0087e9b0;
    uVar24 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
    cVar6 = FUN_0087281c(lVar20,uVar24,1);
    if (cVar6 == '\0') {
LAB_0087ebc0:
      sVar3 = *(short *)(lVar28 + 0x18);
      if (sVar3 == 0x86) {
        uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar2;
        cVar6 = FUN_0087281c(lVar20,uVar24,1);
        if ((cVar6 != '\0') &&
           (cVar6 = FUN_0087281c(*(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30),1), cVar6 != '\0')
           ) {
          local_10 = *(void **)(param_2 + 0x40);
          uVar17 = *param_1;
          FUN_00620e6c(&local_10);
          local_8 = *(uint *)(param_2 + 0x3c);
          puVar1 = (undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28);
          auVar29 = FUN_007e3d8c(uVar17,0x86,&local_10,CONCAT71(uStack_5f,local_60),local_58,lVar20,
                                 uVar24,puVar1,*puVar1,
                                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30),0);
          if (local_10 != (void *)0x0) {
            FUN_00ef1b74(&local_10);
          }
          cVar6 = FUN_0087281c(auVar29._0_8_,auVar29._8_8_,0);
          if (cVar6 != '\0') {
            local_10 = *(void **)(param_2 + 0x40);
            uVar17 = *param_1;
            FUN_00620e6c(&local_10);
            local_8 = *(uint *)(param_2 + 0x3c);
            uVar13 = 0x37;
            uVar19 = CONCAT71(uStack_5f,local_60);
            auVar30 = **(undefined1 (**) [16])(lVar28 + 0x20);
            goto LAB_0087eb40;
          }
        }
        sVar3 = *(short *)(lVar28 + 0x18);
      }
      if ((((sVar3 != 0x86) ||
           (cVar6 = FUN_0087281c(*(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30),0), cVar6 == '\0')
           ) || (*(long *)(lVar28 + 0x30) == 0)) ||
         (*(long *)(*(long *)(lVar28 + 0x30) + 0x20) != 0)) {
        if (((*(short *)(lVar20 + 0x18) != 0x86) ||
            (cVar6 = FUN_0087281c(*(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x30),0), cVar6 == '\0'
            )) || ((*(long *)(lVar20 + 0x30) == 0 ||
                   (*(long *)(*(long *)(lVar20 + 0x30) + 0x20) != 0)))) {
          lVar11 = FUN_007d25b8(*param_1,lVar20,uVar24 & 0xffffffff00000000 | (ulong)uVar2);
          if (((lVar11 != 0) && (*(short *)(lVar28 + 0x18) == 0x35)) &&
             (lVar11 = FUN_007d25b8(*param_1,*(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                                    *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30)), lVar11 != 0))
          {
            if ((*(long *)(lVar28 + 0x30) != 0) && (*(long *)(*(long *)(lVar28 + 0x30) + 0x20) == 0)
               ) {
LAB_0087f814:
              local_30 = *(void **)(param_2 + 0x40);
              ppvVar21 = &local_30;
              FUN_00620e6c(ppvVar21);
              local_28 = *(uint *)(param_2 + 0x3c);
              uVar17 = *param_1;
              local_20 = *(void **)(lVar28 + 0x40);
              FUN_00620e6c(&local_20);
              local_18 = *(uint *)(lVar28 + 0x3c);
              auVar29 = FUN_007e3d8c(uVar17,0x37,&local_20,CONCAT71(uStack_5f,local_60),local_58,
                                     **(undefined8 **)(lVar28 + 0x20),
                                     (*(undefined8 **)(lVar28 + 0x20))[1]);
              local_10 = *(void **)(lVar20 + 0x40);
              uVar17 = *param_1;
              FUN_00620e6c(&local_10);
              local_8 = *(uint *)(lVar20 + 0x3c);
              FUN_007e3d8c(uVar17,0x37,&local_10,CONCAT71(uStack_5f,local_60),local_58,
                           *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30));
              auVar29 = FUN_007e3d8c(uVar17,0x35,ppvVar21,CONCAT71(uStack_5f,local_60),local_58,
                                     auVar29._0_8_,auVar29._8_8_);
              if (local_10 != (void *)0x0) {
                FUN_00ef1b74(&local_10);
              }
              if (local_20 != (void *)0x0) {
                FUN_00ef1b74(&local_20);
              }
              if (local_30 == (void *)0x0) {
                uVar26 = local_38;
                goto LAB_0087e9bc;
              }
              goto LAB_0087ef74;
            }
            for (lVar11 = *(long *)(lVar20 + 0x30); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20))
            {
              lVar10 = *(long *)(lVar11 + 0x10);
              if ((param_2 != lVar10) && (*(short *)(lVar10 + 0x18) == 0x37)) {
                plVar14 = *(long **)(lVar10 + 0x20);
                lVar15 = **(long **)(lVar28 + 0x20);
                lVar10 = *plVar14;
                if (*plVar14 == lVar20) {
                  if (uVar2 == *(uint *)(plVar14 + 1)) {
                    lVar10 = plVar14[5];
                  }
                  else {
                    lVar10 = lVar20;
                  }
                }
                if ((lVar15 == lVar10) ||
                   (((*(short *)(lVar10 + 0x18) == 0x35 &&
                     (lVar12 = FUN_007d25b8(*param_1,*(undefined8 *)
                                                      (*(long *)(lVar10 + 0x20) + 0x28),
                                            *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x30)),
                     lVar12 != 0)) && (lVar15 == **(long **)(lVar10 + 0x20))))) goto LAB_0087f814;
              }
            }
          }
          local_10 = *(void **)(param_2 + 0x40);
          FUN_00620e6c(&local_10);
          local_8 = *(uint *)(param_2 + 0x3c);
          auVar29 = FUN_0087e538(param_1,0x37,&local_10,lVar28,uVar27 & 0xffffffff00000000 | uVar18,
                                 lVar20,uVar24 & 0xffffffff00000000 | (ulong)uVar2,
                                 *(undefined2 *)(param_2 + 0x48));
          if (local_10 != (void *)0x0) {
            FUN_00ef1b74(&local_10);
          }
          uVar26 = local_38;
          if (auVar29._0_8_ == 0) {
            auVar29 = ZEXT816(0);
          }
          goto LAB_0087e9bc;
        }
        lVar28 = lVar20;
      }
      local_10 = *(void **)(param_2 + 0x40);
      uVar17 = *param_1;
      FUN_00620e6c(&local_10);
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar30 = FUN_007e3d8c(uVar17,0x37,&local_10,CONCAT71(uStack_5f,local_60),local_58,
                             **(undefined8 **)(lVar28 + 0x20),(*(undefined8 **)(lVar28 + 0x20))[1]);
      if (local_10 != (void *)0x0) {
        FUN_00ef1b74(&local_10);
      }
      local_10 = *(void **)(param_2 + 0x40);
      uVar17 = *param_1;
      FUN_00620e6c(&local_10);
      local_8 = *(uint *)(param_2 + 0x3c);
      uVar19 = CONCAT71(uStack_5f,local_60);
      uVar13 = 0x86;
      goto LAB_0087eb40;
    }
    uVar24 = uVar23 & 0xffffffff00000000 | (ulong)uVar2;
    cVar6 = FUN_007d0244(*param_1,lVar20,uVar24);
    if (cVar6 == '\0') goto LAB_0087ebc0;
    bVar16 = 0;
    bVar22 = 0;
LAB_0087edf4:
    if (local_60 == '\0') {
      cVar6 = FUN_00b44b3c(&local_60);
    }
    else {
      cVar6 = (byte)(local_60 - 0xeU) < 0x69;
    }
    if ((cVar6 != '\0') && (2 < *(int *)(param_1 + 2))) goto LAB_0087efac;
    local_10 = *(void **)(param_2 + 0x40);
    FUN_00620e6c(&local_10);
    local_8 = *(uint *)(param_2 + 0x3c);
    auVar29 = FUN_0086affc(param_1,lVar20,uVar24,&local_10);
    auVar30 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar28 + 0x28) + lVar11),
                           *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar11 + 8));
    auVar29 = FUN_007e06b4(*param_1,auVar29._0_8_,auVar29._8_8_,&local_10,auVar30._0_8_,
                           auVar30._8_8_);
    auVar29 = FUN_007e3d8c(*param_1,0x86,&local_10,CONCAT71(uStack_5f,local_60),local_58,lVar28,
                           uVar27 & 0xffffffff00000000 | uVar18,*param_1,auVar29,0);
    if (local_10 != (void *)0x0) {
      FUN_00ef1b74(&local_10);
      uVar26 = local_38;
      goto LAB_0087e9bc;
    }
  }
LAB_0087eb54:
  uVar26 = local_38;
LAB_0087e9bc:
  if ((0x40 < uVar26) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  return auVar29;
}

