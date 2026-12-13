// 功能：功能未能确认；可见将 2 写入 lVar7 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00bf8fc4
// address: 0xbf8fc4
// body: available
// range: 0xbf82c8-0xbf9137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bf89fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00bf8fc4(long param_1,long param_2)

{
  char **ppcVar1;
  undefined1 uVar2;
  char *pcVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  long lVar26;
  undefined1 auVar27 [16];
  uint local_84;
  char *local_80;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  void *local_40;
  long *local_38;
  
  cVar5 = FUN_00f014e4();
  if (cVar5 != '\0') {
    return 0;
  }
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar12[1];
    if (puVar20 == (undefined8 *)puVar12[2]) goto LAB_00bf9058;
    if ((undefined *)*puVar20 != &DAT_013f8218) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar12[2] == puVar20) goto LAB_00bf9058;
      } while ((undefined *)*puVar20 != &DAT_013f8218);
    }
    plVar13 = (long *)puVar20[1];
  }
  else {
    plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f8218);
  }
  lVar14 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013f8218);
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar12[1];
    if (puVar20 == (undefined8 *)puVar12[2]) {
LAB_00bf9058:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xbf9064);
      (*pcVar4)();
    }
    if ((undefined *)*puVar20 != &DAT_013f8538) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar12[2] == puVar20) goto LAB_00bf9058;
      } while ((undefined *)*puVar20 != &DAT_013f8538);
    }
    plVar13 = (long *)puVar20[1];
  }
  else {
    plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f8538);
  }
  uVar15 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013f8538);
  uVar15 = FUN_00e3bbdc(uVar15,param_2);
  lVar23 = *(long *)(param_2 + 0x50);
  uVar2 = 0;
joined_r0x00bf8324:
  do {
    if (param_2 + 0x48 == lVar23) {
      return uVar2;
    }
    lVar25 = *(long *)(lVar23 + 8);
    for (plVar13 = *(long **)(lVar23 + 0x18); plVar13 != (long *)(lVar23 + 0x10);
        plVar13 = (long *)plVar13[1]) {
      if (plVar13 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xbf8390);
        (*pcVar4)();
      }
      if ((((char)plVar13[-1] == 'O') && (lVar26 = plVar13[-6], lVar26 != 0)) &&
         (*(char *)(lVar26 + 0x10) == '\0')) {
        plVar22 = plVar13 + 4;
        plVar21 = plVar13 + -3;
        cVar5 = FUN_00e784cc(plVar22,0xffffffff,0x15);
        if ((((cVar5 == '\0') && (cVar5 = FUN_00ed17cc(plVar21,0x15), cVar5 == '\0')) ||
            ((cVar5 = FUN_00e784cc(plVar22,0xffffffff,5), cVar5 != '\0' ||
             (cVar5 = FUN_00ed17cc(plVar21,5), cVar5 != '\0')))) &&
           ((1 < (*(byte *)(lVar26 + 0x20) & 0xf) - 7 &&
            (cVar5 = FUN_00e34a4c(*(long *)(lVar14 + 0xe8),lVar26,&local_84), cVar5 != '\0')))) {
          uVar6 = local_84 + 3;
          if (-1 < (int)local_84) {
            uVar6 = local_84;
          }
          if ((((((int)(uint)*(byte *)(*(long *)(lVar14 + 0xe8) + (long)((int)uVar6 >> 2)) >>
                  (local_84 & 3) * 2 & 3U) != 0) && (local_84 - 0x16a < 2)) &&
              (cVar5 = FUN_00e3b2e0(uVar15,plVar13[-3]), cVar5 != '\0')) &&
             (cVar5 = FUN_00e784cc(plVar22,0xffffffff,0x24), cVar5 == '\0')) {
            if (*(char *)((long)plVar13 + -1) < '\0') {
              lVar26 = FUN_00f0bbd4(plVar21);
              if (*(char *)((long)plVar13 + -1) < '\0') {
                auVar27 = FUN_00f0bbd4(plVar21);
                lVar7 = auVar27._0_8_ + auVar27._8_8_;
              }
              else {
                lVar7 = 0;
              }
              if ((int)(lVar7 - lVar26 >> 4) == 0) goto LAB_00bf8474;
            }
            else {
LAB_00bf8474:
              cVar5 = FUN_00ed17cc(plVar21,0x24);
              if (cVar5 != '\0') goto LAB_00bf834c;
            }
            cVar5 = FUN_00e784cc(plVar22,0xffffffff,0x25);
            if (cVar5 == '\0') {
              if (*(char *)((long)plVar13 + -1) < '\0') {
                plVar22 = (long *)FUN_00f0bbd4(plVar21);
                plVar10 = (long *)0x0;
                if (*(char *)((long)plVar13 + -1) < '\0') {
                  auVar27 = FUN_00f0bbd4(plVar21);
                  plVar10 = (long *)(auVar27._0_8_ + auVar27._8_8_);
                }
                for (; plVar22 != plVar10; plVar22 = plVar22 + 2) {
                  if (1 < *(uint *)(*plVar22 + 8)) goto LAB_00bf84bc;
                }
              }
              cVar5 = FUN_00ed17cc(plVar21,0x25);
              if (cVar5 == '\0') {
LAB_00bf84bc:
                lVar25 = plVar13[1];
                if ((lVar25 == plVar13[2] + 0x28) || (lVar25 == 0)) {
                  lVar25 = 0;
                }
                else {
                  lVar25 = lVar25 + -0x18;
                }
                lVar26 = lVar23 + -0x18;
                lVar25 = FUN_00cadd3c(lVar26,lVar25,0,0,0);
                plVar22 = *(long **)(lVar25 + 0x30);
                FUN_00e7ced4();
                local_48 = (char *)0x0;
                local_40 = (void *)lVar25;
                local_38 = plVar22;
                if (plVar22 == (long *)(lVar25 + 0x28)) {
LAB_00bf8e18:
                  local_48 = (char *)0x0;
                }
                else {
                  if (plVar22 == (long *)0x0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xbf8d64);
                    (*pcVar4)();
                  }
                  local_60[0] = (char *)plVar22[3];
                  if (local_60[0] == (char *)0x0) goto LAB_00bf8e18;
                  FUN_00ef4498(local_60,local_60[0],2);
                  if (local_48 != (char *)0x0) {
                    FUN_00ef1b74(&local_48);
                  }
                  local_48 = local_60[0];
                  if (local_60[0] != (char *)0x0) {
                    FUN_00ef4ba0(local_60,local_60[0],&local_48);
                  }
                }
                lVar16 = plVar13[-3];
                local_68 = 1;
                local_67 = 1;
                local_50 = 1;
                local_4f = 1;
                lVar7 = FUN_00f0bd04(0x40);
                FUN_00ecda34(lVar7,lVar16,0x36,0,0,0);
                *(undefined4 *)(lVar7 + 0x38) = 2;
                FUN_00f115ec(lVar7,local_60,1);
                FUN_00f0b9ec(lVar7,*(undefined4 *)(lVar7 + 0x38),1);
                plVar22 = local_38;
                if (local_40 != (void *)0x0) {
                  FUN_00e7cee0((long)local_40 + 0x28,lVar7);
                  lVar17 = *plVar22;
                  *(long *)(lVar7 + 0x18) = lVar17;
                  *(long **)(lVar7 + 0x20) = plVar22;
                  *(long *)(lVar17 + 8) = lVar7 + 0x18;
                  *plVar22 = lVar7 + 0x18;
                }
                FUN_00f115ec(lVar7,local_78,1);
                if (local_48 != (char *)0x0) {
                  local_80 = local_48;
                  ppcVar1 = (char **)(lVar7 + 0x30);
                  FUN_00ef4498(&local_80,local_48,2);
                  if (ppcVar1 == &local_80) {
                    if (local_80 != (char *)0x0) {
                      FUN_00ef1b74(&local_80);
                    }
                  }
                  else {
                    if (*(long *)(lVar7 + 0x30) != 0) {
                      FUN_00ef1b74(ppcVar1);
                    }
                    *(char **)(lVar7 + 0x30) = local_80;
                    if (local_80 != (char *)0x0) {
                      FUN_00ef4ba0(&local_80,local_80,ppcVar1);
                    }
                  }
                }
                FUN_00f11284(plVar21,lVar7);
                uVar8 = FUN_00e7ced4(lVar26);
                local_60[0] = "call.sqrt";
                local_4f = 1;
                local_50 = 3;
                uVar24 = *(undefined8 *)(lVar23 + 0x20);
                pvVar9 = operator_new(0x40);
                FUN_00e7e364(pvVar9,uVar8,local_60,uVar24,lVar25);
                local_38 = (long *)((long)pvVar9 + 0x28);
                local_40 = pvVar9;
                lVar17 = FUN_00ecfc3c(plVar21);
                plVar22 = local_38;
                local_50 = 1;
                local_4f = 1;
                if (local_40 != (void *)0x0) {
                  FUN_00e7cee0((long)local_40 + 0x28,lVar17);
                  if (lVar17 == 0) {
                    _DAT_00000008 = plVar22;
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xbf8eb4);
                    (*pcVar4)();
                  }
                  lVar18 = *plVar22;
                  *(long **)(lVar17 + 0x20) = plVar22;
                  *(long *)(lVar17 + 0x18) = lVar18;
                  *(long *)(lVar18 + 8) = lVar17 + 0x18;
                  *plVar22 = lVar17 + 0x18;
                }
                FUN_00f115ec(lVar17,local_60,1);
                if (local_48 == (char *)0x0) {
                  lVar18 = FUN_00f0bbf8(0x38,1);
                  FUN_00ed25c8(lVar18,lVar25,0);
                  plVar22 = local_38;
                  local_50 = 1;
                  local_4f = 1;
                  if (local_40 != (void *)0x0) {
                    FUN_00e7cee0((long)local_40 + 0x28,lVar18);
                    goto LAB_00bf8874;
                  }
                }
                else {
                  local_78[0] = local_48;
                  ppcVar1 = (char **)(lVar17 + 0x30);
                  FUN_00ef4498(local_78,local_48,2);
                  if (ppcVar1 == local_78) {
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef1b74(local_78);
                    }
                  }
                  else {
                    if (*(long *)(lVar17 + 0x30) != 0) {
                      FUN_00ef1b74(ppcVar1);
                    }
                    *(char **)(lVar17 + 0x30) = local_78[0];
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef4ba0(local_78,local_78[0],ppcVar1);
                    }
                  }
                  lVar18 = FUN_00f0bbf8(0x38,1);
                  FUN_00ed25c8(lVar18,lVar25,0);
                  plVar22 = local_38;
                  local_50 = 1;
                  local_4f = 1;
                  if (local_40 != (void *)0x0) {
                    FUN_00e7cee0((long)local_40 + 0x28,lVar18);
LAB_00bf8874:
                    lVar19 = *plVar22;
                    *(long **)(lVar18 + 0x20) = plVar22;
                    *(long *)(lVar18 + 0x18) = lVar19;
                    *(long *)(lVar19 + 8) = lVar18 + 0x18;
                    *plVar22 = lVar18 + 0x18;
                  }
                }
                FUN_00f115ec(lVar18,local_60,1);
                if (local_48 != (char *)0x0) {
                  ppcVar1 = (char **)(lVar18 + 0x30);
                  local_78[0] = local_48;
                  FUN_00ef4498(local_78,local_48,2);
                  if (ppcVar1 == local_78) {
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef1b74(local_78);
                    }
                  }
                  else {
                    if (*(long *)(lVar18 + 0x30) != 0) {
                      FUN_00ef1b74(ppcVar1);
                    }
                    *ppcVar1 = local_78[0];
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef4ba0(local_78,local_78[0],ppcVar1);
                    }
                  }
                }
                local_60[0] = (char *)plVar13[4];
                uVar8 = FUN_00f0e9b0(plVar21);
                local_60[0] = (char *)FUN_00e7c540(local_60,uVar8,0xffffffff,0x24);
                plVar13[4] = (long)local_60[0];
                FUN_00e7d0bc(lVar26);
                FUN_00ecdbac();
                local_40 = (void *)lVar26;
                local_38 = (long *)(lVar23 + 0x10);
                cVar5 = FUN_00e3b308(uVar15,lVar16);
                if (cVar5 == '\0') {
                  plVar22 = (long *)plVar21[((ulong)*(uint *)((long)plVar13 + -4) & 0xfffffff) * -3]
                  ;
                  plVar10 = (long *)FUN_00e991d0(0,lVar16);
                  local_68 = 1;
                  local_67 = 1;
                  if ((*(byte *)(plVar22 + 2) < 0x11) && (*(byte *)(plVar10 + 2) < 0x11)) {
                    lVar23 = FUN_00e9ba8c(3,plVar22,plVar10,0);
                    pcVar3 = local_80;
                  }
                  else {
                    local_50 = 1;
                    local_4f = 1;
                    lVar23 = FUN_00f0bbf8(0x38,2);
                    puVar12 = (undefined8 *)*plVar22;
                    if (*(char *)(puVar12 + 1) == '\x10') {
                      uVar8 = FUN_00f04f18(*puVar12);
                      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar12 + 4));
                    }
                    else {
                      uVar8 = FUN_00f04f18(*puVar12);
                    }
                    uVar24 = 3;
LAB_00bf89e0:
                    FUN_00ed5bb0(lVar23,uVar8,0x35,uVar24,plVar22,plVar10,local_60,0,0);
                    FUN_00ecdf6c(lVar23,0);
                    plVar22 = local_38;
                    if (local_40 == (void *)0x0) {
                      FUN_00f115ec(lVar23,local_78,1);
                      pcVar3 = local_80;
                      local_80 = local_48;
                    }
                    else {
                      FUN_00e7cee0((long)local_40 + 0x28,lVar23);
                      lVar16 = *plVar22;
                      *(long *)(lVar23 + 0x18) = lVar16;
                      *(long **)(lVar23 + 0x20) = plVar22;
                      *(long *)(lVar16 + 8) = lVar23 + 0x18;
                      *plVar22 = lVar23 + 0x18;
                      FUN_00f115ec(lVar23,local_78,1);
                      pcVar3 = local_80;
                      local_80 = local_48;
                    }
                    local_48 = local_80;
                    if (local_80 != (char *)0x0) {
                      ppcVar1 = (char **)(lVar23 + 0x30);
                      FUN_00ef4498(&local_80,local_80,2);
                      if (ppcVar1 == &local_80) {
                        pcVar3 = local_80;
                        if (local_80 != (char *)0x0) {
                          FUN_00ef1b74(&local_80);
                          pcVar3 = local_80;
                        }
                      }
                      else {
                        if (*(long *)(lVar23 + 0x30) != 0) {
                          FUN_00ef1b74(ppcVar1);
                        }
                        *ppcVar1 = local_80;
                        pcVar3 = local_80;
                        if (local_80 != (char *)0x0) {
                          FUN_00ef4ba0(&local_80,local_80,ppcVar1);
                          pcVar3 = local_80;
                        }
                      }
                    }
                  }
                }
                else {
                  local_68 = 1;
                  local_67 = 1;
                  if (0x10 < *(byte *)(plVar13 + -1)) {
                    local_50 = 1;
                    local_4f = 1;
                    lVar23 = FUN_00f0bbf8(0x38,2);
                    puVar12 = (undefined8 *)plVar13[-3];
                    if (*(char *)(puVar12 + 1) == '\x10') {
                      uVar8 = FUN_00f04f18(*puVar12);
                      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar12 + 4));
                    }
                    else {
                      uVar8 = FUN_00f04f18(*puVar12);
                    }
                    uVar24 = 7;
                    plVar22 = plVar21;
                    plVar10 = plVar21;
                    goto LAB_00bf89e0;
                  }
                  lVar23 = FUN_00e9ba8c(7,plVar21,plVar21,0);
                  pcVar3 = local_80;
                }
                local_80 = pcVar3;
                lVar16 = FUN_00f0bbf8(0x38,3);
                FUN_00ed2624(lVar16,lVar25,pvVar9,lVar23,0);
                plVar22 = local_38;
                local_50 = 1;
                local_4f = 1;
                if (local_40 == (void *)0x0) {
                  FUN_00f115ec(lVar16,local_60,1);
                  pcVar3 = local_78[0];
                  local_78[0] = local_48;
                }
                else {
                  FUN_00e7cee0((long)local_40 + 0x28,lVar16);
                  lVar23 = *plVar22;
                  *(long *)(lVar16 + 0x18) = lVar23;
                  *(long **)(lVar16 + 0x20) = plVar22;
                  *(long *)(lVar23 + 8) = lVar16 + 0x18;
                  *plVar22 = lVar16 + 0x18;
                  FUN_00f115ec(lVar16,local_60,1);
                  pcVar3 = local_78[0];
                  local_78[0] = local_48;
                }
                local_48 = local_78[0];
                if (local_78[0] != (char *)0x0) {
                  ppcVar1 = (char **)(lVar16 + 0x30);
                  FUN_00ef4498(local_78,local_78[0],2);
                  if (ppcVar1 == local_78) {
                    pcVar3 = local_78[0];
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef1b74(local_78);
                      pcVar3 = local_78[0];
                    }
                  }
                  else {
                    if (*(long *)(lVar16 + 0x30) != 0) {
                      FUN_00ef1b74(ppcVar1);
                    }
                    *(char **)(lVar16 + 0x30) = local_78[0];
                    pcVar3 = local_78[0];
                    if (local_78[0] != (char *)0x0) {
                      FUN_00ef4ba0(local_78,local_78[0],ppcVar1);
                      pcVar3 = local_78[0];
                    }
                  }
                }
                local_78[0] = pcVar3;
                uVar6 = *(uint *)(lVar7 + 0x14) & 0xfffffff;
                if (uVar6 == *(uint *)(lVar7 + 0x38)) {
                  FUN_00ed10c4(lVar7);
                  uVar6 = *(uint *)(lVar7 + 0x14) & 0xfffffff;
                }
                uVar6 = uVar6 + 1 & 0xfffffff;
                *(uint *)(lVar7 + 0x14) = *(uint *)(lVar7 + 0x14) & 0xf0000000 | uVar6;
                if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
                  lVar23 = lVar7 + (ulong)uVar6 * -0x18;
                }
                else {
                  lVar23 = *(long *)(lVar7 + -8);
                }
                lVar16 = (ulong)(uVar6 - 1) * 0x18;
                puVar12 = (undefined8 *)(lVar23 + lVar16);
                if (*(long *)(lVar23 + lVar16) != 0) {
                  uVar11 = puVar12[2];
                  *(undefined8 *)(uVar11 & 0xfffffffffffffffc) = puVar12[1];
                  lVar23 = puVar12[1];
                  if (lVar23 != 0) {
                    *(ulong *)(lVar23 + 0x10) =
                         *(ulong *)(lVar23 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
                  }
                }
                *puVar12 = plVar21;
                lVar23 = plVar13[-2];
                puVar12[1] = lVar23;
                if (lVar23 != 0) {
                  *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(puVar12 + 1);
                }
                puVar12[2] = (ulong)(plVar13 + -2) | puVar12[2] & 3;
                plVar13[-2] = (long)puVar12;
                uVar11 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
                if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
                  lVar23 = lVar7 + uVar11 * -0x18;
                }
                else {
                  lVar23 = *(long *)(lVar7 + -8);
                }
                *(long *)(lVar23 + (ulong)*(uint *)(lVar7 + 0x38) * 0x18 + 8 +
                                   (ulong)((int)uVar11 - 1) * 8) = lVar26;
                uVar6 = *(uint *)(lVar7 + 0x14) & 0xfffffff;
                if (uVar6 == *(uint *)(lVar7 + 0x38)) {
                  FUN_00ed10c4(lVar7);
                  uVar6 = *(uint *)(lVar7 + 0x14) & 0xfffffff;
                }
                uVar6 = uVar6 + 1 & 0xfffffff;
                *(uint *)(lVar7 + 0x14) = *(uint *)(lVar7 + 0x14) & 0xf0000000 | uVar6;
                if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
                  lVar23 = lVar7 + (ulong)uVar6 * -0x18;
                }
                else {
                  lVar23 = *(long *)(lVar7 + -8);
                }
                lVar26 = (ulong)(uVar6 - 1) * 0x18;
                plVar13 = (long *)(lVar23 + lVar26);
                if (*(long *)(lVar23 + lVar26) != 0) {
                  uVar11 = plVar13[2];
                  *(long *)(uVar11 & 0xfffffffffffffffc) = plVar13[1];
                  lVar23 = plVar13[1];
                  if (lVar23 != 0) {
                    *(ulong *)(lVar23 + 0x10) =
                         *(ulong *)(lVar23 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
                  }
                }
                *plVar13 = lVar17;
                if (lVar17 != 0) {
                  lVar23 = *(long *)(lVar17 + 8);
                  plVar13[1] = lVar23;
                  if (lVar23 != 0) {
                    *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(plVar13 + 1)
                    ;
                  }
                  plVar13[2] = lVar17 + 8U | plVar13[2] & 3U;
                  *(long **)(lVar17 + 8) = plVar13;
                }
                uVar11 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
                if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
                  lVar23 = lVar7 + uVar11 * -0x18;
                }
                else {
                  lVar23 = *(long *)(lVar7 + -8);
                }
                *(void **)(lVar23 + (ulong)*(uint *)(lVar7 + 0x38) * 0x18 + 8 +
                                    (ulong)((int)uVar11 - 1) * 8) = pvVar9;
                if (local_48 != (char *)0x0) {
                  FUN_00ef1b74(&local_48);
                }
                lVar23 = lVar25 + 0x18;
                uVar2 = 1;
                goto joined_r0x00bf8324;
              }
            }
          }
        }
      }
LAB_00bf834c:
    }
    lVar23 = lVar25;
  } while( true );
}

