// 功能：功能未能确认；可见对 memcmp、std::string::reserve 的调用。
// rea decompile_all
// name: FUN_00f23bbc
// address: 0xf23bbc
// body: available
// range: 0xf23bbc-0xf26f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23bbc(long *param_1,byte *param_2)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar9;
  uint uVar10;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *extraout_x1;
  byte *pbVar23;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  byte *extraout_x1_02;
  byte *extraout_x1_03;
  byte *extraout_x1_04;
  ulong uVar24;
  long *plVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  long *local_f0;
  char *local_e8;
  ulong local_e0;
  char *local_d8;
  undefined8 local_d0;
  byte *local_c8 [3];
  byte *local_b0;
  char **local_a8;
  undefined1 local_a0;
  undefined1 local_9f;
  string *local_98 [2];
  char local_88;
  undefined1 local_87;
  long *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_70 [4];
  char *local_50;
  uint local_48;
  undefined4 local_44;
  char local_40;
  undefined1 local_3f;
  
  if (*(char *)(**(long **)(param_2 + -0x18) + 8) != '\x0f') {
    local_50 = "Called function must be a pointer!";
    local_3f = 1;
    local_40 = '\x03';
    FUN_00f12934(*param_1,param_1 + 9,&local_50);
    lVar15 = *param_1;
    goto joined_r0x00f24850;
  }
  lVar15 = *(long *)(**(long **)(param_2 + -0x18) + 0x18);
  if (*(char *)(lVar15 + 8) != '\f') {
    local_50 = "Called function is not pointer to function type!";
    goto LAB_00f23c70;
  }
  if (lVar15 != *(long *)(param_2 + 0x40)) {
    local_50 = "Called function is not the same type as the call!";
    goto LAB_00f23c70;
  }
  if (*(uint *)(lVar15 + 8) >> 8 == 0) {
    uVar8 = FUN_007f1fe0(param_2);
    uVar10 = *(int *)(lVar15 + 0xc) - 1;
    if (uVar8 != uVar10) {
      local_50 = "Incorrect number of arguments passed to called function!";
      goto LAB_00f23c70;
    }
  }
  else {
    uVar8 = FUN_007f1fe0(param_2);
    uVar10 = *(int *)(lVar15 + 0xc) - 1;
    if (uVar8 < uVar10) {
      local_50 = "Called function requires more parameters than were provided!";
      goto LAB_00f23c70;
    }
  }
  if (uVar10 != 0) {
    uVar16 = 0;
    pbVar22 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    do {
      uVar8 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar8;
      plVar25 = *(long **)pbVar22;
      if (*plVar25 != *(long *)(*(long *)(lVar15 + 0x10) + uVar16 * 8)) {
        local_3f = 1;
        local_50 = "Call parameter type does not match function signature!";
        local_40 = '\x03';
        lVar26 = *param_1;
        lVar15 = *(long *)(*(long *)(lVar15 + 0x10) + uVar16 * 8);
        if (lVar26 == 0) {
          *(undefined1 *)(param_1 + 9) = 1;
          return;
        }
        FUN_01011af4(&local_50,lVar26);
        puVar17 = *(undefined1 **)(lVar26 + 0x18);
        if (puVar17 < *(undefined1 **)(lVar26 + 0x10)) {
          *(undefined1 **)(lVar26 + 0x18) = puVar17 + 1;
          *puVar17 = 10;
          lVar26 = *param_1;
        }
        else {
          FUN_0101f140(lVar26,10);
          lVar26 = *param_1;
        }
        *(undefined1 *)(param_1 + 9) = 1;
        if (lVar26 == 0) {
          return;
        }
        FUN_00f1304c(param_1,plVar25);
        if (lVar15 != 0) {
          lVar26 = *param_1;
          puVar17 = *(undefined1 **)(lVar26 + 0x18);
          if (puVar17 < *(undefined1 **)(lVar26 + 0x10)) {
            *(undefined1 **)(lVar26 + 0x18) = puVar17 + 1;
            *puVar17 = 0x20;
          }
          else {
            lVar26 = FUN_0101f140(lVar26,0x20);
          }
          FUN_00e6a750(lVar15,lVar26,0,0);
        }
        goto LAB_00f23c24;
      }
      pbVar22 = pbVar22 + 0x18;
    } while (uVar8 != uVar10);
  }
  local_108 = *(undefined8 *)(param_2 + 0x38);
  iVar9 = FUN_007f1fe0(param_2);
  local_100 = local_108;
  uVar10 = FUN_00e78cfc();
  if (iVar9 + 2U < uVar10) {
    local_50 = "Attribute after last parameter!";
    goto LAB_00f23c70;
  }
  cVar7 = FUN_00e784cc(&local_108,0xffffffff,0x2f);
  if ((cVar7 != '\0') &&
     ((lVar26 = FUN_00f0cba0(*(undefined8 *)(param_2 + -0x18)), *(char *)(lVar26 + 0x10) != '\0' ||
      (cVar7 = FUN_00e78644(lVar26 + 0x70,0x2f), cVar7 == '\0')))) {
    local_50 = "speculatable attribute may not apply to call sites";
    goto LAB_00f23c70;
  }
  FUN_00f17810(param_1,lVar15,local_108,param_2);
  lVar26 = -0x48;
  if (param_2[0x10] != 0x1d) {
    lVar26 = -0x18;
  }
  if ((char)param_2[0x17] < '\0') {
    lVar28 = FUN_00f0bbd4(param_2);
    if ((char)param_2[0x17] < '\0') {
      auVar31 = FUN_00f0bbd4(param_2);
      lVar18 = auVar31._0_8_ + auVar31._8_8_;
    }
    else {
      lVar18 = 0;
    }
    if ((int)(lVar18 - lVar28 >> 4) != 0) {
      if (-1 < (char)param_2[0x17]) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xf24398);
        (*pcVar5)();
      }
      lVar28 = FUN_00f0bbd4(param_2);
      iVar9 = *(int *)(lVar28 + 8);
      if (-1 < (char)param_2[0x17]) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xf244c4);
        (*pcVar5)();
      }
      auVar31 = FUN_00f0bbd4(param_2);
      lVar26 = lVar26 + (ulong)(uint)(*(int *)(auVar31._0_8_ + auVar31._8_8_ + -4) - iVar9) * -0x18;
    }
  }
  if (lVar26 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18 != 0) {
    lVar26 = FUN_005c7cf0(param_2);
    cVar7 = FUN_00ed1770(param_2,(int)(lVar26 - (long)(param_2 +
                                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff)
                                                      * -0x18) >> 3) * -0x55555555 + -1,0xb);
    if (cVar7 != '\0') {
      plVar25 = (long *)FUN_00f0dc8c(*(undefined8 *)
                                      (param_2 +
                                      (ulong)(*(int *)(lVar15 + 0xc) - 2) * 0x18 +
                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
      if (((char)plVar25[2] == '6') &&
         (local_80 = plVar25, (*(ushort *)((long)plVar25 + 0x12) >> 5 & 1) == 0)) {
        local_50 = "inalloca argument for call has mismatched alloca";
LAB_00f24018:
        local_3f = 1;
        local_40 = '\x03';
        FUN_00f16938(param_1,&local_50,&local_80,param_2);
        return;
      }
    }
  }
  iVar9 = *(int *)(lVar15 + 0xc);
  if (iVar9 == 1) {
    if (*(uint *)(lVar15 + 8) >> 8 != 0) {
LAB_00f24620:
      uVar10 = 0;
      bVar3 = false;
      bVar6 = false;
      goto LAB_00f240a8;
    }
  }
  else {
    lVar26 = 0;
    iVar14 = 0;
    do {
      cVar7 = FUN_00ed1770(param_2,iVar14,0x37);
      if (cVar7 != '\0') {
        lVar28 = *(long *)(param_2 + lVar26 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18
                          );
        plVar25 = (long *)FUN_00f0dc8c(lVar28);
        if ((char)plVar25[2] != '6') {
          if (*(char *)(lVar28 + 0x10) == '\x11') {
            cVar7 = FUN_00ec4d58(lVar28);
            if (cVar7 != '\0') goto LAB_00f23fa4;
            lVar15 = *param_1;
            local_50 = "swifterror argument for call has mismatched parameter";
          }
          else {
            lVar15 = *param_1;
            local_50 = "swifterror argument should come from an alloca or parameter";
          }
          local_3f = 1;
          local_40 = '\x03';
          if (lVar15 != 0) {
            FUN_01011af4(&local_50,lVar15);
            puVar17 = *(undefined1 **)(lVar15 + 0x18);
            if (puVar17 < *(undefined1 **)(lVar15 + 0x10)) {
              *(undefined1 **)(lVar15 + 0x18) = puVar17 + 1;
              *puVar17 = 10;
            }
            else {
              FUN_0101f140(lVar15,10);
            }
          }
          *(undefined1 *)(param_1 + 9) = 1;
          if (*param_1 == 0) {
            return;
          }
          FUN_00f1304c(param_1,lVar28);
          goto LAB_00f23c24;
        }
        local_80 = plVar25;
        if ((*(ushort *)((long)plVar25 + 0x12) >> 6 & 1) == 0) {
          local_50 = "swifterror argument for call has mismatched alloca";
          goto LAB_00f24018;
        }
      }
LAB_00f23fa4:
      iVar14 = iVar14 + 1;
      lVar26 = lVar26 + 0x18;
    } while (iVar14 != iVar9 + -1);
    if (*(uint *)(lVar15 + 8) >> 8 != 0) {
      if (*(int *)(lVar15 + 0xc) == 1) goto LAB_00f24620;
      bVar3 = false;
      bVar6 = false;
      uVar8 = 0;
      do {
        cVar7 = FUN_00e78750(&local_108,uVar8,0x13);
        if (cVar7 != '\0') {
          bVar6 = true;
        }
        uVar27 = uVar8 + 1;
        cVar7 = FUN_00e78750(&local_108,uVar8,0x26);
        uVar10 = *(int *)(lVar15 + 0xc) - 1;
        if (cVar7 != '\0') {
          bVar3 = true;
        }
        uVar8 = uVar27;
      } while (uVar27 < uVar10);
LAB_00f240a8:
      for (; uVar8 = FUN_007f1fe0(param_2), uVar10 < uVar8; uVar10 = uVar10 + 1) {
        uVar30 = **(undefined8 **)
                   (param_2 +
                   (ulong)uVar10 * 0x18 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        local_80 = (long *)FUN_00e78454(&local_108,uVar10);
        FUN_00f172d8(param_1,local_80,uVar30,param_2);
        cVar7 = FUN_00e77b50(&local_80,0x13);
        if (cVar7 != '\0') {
          if (bVar6) {
            local_50 = "More than one parameter has attribute nest!";
            goto LAB_00f23c70;
          }
          bVar6 = true;
        }
        cVar7 = FUN_00e77b50(&local_80,0x26);
        if (cVar7 != '\0') {
          if (bVar3) {
            local_50 = "More than one parameter has attribute returned!";
            goto LAB_00f23c70;
          }
          cVar7 = FUN_00f04bd0(uVar30,**(undefined8 **)(lVar15 + 0x10));
          if (cVar7 == '\0') {
            local_50 = "Incompatible argument and return types for \'returned\' attribute";
            goto LAB_00f23c70;
          }
          bVar3 = true;
        }
        lVar26 = *(long *)(param_2 + -0x18);
        if ((((lVar26 == 0) || (*(char *)(lVar26 + 0x10) != '\0')) ||
            (*(int *)(lVar26 + 0x24) != 0x54)) &&
           (cVar7 = FUN_00e77b50(&local_80,0x36), cVar7 != '\0')) {
          local_50 = "Attribute \'sret\' cannot be used for vararg call arguments!";
          goto LAB_00f23c70;
        }
        cVar7 = FUN_00e77b50(&local_80,0xb);
        if ((cVar7 != '\0') && (iVar9 = FUN_007f1fe0(param_2), uVar10 != iVar9 - 1U)) {
          local_50 = "inalloca isn\'t on the last argument!";
          goto LAB_00f23c70;
        }
      }
    }
  }
  if ((*(long *)(param_2 + -0x18) == 0) || (*(char *)(*(long *)(param_2 + -0x18) + 0x10) != '\0')) {
LAB_00f24210:
    lVar26 = *(long *)(lVar15 + 0x10);
    plVar25 = (long *)(lVar26 + (ulong)*(uint *)(lVar15 + 0xc) * 8);
    if (plVar25 != (long *)(lVar26 + 8)) {
      cVar7 = *(char *)(*(long *)(lVar26 + 8) + 8);
      if (cVar7 == '\b') {
LAB_00f245a4:
        local_50 = "Function has metadata parameter but isn\'t an intrinsic";
      }
      else {
        plVar1 = (long *)(lVar26 + 0x10);
        while (cVar7 != '\n') {
          if (plVar1 == plVar25) goto LAB_00f2426c;
          cVar7 = *(char *)(*plVar1 + 8);
          if (cVar7 == '\b') goto LAB_00f245a4;
          plVar1 = plVar1 + 1;
        }
        local_50 = "Function has token parameter but isn\'t an intrinsic";
      }
LAB_00f23c70:
      local_3f = 1;
      local_40 = '\x03';
      FUN_00f16180(param_1,&local_50,param_2);
      return;
    }
  }
  else {
    auVar31 = FUN_00f0c9c8();
    if ((auVar31._8_8_ < 5) || (iVar9 = memcmp(auVar31._0_8_,"llvm.",5), iVar9 != 0))
    goto LAB_00f24210;
  }
LAB_00f2426c:
  lVar26 = *(long *)(param_2 + -0x18);
  if ((lVar26 == 0) || (*(char *)(lVar26 + 0x10) != '\0')) {
    if (*(char *)(**(long **)(lVar15 + 0x10) + 8) == '\n') {
      local_3f = 1;
      local_50 = "Return type cannot be token for indirect call!";
      local_40 = '\x03';
      FUN_00f12934(*param_1,param_1 + 9,&local_50);
      return;
    }
  }
  else {
    uVar10 = *(uint *)(lVar26 + 0x24);
    if (uVar10 != 0) {
      local_f8 = lVar26;
      cVar7 = FUN_00ec8d54(lVar26);
      if (cVar7 != '\0') {
        local_50 = &local_40;
        lVar15 = *(long *)(local_f8 + 0x18);
        uVar8 = *(uint *)(lVar15 + 8);
        local_44 = 8;
        local_48 = 0;
        FUN_00ec5b34(uVar10,&local_50);
        local_80 = local_70;
        local_78 = 0;
        uStack_74 = 4;
        local_e0 = (ulong)local_48;
        local_e8 = local_50;
        cVar7 = FUN_00ec6dd4(**(undefined8 **)(lVar15 + 0x10),&local_e8,&local_80);
        if (cVar7 == '\0') {
          iVar9 = *(int *)(lVar15 + 0xc);
          uVar27 = 0;
          if (iVar9 != 1) {
            do {
              uVar27 = uVar27 + 1;
              cVar7 = FUN_00ec6dd4(*(undefined8 *)(*(long *)(lVar15 + 0x10) + (ulong)uVar27 * 8),
                                   &local_e8,&local_80);
              if (cVar7 != '\0') {
                local_98[0] = (string *)0x12ff030;
                goto LAB_00f2474c;
              }
            } while (iVar9 - 1U != uVar27);
          }
          if (uVar8 >> 8 == 0) {
            cVar7 = FUN_00ec735c(0,&local_e8);
            if (cVar7 == '\0') goto LAB_00f247a4;
            local_98[0] = (string *)0x12ff090;
          }
          else {
            cVar7 = FUN_00ec735c(1,&local_e8);
            if (cVar7 == '\0') {
LAB_00f247a4:
              if (local_e0 == 0) {
                FUN_00ec5998((string *)&local_f0,uVar10,local_80,local_78);
                plVar25 = local_f0;
                pbVar22 = (byte *)local_f0[-3];
                auVar31 = FUN_00f0c9c8(local_f8);
                pbVar23 = auVar31._8_8_;
                if ((pbVar23 == pbVar22) &&
                   ((pbVar23 == (byte *)0x0 ||
                    (iVar9 = memcmp(plVar25,auVar31._0_8_,(size_t)pbVar23), iVar9 == 0)))) {
                  auVar31 = FUN_00f12d40(param_2);
                  puVar20 = auVar31._8_8_;
LAB_00f249dc:
                  do {
                    pbVar23 = auVar31._8_8_;
                    puVar29 = auVar31._0_8_;
                    if (puVar20 == puVar29) goto LAB_00f24b64;
                    plVar25 = (long *)*puVar29;
                    if ((char)plVar25[2] != '\x13') goto LAB_00f249f8;
                    lVar15 = FUN_00ed1584(param_2);
                    pbVar22 = (byte *)plVar25[3];
                    if (0x1a < *pbVar22 - 4) {
                      FUN_00f159c4(local_98,param_1 + 0x27,pbVar22);
                      pbVar23 = extraout_x1;
                      if (local_88 != '\0') {
                        bVar2 = *pbVar22;
                        pbVar23 = (byte *)(ulong)bVar2;
                        if ((byte)(bVar2 - 1) < 2) {
                          plVar25 = *(long **)(pbVar22 + 0x80);
                          if (plVar25 == (long *)0x0) {
                            plVar25 = (long *)*param_1;
                            local_87 = 1;
                            local_98[0] = (string *)0x12fc418;
                            local_88 = '\x03';
                            if (plVar25 != (long *)0x0) {
                              FUN_01011af4(local_98,plVar25);
                              puVar17 = (undefined1 *)plVar25[3];
                              if (puVar17 < (undefined1 *)plVar25[2]) {
                                plVar25[3] = (long)(puVar17 + 1);
                                *puVar17 = 10;
                              }
                              else {
                                FUN_0101f140(plVar25,10);
                              }
                            }
                            pbVar23 = (byte *)0x1;
                            *(undefined1 *)(param_1 + 9) = 1;
                            if (*param_1 != 0) {
                              FUN_00f13df8(param_1,pbVar22);
                              pbVar23 = extraout_x1_04;
                            }
                          }
                          else if (*(char *)(*plVar25 + 8) == '\b') {
                            lVar15 = *param_1;
                            local_87 = 1;
                            local_98[0] = (string *)0x12fc430;
                            local_88 = '\x03';
                            if (lVar15 != 0) {
                              FUN_01011af4(local_98,lVar15);
                              puVar17 = *(undefined1 **)(lVar15 + 0x18);
                              if (puVar17 < *(undefined1 **)(lVar15 + 0x10)) {
                                *(undefined1 **)(lVar15 + 0x18) = puVar17 + 1;
                                *puVar17 = 10;
                              }
                              else {
                                FUN_0101f140(lVar15,10);
                              }
                            }
                            lVar15 = *param_1;
                            *(undefined1 *)(param_1 + 9) = 1;
                            pbVar23 = pbVar22;
joined_r0x00f251c0:
                            if (lVar15 != 0) {
                              FUN_00f13df8(param_1);
                              FUN_00f1304c(param_1,plVar25);
                              pbVar23 = extraout_x1_02;
                            }
                          }
                          else if (bVar2 == 2) {
                            local_b0 = pbVar22;
                            if (lVar15 != 0) {
                              bVar2 = *(byte *)(plVar25 + 2);
                              if (bVar2 < 0x18) {
                                if (bVar2 == 0x12) {
                                  lVar26 = plVar25[7];
                                  goto LAB_00f24a94;
                                }
                                if (bVar2 == 0x11) {
                                  lVar26 = plVar25[3];
                                  goto LAB_00f24a94;
                                }
                              }
                              else {
                                if (plVar25[5] == 0) {
                                  pbVar22 = (byte *)*param_1;
                                  local_87 = 1;
                                  local_98[0] = (string *)0x12ff168;
                                  local_88 = '\x03';
                                  if (pbVar22 != (byte *)0x0) {
                                    FUN_01011af4(local_98,pbVar22);
                                    puVar17 = *(undefined1 **)(pbVar22 + 0x18);
                                    if (puVar17 < *(undefined1 **)(pbVar22 + 0x10)) {
                                      *(undefined1 **)(pbVar22 + 0x18) = puVar17 + 1;
                                      *puVar17 = 10;
                                    }
                                    else {
                                      FUN_0101f140(pbVar22,10);
                                    }
                                  }
                                  lVar15 = *param_1;
                                  *(undefined1 *)(param_1 + 9) = 1;
                                  pbVar23 = local_b0;
                                  goto joined_r0x00f251c0;
                                }
                                lVar26 = *(long *)(plVar25[5] + 0x38);
LAB_00f24a94:
                                if (lVar15 == lVar26) goto LAB_00f249f8;
                              }
                              local_87 = 1;
                              local_98[0] = (string *)0x12ff198;
                              local_88 = '\x03';
                              FUN_00f15b04(param_1,local_98,&local_b0);
                              auVar31._8_8_ = extraout_x1_00;
                              auVar31._0_8_ = puVar29 + 3;
                              goto LAB_00f249dc;
                            }
                            local_87 = 1;
                            local_98[0] = (string *)0x12ff138;
                            local_88 = '\x03';
                            FUN_00f15b04(param_1,local_98,&local_b0);
                            pbVar23 = extraout_x1_03;
                          }
                        }
                      }
LAB_00f249f8:
                      auVar31._8_8_ = pbVar23;
                      auVar31._0_8_ = puVar29 + 3;
                      goto LAB_00f249dc;
                    }
                    FUN_00f1ccfc(param_1,pbVar22);
                    auVar31._8_8_ = extraout_x1_01;
                    auVar31._0_8_ = puVar29 + 3;
                  } while( true );
                }
                local_b0 = &DAT_0140e830;
                std::string::reserve((string *)&local_b0,local_f0[-3] + 0x44);
                std::string::append((string *)&local_b0,
                                    "Intrinsic name not mangled correctly for type arguments! Should be: "
                                    ,0x44);
                std::string::append((string *)&local_b0,(string *)&local_f0);
                local_88 = '\x04';
                local_87 = 1;
                local_98[0] = (string *)&local_b0;
                FUN_00f16370(param_1,local_98,&local_f8);
                if (local_b0 + -0x18 != (byte *)&std::string::_Rep::_S_empty_rep_storage) {
                  FUN_00f121c8(local_b0 + -0x18,local_98);
                }
                goto LAB_00f24970;
              }
              local_98[0] = (string *)0x12ff0c8;
            }
            else {
              local_98[0] = (string *)0x12ff058;
            }
          }
        }
        else {
          local_98[0] = (string *)0x12ff008;
        }
LAB_00f2474c:
        local_87 = 1;
        local_88 = '\x03';
        FUN_00f16370(param_1,local_98,&local_f8);
        goto LAB_00f24760;
      }
      local_3f = 1;
      local_50 = "Intrinsic functions should never be defined!";
      local_40 = '\x03';
      FUN_00f16370(param_1,&local_50,&local_f8);
    }
  }
  goto LAB_00f24284;
LAB_00f24b64:
  if (uVar10 == 0x78) {
    if (*(char *)(*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18)
                 + 0x10) != '\r') {
      local_98[0] = (string *)0x12ff650;
      goto LAB_00f24c94;
    }
    goto LAB_00f24bc0;
  }
  if (uVar10 < 0x79) {
    if (uVar10 < 0x51) {
      if (uVar10 < 0x39) {
        if (uVar10 == 0x23) {
          if (*(char *)(*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)
                       + 0x10) != '\x13') {
            local_98[0] = (string *)0x12ff2a8;
            goto LAB_00f24c94;
          }
          FUN_00229dd0(param_1,"declare",7,param_2);
        }
        else if (uVar10 < 0x24) {
          if (uVar10 == 0x1f) {
LAB_00f24c54:
            if (*(char *)(*(long *)(param_2 +
                                   ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18) +
                         0x10) != '\r') {
              local_98[0] = (string *)0x12ff210;
              goto LAB_00f24c94;
            }
          }
          else if (uVar10 < 0x20) {
            if (uVar10 == 0x15) {
              lVar15 = FUN_00f0cba0(*(undefined8 *)
                                     (param_2 +
                                     ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x48))
              ;
              if (*(char *)(lVar15 + 0x10) != '\x0f') {
                if (((*(char *)(lVar15 + 0x10) == '\x03') && ((*(byte *)(lVar15 + 0x50) & 1) != 0))
                   && (cVar7 = FUN_00ec8d54(), cVar7 == '\0')) {
                  switch(*(byte *)(lVar15 + 0x20) & 0xf) {
                  case 0:
                  case 1:
                  case 3:
                  case 5:
                  case 6:
                  case 7:
                  case 8:
                    if ((*(byte *)(lVar15 + 0x50) >> 1 & 1) == 0) {
                      if (1 < (byte)(*(char *)(*(long *)(lVar15 + -0x18) + 0x10) - 6U)) {
                        lVar15 = *param_1;
                        local_98[0] = (string *)0x1300670;
                        goto LAB_00f24c3c;
                      }
                      goto LAB_00f24bc0;
                    }
                    break;
                  case 2:
                  case 4:
                  case 9:
                  case 10:
                    break;
                  default:
                    goto switchD_00f24d40_default;
                  }
                }
                lVar15 = *param_1;
                local_98[0] = (string *)0x12ff1c8;
                goto LAB_00f24c3c;
              }
            }
          }
          else {
            if (uVar10 == 0x21) goto LAB_00f24c54;
            if (uVar10 == 0x22) {
              FUN_00229dd0(param_1,"addr",4,param_2);
            }
          }
        }
        else if (uVar10 == 0x25) {
          FUN_00229dd0(param_1,"value",5,param_2);
        }
        else if (uVar10 < 0x25) {
          local_d0 = 5;
          local_d8 = "label";
          pbVar22 = *(byte **)(*(long *)(param_2 +
                                        ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) +
                              0x18);
          if (*pbVar22 == 0x1a) {
            if ((*(char **)(param_2 + 0x30) == (char *)0x0) ||
               (**(char **)(param_2 + 0x30) == '\x05')) {
              plVar25 = *(long **)(param_2 + 0x28);
              if (plVar25 == (long *)0x0) {
switchD_00f24d40_default:
                lVar15 = 0;
              }
              else {
                lVar15 = plVar25[7];
              }
              lVar26 = FUN_00eb16b4(param_2 + 0x30);
              if (lVar26 == 0) {
                local_b0 = (byte *)0x12fafa0;
                local_9f = 5;
                local_a8 = &local_d8;
                local_a0 = 3;
                local_87 = 1;
                local_98[0] = (string *)0x12fb000;
                local_88 = '\x03';
                FUN_00711e40(local_c8,&local_b0,local_98);
                lVar26 = *param_1;
                if (lVar26 != 0) {
                  FUN_01011af4(local_c8,lVar26);
                  puVar17 = *(undefined1 **)(lVar26 + 0x18);
                  if (puVar17 < *(undefined1 **)(lVar26 + 0x10)) {
                    *(undefined1 **)(lVar26 + 0x18) = puVar17 + 1;
                    *puVar17 = 10;
                  }
                  else {
                    FUN_0101f140(lVar26,10);
                  }
                }
                *(undefined1 *)(param_1 + 9) = 1;
                if (*param_1 != 0) {
                  FUN_00f1304c(param_1,param_2);
                  if (plVar25 != (long *)0x0) {
                    FUN_00f1304c(param_1,plVar25);
                  }
                  if (lVar15 != 0) {
                    FUN_00f1304c(param_1,lVar15);
                  }
                }
              }
              else {
                lVar28 = FUN_00229b0c(*(undefined8 *)(pbVar22 + (ulong)*(uint *)(pbVar22 + 8) * -8))
                ;
                lVar18 = FUN_00229b0c(*(undefined8 *)(lVar26 + (ulong)*(uint *)(lVar26 + 8) * -8));
                if ((lVar18 == 0 || lVar28 == 0) < (lVar28 != lVar18)) {
                  local_b0 = (byte *)0x12fb028;
                  local_a8 = &local_d8;
                  local_9f = 5;
                  local_a0 = 3;
                  local_87 = 1;
                  local_98[0] = (string *)0x12ff2d8;
                  local_88 = '\x03';
                  FUN_00711e40(local_c8,&local_b0,local_98);
                  uVar30 = FUN_00ea534c(*(undefined8 *)
                                         (pbVar22 + (ulong)*(uint *)(pbVar22 + 8) * -8));
                  uVar19 = FUN_00ea534c(*(undefined8 *)(lVar26 + (ulong)*(uint *)(lVar26 + 8) * -8))
                  ;
                  FUN_00f13e54(param_1,local_c8);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,param_2);
                    if (plVar25 != (long *)0x0) {
                      FUN_00f1304c(param_1,plVar25);
                    }
                    if (lVar15 != 0) {
                      FUN_00f1304c(param_1,lVar15);
                    }
                    FUN_00f13df8(param_1,pbVar22);
                    FUN_00f13df8(param_1,uVar30);
                    FUN_00f13df8(param_1,lVar26);
                    FUN_00f13df8(param_1,uVar19);
                  }
                }
              }
            }
          }
          else {
            local_b0 = (byte *)0x12faf98;
            local_a8 = &local_d8;
            local_9f = 5;
            local_a0 = 3;
            local_87 = 1;
            local_98[0] = (string *)0x12fafd0;
            local_88 = '\x03';
            FUN_00711e40(local_c8,&local_b0,local_98);
            uVar30 = *(undefined8 *)
                      (*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) +
                      0x18);
            FUN_00f13e54(param_1,local_c8);
            if (*param_1 != 0) {
              FUN_00f1304c(param_1,param_2);
              FUN_00f13df8(param_1,uVar30);
            }
          }
        }
        else if ((uVar10 - 0x29 < 2) &&
                (*(char *)(*(long *)(param_2 +
                                    ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) + 0x10)
                 != 'K')) {
          local_98[0] = (string *)0x13009c8;
          goto LAB_00f24c94;
        }
        goto LAB_00f24bc0;
      }
      iVar9 = FUN_007f1fe0(param_2);
      if (iVar9 == 5) {
        cVar7 = FUN_00ed9058(param_2);
joined_r0x00f2531c:
        if (cVar7 != '\0') goto LAB_00f25320;
LAB_00f252c0:
        local_98[0] = (string *)0x13006c0;
      }
      else {
        if (iVar9 == 3) {
          cVar7 = FUN_00ed9004(param_2);
          goto joined_r0x00f2531c;
        }
        if (iVar9 != 4) goto LAB_00f252c0;
LAB_00f25320:
        if (*(char *)(*(long *)(param_2 +
                               (ulong)(iVar9 - 1) * 0x18 +
                               ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) + 0x10) ==
            '\x13') {
          if ((*(char *)(*(long *)(param_2 +
                                  (ulong)(iVar9 - 2) * 0x18 +
                                  ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) + 0x10) !=
               '\x13') || (iVar9 = FUN_00ed8c78(param_2), iVar9 == 0)) {
            local_98[0] = (string *)0x12ff288;
            goto LAB_00f252d8;
          }
          iVar9 = FUN_00ed8e54(param_2);
          if (iVar9 != 0) goto LAB_00f24bc0;
        }
        local_98[0] = (string *)0x12ff260;
      }
LAB_00f252d8:
      local_87 = 1;
      local_88 = '\x03';
      local_b0 = param_2;
      FUN_00f16ec4(param_1,local_98);
      goto LAB_00f24bc0;
    }
    if (uVar10 == 0x54) {
      if ((param_2[0x10] == 0x4f) &&
         (local_b0 = param_2, *(char *)(*(long *)(param_2 + -0x18) + 0x10) == '\x14')) {
        local_87 = 1;
        local_98[0] = (string *)0x12ff748;
        local_88 = '\x03';
        FUN_00f169e8(param_1,local_98,&local_b0);
        goto LAB_00f24970;
      }
      if ((*(ushort *)(*(long *)(*(long *)(param_2 + 0x28) + 0x38) + 0x12) >> 0xe & 1) != 0) {
        cVar7 = FUN_007f8f8c(param_2,0x24);
        if ((((cVar7 == '\0') && (cVar7 = FUN_007f8f8c(param_2,0x24), cVar7 == '\0')) &&
            (cVar7 = FUN_007f8f8c(param_2,0x25), cVar7 == '\0')) &&
           (cVar7 = FUN_007f8f8c(param_2,4), cVar7 == '\0')) {
          uVar21 = (ulong)*(uint *)(param_2 + 0x14);
          uVar16 = uVar21 & 0xfffffff;
          if (*(char *)(*(long *)(param_2 + uVar16 * -0x18) + 0x10) == '\r') {
            lVar15 = *(long *)(param_2 + uVar16 * -0x18 + 0x18);
            if (*(char *)(lVar15 + 0x10) == '\r') {
              if (*(uint *)(lVar15 + 0x20) < 0x41) {
                uVar24 = (ulong)(0x40 - *(uint *)(lVar15 + 0x20));
                lVar15 = (*(long *)(lVar15 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
              }
              else {
                lVar15 = **(long **)(lVar15 + 0x18);
              }
              if (lVar15 < 0) {
                local_98[0] = (string *)0x12ff7f8;
              }
              else {
                plVar25 = *(long **)(param_2 + uVar16 * -0x18 + 0x30);
                lVar15 = *plVar25;
                if ((*(char *)(lVar15 + 8) != '\x0f') ||
                   (lVar15 = *(long *)(lVar15 + 0x18), *(char *)(lVar15 + 8) != '\f')) {
                  local_98[0] = (string *)0x13008a0;
                  local_87 = 1;
                  local_88 = '\x03';
                  FUN_00f12934(*param_1,param_1 + 9,local_98);
                  if (*param_1 != 0) {
                    FUN_00f1304c(param_1,param_2);
                    FUN_00f1304c(param_1,plVar25);
                  }
                  goto LAB_00f24bc0;
                }
                lVar26 = *(long *)(param_2 + uVar16 * -0x18 + 0x48);
                if (*(char *)(lVar26 + 0x10) == '\r') {
                  puVar20 = *(undefined8 **)(lVar26 + 0x18);
                  if (0x40 < *(uint *)(lVar26 + 0x20)) {
                    puVar20 = (undefined8 *)*puVar20;
                  }
                  iVar9 = (int)puVar20;
                  if (iVar9 < 0) {
                    local_98[0] = (string *)0x12ff888;
                  }
                  else {
                    iVar14 = *(int *)(lVar15 + 0xc) + -1;
                    if (*(uint *)(lVar15 + 8) >> 8 == 0) {
                      if (iVar9 == iVar14) {
LAB_00f26b20:
                        lVar26 = *(long *)(param_2 + uVar16 * -0x18 + 0x60);
                        if (*(char *)(lVar26 + 0x10) == '\r') {
                          puVar20 = *(undefined8 **)(lVar26 + 0x18);
                          if (0x40 < *(uint *)(lVar26 + 0x20)) {
                            puVar20 = (undefined8 *)*puVar20;
                          }
                          if (((ulong)puVar20 & 0xfffffffffffffffc) == 0) {
                            local_d8 = *(char **)(param_2 + 0x38);
                            lVar26 = 0;
                            while (iVar12 = (int)lVar26, iVar12 < iVar14) {
                              lVar28 = lVar26 * 0x18;
                              lVar26 = lVar26 + 1;
                              if (*(long *)(*(long *)(lVar15 + 0x10) + lVar26 * 8) !=
                                  **(long **)(param_2 + lVar28 + 0x78 + (uVar21 & 0xfffffff) * -0x18
                                             )) {
                                local_98[0] = (string *)0x12ff9e8;
                                goto LAB_00f266fc;
                              }
                              if (*(uint *)(lVar15 + 8) >> 8 != 0) {
                                local_b0 = (byte *)FUN_00e78454(&local_d8,iVar12 + 5);
                                cVar7 = FUN_00e77b50(&local_b0,0x36);
                                if (cVar7 != '\0') {
                                  local_98[0] = (string *)0x12feed0;
                                  goto LAB_00f266fc;
                                }
                                uVar21 = (ulong)*(uint *)(param_2 + 0x14);
                              }
                            }
                            lVar15 = *(long *)(param_2 +
                                              (long)(iVar9 + 5) * 0x18 +
                                              (uVar21 & 0xfffffff) * -0x18);
                            if (*(char *)(lVar15 + 0x10) == '\r') {
                              puVar20 = *(undefined8 **)(lVar15 + 0x18);
                              if (0x40 < *(uint *)(lVar15 + 0x20)) {
                                puVar20 = (undefined8 *)*puVar20;
                              }
                              iVar14 = (int)puVar20;
                              if (iVar14 < 0) {
                                local_98[0] = (string *)0x12ffa78;
                              }
                              else {
                                lVar15 = *(long *)(param_2 +
                                                  (long)(iVar9 + 5 + iVar14 + 1) * 0x18 +
                                                  (uVar21 & 0xfffffff) * -0x18);
                                if (*(char *)(lVar15 + 0x10) == '\r') {
                                  if (*(uint *)(lVar15 + 0x20) < 0x41) {
                                    iVar12 = (int)*(undefined8 *)(lVar15 + 0x18);
                                  }
                                  else {
                                    iVar12 = (int)**(undefined8 **)(lVar15 + 0x18);
                                  }
                                  if (iVar12 < 0) {
                                    local_98[0] = (string *)0x12ffb08;
                                  }
                                  else {
                                    iVar13 = FUN_007f1fe0(param_2);
                                    if (iVar14 + iVar9 + 7 + iVar12 <= iVar13) {
                                      for (lVar15 = *(long *)(param_2 + 8); lVar15 != 0;
                                          lVar15 = *(long *)(lVar15 + 8)) {
                                        pbVar22 = (byte *)FUN_00f0b6b8(lVar15);
                                        local_c8[0] = pbVar22;
                                        if (pbVar22[0x10] != 0x4f) {
                                          local_b0 = (byte *)0x0;
                                          local_87 = 1;
                                          local_98[0] = (string *)0x1300ab0;
                                          local_88 = '\x03';
                                          FUN_00f16210(param_1,local_98,param_2,local_c8);
                                          break;
                                        }
                                        local_b0 = pbVar22;
                                        cVar7 = FUN_00f12fd4();
                                        if (cVar7 == '\0') {
                                          cVar7 = FUN_00f13010(pbVar22);
                                          if (cVar7 == '\0') {
                                            local_87 = 1;
                                            local_98[0] = (string *)0x13008d8;
                                            local_88 = '\x03';
                                            FUN_00f16210(param_1,local_98,param_2,local_c8);
                                            break;
                                          }
LAB_00f26e40:
                                          if ((*(byte **)(pbVar22 +
                                                         ((ulong)*(uint *)(pbVar22 + 0x14) &
                                                         0xfffffff) * -0x18) == (byte *)0x0) ||
                                             (param_2 !=
                                              *(byte **)(pbVar22 +
                                                        ((ulong)*(uint *)(pbVar22 + 0x14) &
                                                        0xfffffff) * -0x18))) {
                                            local_98[0] = (string *)0x12ffb90;
LAB_00f26ea0:
                                            local_87 = 1;
                                            local_88 = '\x03';
                                            FUN_00f162c0(param_1,local_98,param_2,&local_b0);
                                            break;
                                          }
                                        }
                                        else {
                                          cVar7 = FUN_00f13010(pbVar22);
                                          if (cVar7 != '\0') goto LAB_00f26e40;
                                          cVar7 = FUN_00f12fd4(param_2);
                                          if ((cVar7 != '\0') &&
                                             ((*(byte **)(pbVar22 +
                                                         ((ulong)*(uint *)(pbVar22 + 0x14) &
                                                         0xfffffff) * -0x18) == (byte *)0x0 ||
                                              (param_2 !=
                                               *(byte **)(pbVar22 +
                                                         ((ulong)*(uint *)(pbVar22 + 0x14) &
                                                         0xfffffff) * -0x18))))) {
                                            local_98[0] = (string *)0x12ffbc0;
                                            goto LAB_00f26ea0;
                                          }
                                        }
                                      }
                                      goto LAB_00f24bc0;
                                    }
                                    local_98[0] = (string *)0x12ffb50;
                                  }
                                }
                                else {
                                  local_98[0] = (string *)0x12ffab8;
                                }
                              }
                            }
                            else {
                              local_98[0] = (string *)0x12ffa30;
                            }
                          }
                          else {
                            local_98[0] = (string *)0x12ff9b0;
                          }
                        }
                        else {
                          local_98[0] = (string *)0x12ff980;
                        }
                      }
                      else {
                        local_98[0] = (string *)0x12ff950;
                      }
                    }
                    else if (iVar9 < iVar14) {
                      local_98[0] = (string *)0x12ff8d0;
                    }
                    else {
                      if (*(char *)(**(long **)(lVar15 + 0x10) + 8) == '\0') goto LAB_00f26b20;
                      local_98[0] = (string *)0x12ff908;
                    }
                  }
                }
                else {
                  local_98[0] = (string *)0x12ff838;
                }
              }
            }
            else {
              local_98[0] = (string *)0x12ff7b0;
            }
          }
          else {
            local_98[0] = (string *)0x12ff780;
          }
        }
        else {
          local_98[0] = (string *)0x1300828;
        }
LAB_00f266fc:
        local_87 = 1;
        local_88 = '\x03';
        FUN_00f16180(param_1,local_98,param_2);
        goto LAB_00f24bc0;
      }
LAB_00f25ef0:
      local_98[0] = (string *)0x12ff5a8;
      goto LAB_00f24c94;
    }
    if (0x54 < uVar10) {
      if (uVar10 < 0x72) {
        if (uVar10 < 0x6f) {
          if (uVar10 == 0x55) {
            if (param_2[0x10] != 0x4f) {
              local_98[0] = (string *)0x1300200;
              goto LAB_00f24c94;
            }
            iVar9 = FUN_00f12ec4(param_2,0);
            if (iVar9 != 1) {
              lVar15 = *param_1;
              local_98[0] = (string *)0x1300228;
              goto LAB_00f24c3c;
            }
          }
        }
        else {
          if (uVar10 == 0x70) {
            lVar15 = FUN_00f0cba0(*(undefined8 *)
                                   (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18
                                   ));
            if (*(char *)(lVar15 + 0x10) == '6') {
              if (*(byte *)(*(long *)(param_2 +
                                     ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18)
                           + 0x10) < 0x11) {
                if ((*(char *)(*(long *)(lVar15 + 0x38) + 8) == '\x0f') ||
                   (*(byte *)(*(long *)(param_2 +
                                       ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18
                                       ) + 0x10) != 0xf)) goto LAB_00f25ee0;
                local_98[0] = (string *)0x12ff540;
              }
              else {
                local_98[0] = (string *)0x12ff510;
              }
            }
            else {
              local_98[0] = (string *)0x12ff4e0;
            }
            goto LAB_00f24c94;
          }
LAB_00f25ee0:
          if ((*(ushort *)(*(long *)(*(long *)(param_2 + 0x28) + 0x38) + 0x12) >> 0xe & 1) == 0)
          goto LAB_00f25ef0;
        }
      }
      else if ((uVar10 == 0x74) &&
              (lVar15 = FUN_00f0cba0(*(undefined8 *)
                                      (param_2 +
                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18)
                                    ), *(char *)(lVar15 + 0x10) != '\0')) {
        local_98[0] = (string *)0x12ff5d0;
        goto LAB_00f24c94;
      }
      goto LAB_00f24bc0;
    }
    if (uVar10 != 0x52) {
      if (0x52 < uVar10) {
        if ((*(ushort *)(*(long *)(*(long *)(param_2 + 0x28) + 0x38) + 0x12) >> 0xe & 1) == 0)
        goto LAB_00f25ef0;
        uVar16 = (ulong)*(uint *)(param_2 + 0x14);
        lVar15 = *(long *)(param_2 + (uVar16 & 0xfffffff) * -0x18);
        bVar2 = *(byte *)(lVar15 + 0x10);
        if (((0x17 < bVar2) &&
            (((bVar2 == 0x4f || (bVar2 == 0x1d)) &&
             (lVar26 = *(long *)(lVar15 + -0x18), lVar26 != 0)))) &&
           (*(char *)(lVar26 + 0x10) == '\0')) {
          cVar7 = FUN_00ec8d54(lVar26);
          if ((cVar7 != '\0') && (*(int *)(lVar26 + 0x24) == 0x54)) {
            if (*(long *)param_2 ==
                **(long **)(*(long *)(**(long **)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) &
                                                           0xfffffff) * -0x18 + 0x30) + 0x18) + 0x10
                           )) goto LAB_00f24bc0;
            local_98[0] = (string *)0x12ffc20;
            goto LAB_00f24c94;
          }
          uVar16 = (ulong)*(uint *)(param_2 + 0x14);
        }
        local_b0 = *(byte **)(param_2 + (uVar16 & 0xfffffff) * -0x18);
        local_87 = 1;
        local_98[0] = (string *)0x12ffbf0;
        local_88 = '\x03';
        FUN_00f16e14(param_1,local_98,param_2);
        goto LAB_00f24970;
      }
      if (param_2[0x10] != 0x4f) {
        local_98[0] = (string *)0x1300268;
        goto LAB_00f24c94;
      }
      iVar9 = FUN_00f12ec4(param_2,0);
      if (iVar9 == 1) {
        lVar26 = *(long *)param_2;
        lVar15 = FUN_00ecdb68(param_2);
        if (lVar26 == **(long **)(*(long *)(lVar15 + 0x18) + 0x10)) {
          if (param_2[0x10] != 0x4f) goto LAB_00f24bc0;
          lVar15 = FUN_00c405a4(*(long *)(param_2 + 0x28) + 0x28,param_2);
          if (*(char *)(lVar15 + 0x10) == '\x19') {
            if ((*(char *)(*(long *)param_2 + 8) == '\0') ||
               (((uVar16 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff, (int)uVar16 != 0 &&
                 (pbVar22 = *(byte **)(lVar15 + uVar16 * -0x18), pbVar22 != (byte *)0x0)) &&
                (param_2 == pbVar22)))) goto LAB_00f24bc0;
            lVar15 = *param_1;
            local_98[0] = (string *)0x1300328;
          }
          else {
            lVar15 = *param_1;
            local_98[0] = (string *)0x13009f8;
          }
        }
        else {
          lVar15 = *param_1;
          local_98[0] = (string *)0x13002e0;
        }
      }
      else {
        lVar15 = *param_1;
        local_98[0] = (string *)0x1300298;
      }
      goto LAB_00f24c3c;
    }
    iVar9 = FUN_007f1fe0(param_2);
    if (iVar9 == 3) {
      lVar15 = *(long *)param_2;
      if (*(char *)(lVar15 + 8) == '\x10') {
        lVar15 = **(long **)(lVar15 + 0x10);
      }
      if (*(char *)(lVar15 + 8) != '\x0f') {
        local_98[0] = (string *)0x12ffc78;
        goto LAB_00f24c94;
      }
      pbVar22 = *(byte **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      if (pbVar22[0x10] == 0x59) {
        local_c8[0] = (byte *)FUN_00e7d608(*(undefined8 *)(pbVar22 + 0x28));
        if (local_c8[0] == (byte *)0x0) {
          local_98[0] = (string *)0x12ffcb8;
          local_87 = 1;
          local_88 = '\x03';
          local_b0 = *(byte **)(pbVar22 + 0x28);
          FUN_00f16810(param_1,local_98);
        }
        else {
          lVar15 = FUN_00e7d0bc();
          if (lVar15 == 0) {
            local_98[0] = (string *)0x12ffce8;
          }
          else {
            cVar7 = FUN_00f0410c();
            if (cVar7 != '\0') goto LAB_00f25fe8;
            local_98[0] = (string *)0x12ffd10;
          }
          local_87 = 1;
          local_88 = '\x03';
          FUN_00f165fc(param_1,local_98,local_c8);
        }
      }
      else {
        local_b0 = pbVar22;
        if ((0x17 < pbVar22[0x10]) && (cVar7 = FUN_00f0410c(pbVar22), cVar7 != '\0')) {
LAB_00f25fe8:
          uVar16 = (ulong)*(uint *)(param_2 + 0x14);
          lVar15 = *(long *)(param_2 + (uVar16 & 0xfffffff) * -0x18);
          if (*(char *)(lVar15 + 0x10) == 'Y') {
            FUN_00e7d608(*(undefined8 *)(lVar15 + 0x28));
            lVar15 = FUN_00e7d0bc();
            uVar16 = (ulong)*(uint *)(param_2 + 0x14);
          }
          lVar26 = *(long *)(param_2 + (uVar16 & 0xfffffff) * -0x18 + 0x18);
          if (*(char *)(lVar26 + 0x10) == '\r') {
            lVar28 = *(long *)(param_2 + (uVar16 & 0xfffffff) * -0x18 + 0x30);
            if (*(char *)(lVar28 + 0x10) == '\r') {
              if (*(uint *)(lVar26 + 0x20) < 0x41) {
                iVar9 = (int)*(undefined8 *)(lVar26 + 0x18);
              }
              else {
                iVar9 = (int)**(undefined8 **)(lVar26 + 0x18);
              }
              if (*(uint *)(lVar28 + 0x20) < 0x41) {
                iVar14 = (int)*(undefined8 *)(lVar28 + 0x18);
              }
              else {
                iVar14 = (int)**(undefined8 **)(lVar28 + 0x18);
              }
              if ((iVar9 < 0) || (iVar12 = FUN_007f1fe0(lVar15), iVar12 <= iVar9)) {
                local_98[0] = (string *)0x1300958;
              }
              else {
                if ((-1 < iVar14) && (iVar12 = FUN_007f1fe0(lVar15), iVar14 < iVar12)) {
                  iVar12 = FUN_007f1fe0(lVar15);
                  if (iVar12 == 0) {
                    lVar15 = *param_1;
                    local_98[0] = (string *)0x12ffda0;
                  }
                  else {
                    lVar26 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) *
                                                -0x18 + 0x48);
                    if (*(char *)(lVar26 + 0x10) == '\r') {
                      if (*(uint *)(lVar26 + 0x20) < 0x41) {
                        iVar12 = (int)*(undefined8 *)(lVar26 + 0x18);
                      }
                      else {
                        iVar12 = (int)**(undefined8 **)(lVar26 + 0x18);
                      }
                      uVar10 = FUN_007f1fe0(lVar15);
                      if (iVar12 + 5U < uVar10) {
                        uVar16 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff;
                        lVar26 = *(long *)(lVar15 + (ulong)(iVar12 + 5U) * 0x18 + uVar16 * -0x18);
                        if (*(char *)(lVar26 + 0x10) == '\r') {
                          puVar20 = *(undefined8 **)(lVar26 + 0x18);
                          if (0x40 < *(uint *)(lVar26 + 0x20)) {
                            puVar20 = (undefined8 *)*puVar20;
                          }
                          uVar10 = iVar12 + 6 + (int)puVar20;
                          lVar26 = *(long *)(lVar15 + (ulong)uVar10 * 0x18 + uVar16 * -0x18);
                          if (*(char *)(lVar26 + 0x10) == '\r') {
                            if (*(uint *)(lVar26 + 0x20) < 0x41) {
                              iVar12 = (int)*(undefined8 *)(lVar26 + 0x18);
                            }
                            else {
                              iVar12 = (int)**(undefined8 **)(lVar26 + 0x18);
                            }
                            iVar12 = uVar10 + 1 + iVar12;
                            iVar13 = FUN_007f1fe0(lVar15);
                            if ((iVar9 < iVar12) || (iVar13 <= iVar9)) {
                              local_98[0] = (string *)0x12ffee0;
                            }
                            else if ((iVar14 < iVar12) || (iVar13 <= iVar14)) {
                              local_98[0] = (string *)0x12fff50;
                            }
                            else {
                              plVar25 = (long *)FUN_00c3bac4(param_2);
                              lVar15 = *plVar25;
                              if (*(char *)(lVar15 + 8) == '\x10') {
                                lVar15 = **(long **)(lVar15 + 0x10);
                              }
                              if (*(char *)(lVar15 + 8) == '\x0f') {
                                lVar26 = *(long *)param_2;
                                plVar25 = (long *)FUN_00c3bac4(param_2);
                                lVar15 = *plVar25;
                                bVar6 = *(char *)(lVar15 + 8) == '\x10';
                                if (bVar6 == (*(char *)(lVar26 + 8) == '\x10')) {
                                  if (bVar6) {
                                    lVar15 = **(long **)(lVar15 + 0x10);
                                    uVar10 = *(uint *)(**(long **)(lVar26 + 0x10) + 8);
                                  }
                                  else {
                                    uVar10 = *(uint *)(lVar26 + 8);
                                  }
                                  if (uVar10 >> 8 == *(uint *)(lVar15 + 8) >> 8) goto LAB_00f24bc0;
                                  local_98[0] = (string *)0x1300038;
                                }
                                else {
                                  local_98[0] = (string *)0x12ffff8;
                                }
                              }
                              else {
                                local_98[0] = (string *)0x12fffc0;
                              }
                            }
                            goto LAB_00f24c94;
                          }
                          lVar15 = *param_1;
                          local_98[0] = (string *)0x12ffe90;
                        }
                        else {
                          lVar15 = *param_1;
                          local_98[0] = (string *)0x12ffe40;
                        }
                      }
                      else {
                        lVar15 = *param_1;
                        local_98[0] = (string *)0x12ffe08;
                      }
                    }
                    else {
                      lVar15 = *param_1;
                      local_98[0] = (string *)0x12ffdc8;
                    }
                  }
                  goto LAB_00f24c3c;
                }
                local_98[0] = (string *)0x1300990;
              }
            }
            else {
              local_98[0] = (string *)0x12ffd70;
            }
          }
          else {
            local_98[0] = (string *)0x12ffd40;
          }
          goto LAB_00f24c94;
        }
        local_87 = 1;
        local_98[0] = (string *)0x1300920;
        local_88 = '\x03';
        FUN_00f16e14(param_1,local_98,param_2,&local_b0);
      }
    }
    else {
      local_98[0] = (string *)0x12ffc58;
LAB_00f24c94:
      local_87 = 1;
      local_88 = '\x03';
      FUN_00f16180(param_1,local_98,param_2);
    }
LAB_00f24970:
    if (local_f0 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f121c8(local_f0 + -3,local_98);
    }
  }
  else {
    if (uVar10 == 0x90) {
LAB_00f25c78:
      uVar10 = FUN_00e78998(param_2 + 0x38,0);
      if ((uVar10 == 0) || ((uVar10 - 1 & uVar10) == 0)) {
        lVar15 = *(long *)(param_2 + -0x18);
        if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) goto LAB_00f25828;
        if ((((*(int *)(lVar15 + 0x24) == 0x8e) || (*(int *)(lVar15 + 0x24) == 0x90)) &&
            (uVar10 = FUN_00e78998(param_2 + 0x38,1), uVar10 != 0)) && ((uVar10 - 1 & uVar10) != 0))
        {
          local_98[0] = (string *)0x12ff340;
        }
        else {
          if (*(char *)(*(long *)(param_2 +
                                 ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x48) +
                       0x10) == '\r') goto LAB_00f24bc0;
          local_98[0] = (string *)0x12ff388;
        }
      }
      else {
        local_98[0] = (string *)0x12ff2f8;
      }
      goto LAB_00f24c94;
    }
    if (0x90 < uVar10) {
      if (uVar10 == 0xc0) goto LAB_00f25c10;
      if (uVar10 < 0xc1) {
        if (uVar10 == 0x92) goto LAB_00f25c78;
        if ((0x91 < uVar10) && (uVar10 != 0x93)) {
          if (uVar10 == 0xb9) {
            lVar15 = *(long *)(param_2 +
                              ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
            if ((*(char *)(lVar15 + 0x10) == '\r') &&
               (lVar26 = *(long *)(param_2 +
                                  ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30),
               *(char *)(lVar26 + 0x10) == '\r')) {
              puVar20 = *(undefined8 **)(lVar15 + 0x18);
              if (0x40 < *(uint *)(lVar15 + 0x20)) {
                puVar20 = (undefined8 *)*puVar20;
              }
              if (puVar20 < (undefined8 *)0x2) {
                puVar20 = *(undefined8 **)(lVar26 + 0x18);
                if (0x40 < *(uint *)(lVar26 + 0x20)) {
                  puVar20 = (undefined8 *)*puVar20;
                }
                if (puVar20 < (undefined8 *)0x4) goto LAB_00f24bc0;
              }
            }
            local_98[0] = (string *)0x1300750;
            goto LAB_00f24c94;
          }
          goto LAB_00f24bc0;
        }
LAB_00f25690:
        uVar10 = *(uint *)(param_2 + 0x14);
        lVar15 = *(long *)(param_2 + ((ulong)uVar10 & 0xfffffff) * -0x18 + 0x48);
        if (*(char *)(lVar15 + 0x10) != '\r') {
          local_98[0] = (string *)0x13006f0;
          goto LAB_00f24c94;
        }
        uVar8 = *(uint *)(lVar15 + 0x20);
        if (uVar8 < 0x41) {
          uVar16 = *(ulong *)(lVar15 + 0x18);
          if ((uVar16 != 0) && ((uVar16 - 1 & uVar16) == 0)) goto LAB_00f25780;
        }
        else {
          iVar9 = FUN_00fda1f4((byte *)(lVar15 + 0x18));
          if (iVar9 == 1) {
LAB_00f25780:
            lVar26 = *(long *)(param_2 + ((ulong)uVar10 & 0xfffffff) * -0x18 + 0x30);
            if (*(char *)(lVar26 + 0x10) == '\r') {
              if (*(uint *)(lVar26 + 0x20) < 0x41) {
                uVar16 = *(ulong *)(lVar26 + 0x18);
              }
              else {
                uVar16 = **(ulong **)(lVar26 + 0x18);
              }
              puVar20 = *(undefined8 **)(lVar15 + 0x18);
              if (0x40 < uVar8) {
                puVar20 = (undefined8 *)*puVar20;
              }
              uVar24 = (ulong)puVar20 & 0xffffffff;
              uVar21 = 0;
              if (uVar24 != 0) {
                uVar21 = uVar16 / uVar24;
              }
              if (uVar16 != uVar21 * uVar24) {
                local_98[0] = (string *)0x12ff418;
                goto LAB_00f24c94;
              }
            }
            local_b0 = (byte *)(lVar15 + 0x18);
            uVar11 = FUN_00e78998(param_2 + 0x38,0);
            cVar7 = FUN_00229b44(&local_b0,uVar11);
            if (cVar7 == '\0') {
              local_98[0] = (string *)0x12ff480;
              goto LAB_00f24c94;
            }
            lVar15 = *(long *)(param_2 + -0x18);
            if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) {
LAB_00f25828:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xf25830);
              (*pcVar5)();
            }
            if ((*(int *)(lVar15 + 0x24) == 0x8f) || (*(int *)(lVar15 + 0x24) == 0x91)) {
              uVar11 = FUN_00e78998(param_2 + 0x38,1);
              cVar7 = FUN_00229b44(&local_b0,uVar11);
              if (cVar7 == '\0') {
                local_98[0] = (string *)0x12ff4b0;
                goto LAB_00f24c94;
              }
            }
            goto LAB_00f24bc0;
          }
        }
        local_98[0] = (string *)0x12ff3c8;
        goto LAB_00f24c94;
      }
      if (uVar10 == 0xcf) {
        lVar15 = FUN_00f0cba0(*(undefined8 *)
                               (param_2 +
                               ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18));
        if (*(char *)(lVar15 + 0x10) != '6') {
          local_98[0] = (string *)0x1300778;
          goto LAB_00f24c94;
        }
      }
      else if (uVar10 < 0xd0) {
        if (uVar10 == 199) {
          lVar15 = **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
          if (*(char *)(lVar15 + 8) == '\x10') {
            lVar15 = **(long **)(lVar15 + 0x10);
          }
          if (*(char *)(lVar15 + 8) == '\v') {
            lVar15 = **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                0x18);
            if (*(char *)(lVar15 + 8) == '\x10') {
              lVar15 = **(long **)(lVar15 + 0x10);
            }
            if (*(char *)(lVar15 + 8) == '\v') {
              plVar25 = *(long **)(param_2 +
                                  ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30);
              if ((char)plVar25[2] == '\r') {
                if (*(uint *)(*plVar25 + 8) >> 8 < 0x21) {
                  if (*(uint *)(plVar25 + 4) < 0x41) {
                    uVar16 = plVar25[3];
                  }
                  else {
                    uVar16 = *(ulong *)plVar25[3];
                  }
                  uVar21 = FUN_00f04d88();
                  if (uVar16 < (uVar21 & 0xffffffff)) goto LAB_00f24bc0;
                  lVar15 = *param_1;
                  local_98[0] = (string *)0x13004f8;
                }
                else {
                  lVar15 = *param_1;
                  local_98[0] = (string *)0x13004c0;
                }
              }
              else {
                lVar15 = *param_1;
                local_98[0] = (string *)0x1300a38;
              }
            }
            else {
              lVar15 = *param_1;
              local_98[0] = (string *)0x1300478;
            }
          }
          else {
            lVar15 = *param_1;
            local_98[0] = (string *)0x1300438;
          }
          goto LAB_00f24c3c;
        }
        if (uVar10 == 0xcc) goto LAB_00f25c10;
      }
      else if ((uVar10 == 0xd8) || (uVar10 == 0xdb)) {
LAB_00f25c10:
        lVar15 = **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(lVar15 + 8) == '\x10') {
          lVar15 = **(long **)(lVar15 + 0x10);
        }
        if (*(char *)(lVar15 + 8) == '\v') {
          lVar15 = **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                              0x18);
          if (*(char *)(lVar15 + 8) == '\x10') {
            lVar15 = **(long **)(lVar15 + 0x10);
          }
          if (*(char *)(lVar15 + 8) == '\v') goto LAB_00f24bc0;
          lVar15 = *param_1;
          local_98[0] = (string *)0x13003e8;
        }
        else {
          lVar15 = *param_1;
          local_98[0] = (string *)0x1300398;
        }
LAB_00f24c3c:
        local_87 = 1;
        local_88 = '\x03';
        FUN_00f12934(lVar15,param_1 + 9,local_98);
        goto LAB_00f24970;
      }
      goto LAB_00f24bc0;
    }
    if (uVar10 == 0x81) {
      local_b0 = (byte *)FUN_00f0cba0(*(undefined8 *)
                                       (param_2 +
                                       ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),
                                      pbVar23);
      if (local_b0[0x10] == 0) {
        cVar7 = FUN_00ec8d54();
        if (cVar7 == '\0') {
          lVar15 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30
                            );
          if (*(char *)(lVar15 + 0x10) != '\r') {
            local_98[0] = (string *)0x13007e8;
            goto LAB_00f24c94;
          }
          lVar26 = FUN_00f1a358(param_1 + 0x59,&local_b0);
          uVar10 = *(uint *)(lVar15 + 0x20);
          uVar8 = *(uint *)(lVar26 + 0xc);
          if (uVar10 < 0x41) {
            uVar16 = *(ulong *)(lVar15 + 0x18);
            if (0xfffffffe < uVar16) {
              uVar16 = 0xffffffff;
            }
          }
          else {
            iVar9 = FUN_00fd9f6c(lVar15 + 0x18);
            uVar16 = 0xffffffff;
            if ((uVar10 - iVar9 < 0x41) &&
               (uVar16 = **(ulong **)(lVar15 + 0x18), 0xfffffffe < uVar16)) {
              uVar16 = 0xffffffff;
            }
          }
          uVar21 = uVar16 + 1;
          if (uVar16 + 1 < (ulong)uVar8) {
            uVar21 = (ulong)uVar8;
          }
          *(int *)(lVar26 + 0xc) = (int)uVar21;
          goto LAB_00f24bc0;
        }
      }
      else {
        local_b0 = (byte *)0x0;
      }
      local_98[0] = (string *)0x12ff6f8;
      goto LAB_00f24c94;
    }
    if (uVar10 < 0x82) {
      if (uVar10 < 0x7e) {
        if (((0x7b < uVar10) || (uVar10 == 0x79)) &&
           (*(char *)(*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) +
                     0x10) != '\r')) {
          local_98[0] = (string *)0x12ff610;
          goto LAB_00f24c94;
        }
      }
      else if (uVar10 == 0x80) {
        lVar26 = *(long *)(param_2 + 0x28);
        lVar15 = *(long *)(*(long *)(lVar26 + 0x38) + 0x50);
        if ((lVar15 == 0) || (lVar26 != lVar15 + -0x18)) {
          local_98[0] = (string *)0x12ff690;
        }
        else {
          if ((char)param_1[0x55] == '\0') {
            auVar31 = FUN_00f12d40(param_2);
            for (plVar25 = auVar31._0_8_; auVar31._8_8_ != plVar25; plVar25 = plVar25 + 3) {
              if ((*(char *)(*plVar25 + 0x10) != '\x0f') &&
                 ((lVar15 = FUN_00f0cba0(), *(char *)(lVar15 + 0x10) != '6' ||
                  (cVar7 = FUN_00ed2948(), cVar7 == '\0')))) {
                local_98[0] = (string *)0x13007b8;
                goto LAB_00f24c94;
              }
            }
            local_98[0] = *(string **)(lVar26 + 0x38);
            lVar15 = FUN_00f1a48c(param_1 + 0x59);
            uVar11 = FUN_007f1fe0(param_2);
            *(undefined4 *)(lVar15 + 8) = uVar11;
            *(undefined1 *)(param_1 + 0x55) = 1;
            goto LAB_00f24bc0;
          }
          local_98[0] = (string *)0x12ff6c0;
        }
        goto LAB_00f24c94;
      }
    }
    else {
      if (uVar10 == 0x8b) {
        pbVar22 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        if (*(char *)(**(long **)(pbVar22 + 0x48) + 8) == '\x10') {
          if (*(long *)(**(long **)(pbVar22 + 0x18) + 0x18) == **(long **)pbVar22) {
            if ((int)*(undefined8 *)(**(long **)(pbVar22 + 0x48) + 0x20) ==
                (int)*(undefined8 *)(*(long *)(**(long **)(pbVar22 + 0x18) + 0x18) + 0x20))
            goto LAB_00f24bc0;
            local_98[0] = (string *)0x13001c8;
          }
          else {
            local_98[0] = (string *)0x1300198;
          }
        }
        else {
          local_98[0] = (string *)0x1300170;
        }
        goto LAB_00f24c94;
      }
      if (uVar10 < 0x8c) {
        if (uVar10 == 0x89) {
          lVar15 = *(long *)param_2;
          if (*(char *)(lVar15 + 8) == '\x10') {
            pbVar22 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
            if (*(char *)(**(long **)(pbVar22 + 0x30) + 8) == '\x10') {
              if (lVar15 == *(long *)(**(long **)pbVar22 + 0x18)) {
                if (lVar15 == **(long **)(pbVar22 + 0x48)) {
                  if ((int)*(undefined8 *)(**(long **)(pbVar22 + 0x30) + 0x20) ==
                      (int)*(undefined8 *)(lVar15 + 0x20)) goto LAB_00f24bc0;
                  local_98[0] = (string *)0x1300138;
                }
                else {
                  local_98[0] = (string *)0x1300100;
                }
              }
              else {
                local_98[0] = (string *)0x13000d0;
              }
            }
            else {
              local_98[0] = (string *)0x13000a8;
            }
          }
          else {
            local_98[0] = (string *)0x1300080;
          }
          goto LAB_00f24c94;
        }
      }
      else {
        if (uVar10 == 0x8e) goto LAB_00f25c78;
        if (uVar10 == 0x8f) goto LAB_00f25690;
      }
    }
LAB_00f24bc0:
    if (local_f0 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f121c8(local_f0 + -3,local_98);
    }
  }
LAB_00f24760:
  if (local_80 != local_70) {
    free(local_80);
  }
  if (local_50 != &local_40) {
    free(local_50);
  }
LAB_00f24284:
  iVar9 = FUN_00770d8c(param_2);
  if (iVar9 != 0) {
    iVar14 = 0;
    bVar3 = false;
    bVar4 = false;
    bVar6 = false;
    do {
      FUN_00f12e34(&local_80,param_2,iVar14);
      iVar12 = *(int *)(local_70[0] + 8);
      if (iVar12 == 0) {
        if (bVar6) {
          local_50 = "Multiple deopt operand bundles";
          goto LAB_00f23c70;
        }
        bVar6 = true;
      }
      else if (iVar12 == 2) {
        if (bVar3) {
          local_50 = "Multiple gc-transition operand bundles";
          goto LAB_00f23c70;
        }
        bVar3 = true;
      }
      else if (iVar12 == 1) {
        if (bVar4) {
          local_50 = "Multiple funclet operand bundles";
LAB_00f24340:
          local_3f = 1;
          local_40 = '\x03';
          FUN_00f16180(param_1,&local_50,param_2);
          return;
        }
        if (CONCAT44(uStack_74,local_78) != 1) {
          local_50 = "Expected exactly one funclet bundle operand";
          goto LAB_00f24340;
        }
        if (1 < (byte)(*(char *)(*local_80 + 0x10) + 0xb6U)) {
          local_50 = "Funclet bundle operands should correspond to a FuncletPadInst";
          goto LAB_00f24340;
        }
        bVar4 = true;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar9);
  }
  FUN_00ecdb68(param_2);
  lVar15 = FUN_00efcf20();
  if ((((lVar15 == 0) || (*(long *)(param_2 + -0x18) == 0)) ||
      (*(char *)(*(long *)(param_2 + -0x18) + 0x10) != '\0')) ||
     ((lVar15 = FUN_00efcf20(), lVar15 == 0 || (*(long *)(param_2 + 0x30) != 0)))) {
    FUN_00f201f8(param_1,param_2);
    return;
  }
  lVar26 = *param_1;
  local_3f = 1;
  local_50 = "inlinable function call in a function with debug info must have a !dbg location";
  local_40 = '\x03';
  lVar15 = 0;
  if (lVar26 != 0) {
    FUN_01011af4(&local_50,lVar26);
    puVar17 = *(undefined1 **)(lVar26 + 0x18);
    if (puVar17 < *(undefined1 **)(lVar26 + 0x10)) {
      *(undefined1 **)(lVar26 + 0x18) = puVar17 + 1;
      *puVar17 = 10;
      lVar15 = *param_1;
    }
    else {
      FUN_0101f140(lVar26,10);
      lVar15 = *param_1;
    }
  }
  *(undefined1 *)((long)param_1 + 0x49) = 1;
  *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
joined_r0x00f24850:
  if (lVar15 != 0) {
LAB_00f23c24:
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

