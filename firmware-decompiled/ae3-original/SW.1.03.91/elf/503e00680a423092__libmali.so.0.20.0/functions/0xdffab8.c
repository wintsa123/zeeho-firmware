// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00dffab8
// address: 0xdffab8
// body: available
// range: 0xdffab8-0xe00c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dffab8(long *param_1,long param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  void **ppvVar13;
  undefined8 uVar14;
  void **ppvVar15;
  void **ppvVar16;
  ulong uVar17;
  undefined8 *puVar18;
  void *local_e8;
  uint local_e0;
  void *local_d8;
  uint local_d0;
  void *local_c8;
  uint local_c0;
  void *local_b8;
  uint local_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  void *local_88;
  uint local_80;
  void *local_78;
  uint local_70;
  void *local_68;
  uint local_60;
  void *local_48;
  uint local_40;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  if (*(short *)(param_2 + 0x18) == 0) {
    local_40 = *(uint *)(*(long *)(param_2 + 0x20) + 0x20);
    if (local_40 < 0x41) {
      local_48 = *(void **)(*(long *)(param_2 + 0x20) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_48);
    }
    FUN_00e866b0(&local_28,&local_48);
    uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_28);
    FUN_00bd430c(&local_28);
    if (local_40 < 0x41) {
      return uVar9;
    }
    if (local_48 == (void *)0x0) {
      return uVar9;
    }
    operator_delete__(local_48);
    return uVar9;
  }
  uVar9 = FUN_00de26a4(param_2);
  uVar6 = FUN_00de34b0(param_1,uVar9);
  FUN_00e86600(auStack_a8,uVar6,1);
  uVar10 = FUN_00def394(param_1,param_2);
  uVar17 = uVar10 & 0xffffffff;
  if ((uint)uVar10 != 0) {
    if (param_3 == 0) {
      FUN_00de0e38(&local_48,uVar6);
      FUN_007c3ee8(&local_c8,uVar6,0xffffffffffffffff,1);
      FUN_007c44f4(&local_b8,&local_c8,uVar17);
      FUN_007c45bc(&local_88,&local_b8,uVar17);
    }
    else {
      FUN_007c3ff4(&local_48,uVar6);
      FUN_00846fc8(&local_c8,uVar6);
      local_b0 = local_c0;
      if (local_c0 < 0x41) {
        local_b8 = local_c8;
LAB_00dffec4:
        lVar11 = ((long)local_b8 << ((ulong)(0x40 - local_b0) & 0x3f)) >>
                 ((ulong)(0x40 - local_b0) & 0x3f);
        if ((uint)uVar10 == local_b0) {
          uVar10 = lVar11 >> 0x3f;
        }
        else {
          uVar10 = lVar11 >> (uVar10 & 0x3f);
        }
        local_b8 = (void *)(uVar10 & 0xffffffffffffffffU >> (-local_b0 & 0x3f));
      }
      else {
        FUN_00fd8bd8(&local_b8,&local_c8);
        if (local_b0 < 0x41) goto LAB_00dffec4;
        FUN_00fda8e4(&local_b8,uVar17);
      }
      FUN_007c45bc(&local_88,&local_b8,uVar17);
    }
    FUN_0084721c(&local_68,&local_88,1);
    FUN_00e86728(&local_28,&local_48,&local_68);
    FUN_007c43d0(auStack_a8,&local_28);
    FUN_007c43d0(auStack_98,&local_18);
    FUN_00bd430c(&local_28);
    if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
      operator_delete__(local_68);
    }
    if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
      operator_delete__(local_88);
    }
    if ((0x40 < local_b0) && (local_b8 != (void *)0x0)) {
      operator_delete__(local_b8);
    }
    if ((0x40 < local_c0) && (local_c8 != (void *)0x0)) {
      operator_delete__(local_c8);
    }
    if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
  }
  sVar1 = *(short *)(param_2 + 0x18);
  if (sVar1 == 4) {
    uVar9 = FUN_00e00c08(param_1,**(undefined8 **)(param_2 + 0x20),param_3);
    FUN_00de2124(&local_48,uVar9);
    uVar6 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar6 != 1) {
      uVar10 = 1;
      do {
        lVar11 = uVar10 * 8;
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar8;
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar11),param_3);
        FUN_00e8a5f8(&local_28,&local_48,uVar9);
        if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
          operator_delete__(local_48);
        }
        local_48 = local_28;
        local_40 = local_20;
        local_20 = 0;
        if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
          operator_delete__(local_38);
        }
        local_38 = local_18;
        local_30 = local_10;
        local_10 = 0;
        FUN_00bd430c(&local_28);
      } while (uVar6 != uVar8);
    }
  }
  else if (sVar1 == 5) {
    uVar9 = FUN_00e00c08(param_1,**(undefined8 **)(param_2 + 0x20),param_3);
    FUN_00de2124(&local_48,uVar9);
    uVar6 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar6 != 1) {
      uVar10 = 1;
      do {
        lVar11 = uVar10 * 8;
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar8;
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar11),param_3);
        FUN_00e8a984(&local_28,&local_48,uVar9);
        FUN_007c43d0(&local_48,&local_28);
        FUN_007c43d0(&local_38,&local_18);
        FUN_00bd430c(&local_28);
      } while (uVar6 != uVar8);
    }
  }
  else if (sVar1 == 9) {
    uVar9 = FUN_00e00c08(param_1,**(undefined8 **)(param_2 + 0x20),param_3);
    FUN_00de2124(&local_48,uVar9);
    uVar6 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar6 != 1) {
      uVar10 = 1;
      do {
        lVar11 = uVar10 * 8;
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar8;
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar11),param_3);
        FUN_00e8b0f4(&local_28,&local_48,uVar9);
        FUN_007c43d0(&local_48,&local_28);
        FUN_007c43d0(&local_38,&local_18);
        FUN_00bd430c(&local_28);
      } while (uVar6 != uVar8);
    }
  }
  else {
    if (sVar1 != 8) {
      if (sVar1 == 6) {
        ppvVar13 = &local_88;
        ppvVar15 = &local_68;
        ppvVar16 = &local_48;
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
        FUN_00de2124(ppvVar13,uVar9);
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(param_2 + 0x28),param_3);
        FUN_00de2124(ppvVar15,uVar9);
        FUN_00e8b6cc(ppvVar16,ppvVar13,ppvVar15);
        switchD_00e6a248::caseD_76(&local_28,auStack_a8,ppvVar16);
        uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_28);
        FUN_00bd430c(&local_28);
      }
      else {
        if (sVar1 == 2) {
          uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
          FUN_00de2124(&local_68,uVar9);
          FUN_00e896b4(&local_48,&local_68,uVar6);
        }
        else if (sVar1 == 3) {
          uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
          FUN_00de2124(&local_68,uVar9);
          FUN_00e899ac(&local_48,&local_68,uVar6);
        }
        else {
          if (sVar1 != 1) {
            if (sVar1 != 7) {
              if ((sVar1 == 10) && (param_2 != 0x20)) {
                lVar11 = *(long *)(param_2 + -8);
                if ((*(byte *)(lVar11 + 0x10) < 0x18) ||
                   (((*(long *)(lVar11 + 0x30) == 0 && (-1 < *(short *)(lVar11 + 0x12))) ||
                    (lVar11 = FUN_00efc268(lVar11,4), lVar11 == 0)))) {
                  local_8 = '\0';
                }
                else {
                  FUN_00e8d6f4(&local_48);
                  local_8 = '\x01';
                  FUN_00de3464(&local_28,&local_48);
                  FUN_00bd430c(&local_48);
                }
                if (local_8 != '\0') {
                  switchD_00e6a248::caseD_76(&local_48,auStack_a8,&local_28);
                  FUN_007c43d0(auStack_a8,&local_48);
                  FUN_007c43d0(auStack_98,&local_38);
                  FUN_00bd430c(&local_48);
                }
                uVar9 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
                if (param_3 == 0) {
                  FUN_00e50a14(&local_88,*(undefined8 *)(param_2 + -8),uVar9,0,param_1[3],0,
                               param_1[4],0,1);
                  local_b0 = local_80;
                  if (local_80 < 0x41) {
                    local_b8 = local_88;
                  }
                  else {
                    FUN_00fd8bd8(&local_b8,&local_88);
                  }
                  FUN_007c4ae8(&local_68,&local_b8);
                  FUN_0084721c(&local_48,&local_68,1);
                  cVar5 = FUN_008689c4(&local_78,&local_48);
                  if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
                    operator_delete__(local_48);
                  }
                  if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
                    operator_delete__(local_68);
                  }
                  if ((0x40 < local_b0) && (local_b8 != (void *)0x0)) {
                    operator_delete__(local_b8);
                  }
                  if (cVar5 != '\0') {
                    local_b0 = local_70;
                    if (local_70 < 0x41) {
                      local_b8 = local_78;
                    }
                    else {
                      FUN_00fd8bd8(&local_b8,&local_78);
                    }
                    local_e0 = local_80;
                    if (local_80 < 0x41) {
                      local_e8 = local_88;
                    }
                    else {
                      FUN_00fd8bd8(&local_e8,&local_88);
                    }
                    FUN_007c4ae8(&local_d8,&local_e8);
                    FUN_0084721c(&local_c8,&local_d8,1);
                    FUN_00e86728(&local_68,&local_b8,&local_c8);
                    switchD_00e6a248::caseD_76(&local_48,auStack_a8,&local_68);
                    FUN_007c43d0(auStack_a8,&local_48);
                    FUN_007c43d0(auStack_98,&local_38);
                    FUN_00bd430c(&local_48);
                    FUN_00bd430c(&local_68);
                    if ((0x40 < local_c0) && (local_c8 != (void *)0x0)) {
                      operator_delete__(local_c8);
                    }
                    if ((0x40 < local_d0) && (local_d8 != (void *)0x0)) {
                      operator_delete__(local_d8);
                    }
                    if ((0x40 < local_e0) && (local_e8 != (void *)0x0)) {
                      operator_delete__(local_e8);
                    }
                    if ((0x40 < local_b0) && (local_b8 != (void *)0x0)) {
                      operator_delete__(local_b8);
                    }
                  }
                  FUN_007a2304(&local_88);
                }
                else {
                  uVar8 = FUN_00e54e28(*(undefined8 *)(param_2 + -8),uVar9,0,param_1[3],0,param_1[4]
                                       ,1);
                  if (1 < uVar8) {
                    FUN_007c3ff4(&local_b8,uVar6);
                    FUN_00c57ed8(&local_88,&local_b8,uVar8 - 1);
                    FUN_00846fc8(&local_e8,uVar6);
                    FUN_00c57ed8(&local_d8,&local_e8,uVar8 - 1);
                    FUN_0084721c(&local_c8,&local_d8,1);
                    FUN_00e86728(&local_68,&local_88,&local_c8);
                    switchD_00e6a248::caseD_76(&local_48,auStack_a8,&local_68);
                    FUN_007c43d0(auStack_a8,&local_48);
                    FUN_007c43d0(auStack_98,&local_38);
                    FUN_00bd430c(&local_48);
                    FUN_00bd430c(&local_68);
                    if ((0x40 < local_c0) && (local_c8 != (void *)0x0)) {
                      operator_delete__(local_c8);
                    }
                    if ((0x40 < local_d0) && (local_d8 != (void *)0x0)) {
                      operator_delete__(local_d8);
                    }
                    if ((0x40 < local_e0) && (local_e8 != (void *)0x0)) {
                      operator_delete__(local_e8);
                    }
                    if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
                      operator_delete__(local_88);
                    }
                    if ((0x40 < local_b0) && (local_b8 != (void *)0x0)) {
                      operator_delete__(local_b8);
                    }
                  }
                }
                lVar11 = *(long *)(param_2 + -8);
                if (*(char *)(lVar11 + 0x10) == 'N') {
                  FUN_00de57a4(&local_48,param_1 + 0x1c,lVar11);
                  if ((char)local_38 != '\0') {
                    FUN_00e86600(&local_88,uVar6,0);
                    if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                      uVar10 = (ulong)*(uint *)(lVar11 + 0x14);
                      puVar12 = (undefined8 *)(lVar11 + (uVar10 & 0xfffffff) * -0x18);
                    }
                    else {
                      puVar12 = *(undefined8 **)(lVar11 + -8);
                      uVar10 = (ulong)*(uint *)(lVar11 + 0x14);
                    }
                    puVar18 = puVar12;
                    while (puVar18 != puVar12 + (uVar10 & 0xfffffff) * 3) {
                      uVar9 = FUN_00dff7c8(param_1,*puVar18);
                      uVar9 = FUN_00e00c08(param_1,uVar9,param_3);
                      FUN_00de2124(&local_68,uVar9);
                      FUN_00e88d44(&local_48,&local_88,&local_68);
                      FUN_007c43d0(&local_88,&local_48);
                      FUN_007c43d0(&local_78,&local_38);
                      FUN_00bd430c(&local_48);
                      cVar5 = FUN_00e86bf0(&local_88);
                      if (cVar5 != '\0') {
                        FUN_00bd430c(&local_68);
                        break;
                      }
                      FUN_00bd430c(&local_68);
                      puVar18 = puVar18 + 3;
                    }
                    switchD_00e6a248::caseD_76(&local_48,auStack_a8,&local_88);
                    FUN_007c43d0(auStack_a8,&local_48);
                    FUN_007c43d0(auStack_98,&local_38);
                    FUN_00bd430c(&local_48);
                    FUN_009b661c(param_1 + 0x1c,lVar11);
                    FUN_00bd430c(&local_88);
                  }
                }
                FUN_00de3464(&local_48,auStack_a8);
                uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_48);
                FUN_00bd430c(&local_48);
                if (local_8 != '\0') {
                  FUN_00bd430c(&local_28);
                }
              }
              else {
                FUN_00de3464(&local_28,auStack_a8);
                uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_28);
                FUN_00bd430c(&local_28);
              }
              goto LAB_00dffd60;
            }
            uVar2 = *(ushort *)(param_2 + 0x1c);
            if (((uVar2 >> 1 & 1) != 0) && (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0)) {
              lVar11 = *(long *)(**(long **)(param_2 + 0x20) + 0x20);
              uVar8 = *(uint *)(lVar11 + 0x20);
              if (uVar8 < 0x41) {
                if (*(void **)(lVar11 + 0x18) != (void *)0x0) {
                  local_68 = *(void **)(lVar11 + 0x18);
                  local_60 = uVar8;
LAB_00e0070c:
                  FUN_00de0e38(&local_88,uVar6);
                  FUN_00e86728(&local_48,&local_68,&local_88);
                  switchD_00e6a248::caseD_76(&local_28,auStack_a8,&local_48);
                  FUN_007c43d0(auStack_a8,&local_28);
                  FUN_007c43d0(auStack_98,&local_18);
                  FUN_00bd430c(&local_28);
                  FUN_00bd430c(&local_48);
                  if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
                    operator_delete__(local_88);
                  }
                  if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
                    operator_delete__(local_68);
                  }
                  uVar2 = *(ushort *)(param_2 + 0x1c);
                }
              }
              else {
                uVar7 = FUN_00fd9f6c(lVar11 + 0x18);
                if (uVar8 != uVar7) {
                  local_60 = uVar8;
                  FUN_00fd8bd8(&local_68,lVar11 + 0x18);
                  goto LAB_00e0070c;
                }
              }
            }
            if ((uVar2 >> 2 & 1) != 0) {
              uVar8 = *(uint *)(param_2 + 0x28);
              bVar4 = true;
              lVar11 = 0;
              bVar3 = true;
              while (lVar11 != (ulong)uVar8 * 8) {
                cVar5 = FUN_00e01574(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar11));
                if (cVar5 == '\0') {
                  bVar3 = false;
                }
                puVar12 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar11);
                lVar11 = lVar11 + 8;
                cVar5 = FUN_00e014c8(param_1,*puVar12);
                if (cVar5 == '\0') {
                  bVar4 = false;
                }
              }
              if (bVar3) {
                FUN_00de0e38(&local_68,uVar6);
                FUN_007c3ff4(&local_88,uVar6);
              }
              else {
                if (!bVar4) goto LAB_00e00698;
                FUN_007c3ff4(&local_68,uVar6);
                FUN_007c3ee8(&local_88,uVar6,1,0);
              }
              FUN_00e86728(&local_48,&local_68,&local_88);
              switchD_00e6a248::caseD_76(&local_28,auStack_a8,&local_48);
              FUN_007c43d0(auStack_a8,&local_28);
              FUN_007c43d0(auStack_98,&local_18);
              FUN_00bd430c(&local_28);
              FUN_00bd430c(&local_48);
              if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
                operator_delete__(local_88);
              }
              if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
                operator_delete__(local_68);
              }
            }
LAB_00e00698:
            if ((*(long *)(param_2 + 0x28) == 2) &&
               (lVar11 = FUN_00dfa4dc(param_1,*(undefined8 *)(param_2 + 0x30)),
               *(short *)(lVar11 + 0x18) != 0xb)) {
              uVar9 = FUN_00de26a4();
              uVar10 = FUN_00de34b0(param_1,uVar9);
              if (uVar10 <= uVar6) {
                uVar14 = **(undefined8 **)(param_2 + 0x20);
                uVar9 = FUN_00bd4350(param_2,param_1);
                FUN_00e00f78(&local_68,param_1,uVar14,uVar9,lVar11,uVar6);
                cVar5 = FUN_00e86bf0(&local_68);
                if (cVar5 == '\0') {
                  switchD_00e6a248::caseD_76(&local_28,auStack_a8,&local_68);
                  FUN_007c43d0(auStack_a8,&local_28);
                  FUN_007c43d0(auStack_98,&local_18);
                  FUN_00bd430c(&local_28);
                }
                uVar14 = **(undefined8 **)(param_2 + 0x20);
                uVar9 = FUN_00bd4350(param_2,param_1);
                FUN_00e012a4(&local_48,param_1,uVar14,uVar9,lVar11,uVar6);
                cVar5 = FUN_00e86bf0(&local_48);
                if (cVar5 == '\0') {
                  switchD_00e6a248::caseD_76(&local_28,auStack_a8,&local_48);
                  FUN_007c43d0(auStack_a8,&local_28);
                  FUN_007c43d0(auStack_98,&local_18);
                  FUN_00bd430c(&local_28);
                }
                FUN_00bd430c(&local_48);
                FUN_00bd430c(&local_68);
              }
            }
            FUN_00de3464(&local_28,auStack_a8);
            uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_28);
            FUN_00bd430c(&local_28);
            goto LAB_00dffd60;
          }
          uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
          FUN_00de2124(&local_68,uVar9);
          FUN_00e89cec(&local_48,&local_68,uVar6);
        }
        ppvVar16 = &local_28;
        ppvVar15 = &local_48;
        ppvVar13 = &local_68;
        switchD_00e6a248::caseD_76(ppvVar16,auStack_a8,ppvVar15);
        uVar9 = FUN_00dec10c(param_1,param_2,param_3,ppvVar16);
      }
      FUN_00bd430c(ppvVar16);
      FUN_00bd430c(ppvVar15);
      FUN_00bd430c(ppvVar13);
      goto LAB_00dffd60;
    }
    uVar9 = FUN_00e00c08(param_1,**(undefined8 **)(param_2 + 0x20),param_3);
    FUN_00de2124(&local_48,uVar9);
    uVar6 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar6 != 1) {
      uVar10 = 1;
      do {
        lVar11 = uVar10 * 8;
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar8;
        uVar9 = FUN_00e00c08(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar11),param_3);
        FUN_00e8b3e0(&local_28,&local_48,uVar9);
        FUN_007c43d0(&local_48,&local_28);
        FUN_007c43d0(&local_38,&local_18);
        FUN_00bd430c(&local_28);
      } while (uVar6 != uVar8);
    }
  }
  switchD_00e6a248::caseD_76(&local_28,auStack_a8,&local_48);
  uVar9 = FUN_00dec10c(param_1,param_2,param_3,&local_28);
  FUN_00bd430c(&local_28);
  FUN_00bd430c(&local_48);
LAB_00dffd60:
  FUN_00bd430c(auStack_a8);
  return uVar9;
}

