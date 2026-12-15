// 功能：功能未能确认；检查 uVar23 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008a32c8
// address: 0x8a32c8
// body: available
// range: 0x8a32c8-0x8a3ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a32c8(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  char cVar8;
  int iVar10;
  char cVar9;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  long extraout_x1;
  long extraout_x1_00;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  undefined8 uVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  char local_c0;
  undefined7 uStack_bf;
  long local_b8;
  char local_b0 [8];
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  ulong local_88;
  undefined1 local_80 [128];
  
  plVar17 = *(long **)(param_2 + 0x20);
  lVar30 = plVar17[5];
  local_c0 = **(char **)(param_2 + 0x28);
  local_b8 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  sVar5 = *(short *)(lVar30 + 0x18);
  uVar23 = plVar17[1];
  lVar33 = *plVar17;
  uVar27 = *(uint *)(plVar17 + 1);
  uVar1 = *(uint *)(plVar17 + 6);
  uVar31 = (ulong)uVar1;
  uVar28 = plVar17[0xb];
  lVar32 = plVar17[10];
  uVar2 = *(uint *)(plVar17 + 0xb);
  if (sVar5 == 0x31) {
    auVar35._8_8_ = uVar23 & 0xffffffff00000000 | (ulong)uVar27;
    auVar35._0_8_ = lVar33;
    return auVar35;
  }
  sVar6 = *(short *)(lVar33 + 0x18);
  if ((((sVar6 == 0x31) && (sVar5 == 0x79)) &&
      (pauVar25 = *(undefined1 (**) [16])(lVar30 + 0x20), lVar32 == *(long *)(pauVar25[2] + 8))) &&
     (*(uint *)pauVar25[3] == uVar2)) {
    lVar19 = *(long *)(*(long *)*pauVar25 + 0x28);
    lVar12 = (ulong)*(uint *)(*pauVar25 + 8) * 0x10;
    cVar8 = *(char *)(lVar19 + lVar12);
    if ((cVar8 == local_c0) && ((cVar8 != '\0' || (local_b8 == *(long *)(lVar19 + lVar12 + 8))))) {
      return *pauVar25;
    }
  }
  if (((sVar5 == 0xac) && (sVar6 == 0x31)) &&
     ((*(short *)(**(long **)(lVar30 + 0x20) + 0x18) == 0x79 &&
      ((plVar17 = *(long **)(**(long **)(lVar30 + 0x20) + 0x20), lVar32 == plVar17[5] &&
       (*(uint *)(plVar17 + 6) == uVar2)))))) {
    uVar4 = *(undefined1 *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10);
    uVar26 = *(undefined8 *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10 + 8);
    local_a0 = CONCAT71(local_a0._1_7_,uVar4);
    local_98 = uVar26;
    iVar10 = FUN_0062f3e0(&local_a0);
    iVar11 = FUN_0062f3e0(&local_c0);
    if (iVar10 == iVar11) {
      local_90 = (undefined1 *)CONCAT71(local_90._1_7_,uVar4);
      local_88 = uVar26;
      iVar10 = FUN_0062f470(&local_90);
      iVar11 = FUN_0062f470(&local_c0);
      if (iVar10 == iVar11) {
        puVar14 = *(undefined8 **)(**(long **)(lVar30 + 0x20) + 0x20);
        auVar35 = FUN_007e0ac4(*param_1,CONCAT71(uStack_bf,local_c0),local_b8,*puVar14,puVar14[1]);
        return auVar35;
      }
    }
  }
  uVar24 = (ulong)uVar27;
  if ((sVar6 == 0xac) && (sVar5 == 0xac)) {
    plVar16 = *(long **)(lVar33 + 0x20);
    plVar17 = *(long **)(lVar30 + 0x20);
    lVar21 = *plVar16;
    lVar22 = *plVar17;
    uVar27 = *(uint *)(plVar16 + 1);
    uVar3 = *(uint *)(plVar17 + 1);
    lVar12 = (ulong)uVar27 * 0x10;
    uVar13 = plVar17[1];
    uVar29 = plVar16[1];
    lVar18 = *(long *)(lVar22 + 0x28);
    lVar19 = (ulong)uVar3 * 0x10;
    local_b0[0] = *(char *)(*(long *)(lVar21 + 0x28) + lVar12);
    local_a8 = *(undefined8 *)(*(long *)(lVar21 + 0x28) + lVar12 + 8);
    cVar8 = *(char *)(lVar18 + lVar19);
    local_98 = *(undefined8 *)(lVar18 + lVar19 + 8);
    local_a0 = CONCAT71(local_a0._1_7_,cVar8);
    if (local_b0[0] == '\0') {
      cVar9 = FUN_00b44b3c(local_b0);
    }
    else {
      cVar9 = (byte)(local_b0[0] - 0xeU) < 0x69;
    }
    if (cVar9 != '\0') {
      if (cVar8 == '\0') {
        cVar8 = FUN_00b44b3c(&local_a0);
      }
      else {
        cVar8 = (byte)(cVar8 - 0xeU) < 0x69;
      }
      if (cVar8 != '\0') {
        cVar8 = FUN_0062f34c(local_b0);
        cVar9 = FUN_0062f34c(&local_a0);
        if ((cVar9 == cVar8) && ((cVar9 != '\0' || (extraout_x1_00 == extraout_x1)))) {
          iVar10 = FUN_0062f3e0(local_b0);
          iVar11 = FUN_0062f3e0(&local_c0);
          if (iVar10 == iVar11) {
            local_90 = *(undefined1 **)(param_2 + 0x40);
            uVar26 = *param_1;
            if (local_90 != (undefined1 *)0x0) {
              FUN_00ef4498(&local_90,local_90,2);
            }
            local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
            uVar23 = uVar13 & 0xffffffff00000000 | (ulong)uVar3;
            auVar35 = FUN_007e15d4(uVar26,0x78,&local_90,
                                   *(undefined1 *)(*(long *)(lVar21 + 0x28) + lVar12),
                                   *(undefined8 *)(*(long *)(lVar21 + 0x28) + lVar12 + 8),lVar21,
                                   uVar29 & 0xffffffff00000000 | (ulong)uVar27,uVar23,lVar22,uVar23,
                                   lVar32,uVar28 & 0xffffffff00000000 | (ulong)uVar2,0);
            if (local_90 != (undefined1 *)0x0) {
              FUN_00ef1b74(&local_90);
            }
            auVar35 = FUN_007e0ac4(*param_1,CONCAT71(uStack_bf,local_c0),local_b8,auVar35._0_8_,
                                   auVar35._8_8_);
            return auVar35;
          }
        }
      }
    }
  }
  if (*(short *)(lVar33 + 0x18) == 0x78) {
    lVar19 = *(long *)(lVar33 + 0x20);
    cVar8 = *(char *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10);
    lVar12 = (ulong)*(uint *)(lVar19 + 0x30) * 0x10;
    lVar21 = *(long *)(*(long *)(lVar19 + 0x28) + 0x28);
    if (((cVar8 == *(char *)(lVar21 + lVar12)) &&
        (((cVar8 != '\0' ||
          (*(long *)(lVar21 + lVar12 + 8) == *(long *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10 + 8)
          )) && (lVar32 == *(long *)(lVar19 + 0x50))))) && (*(uint *)(lVar19 + 0x58) == uVar2)) {
      local_90 = *(undefined1 **)(param_2 + 0x40);
      uVar26 = *param_1;
      if (local_90 != (undefined1 *)0x0) {
        FUN_00ef4498(&local_90,local_90,2);
      }
      local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
      uVar20 = CONCAT71(uStack_bf,local_c0);
      auVar34 = **(undefined1 (**) [16])(lVar33 + 0x20);
      goto LAB_008a3548;
    }
  }
  else if (((*(short *)(lVar33 + 0x18) == 0x31) && (*(short *)(lVar30 + 0x18) == 0x78)) &&
          ((plVar17 = *(long **)(lVar30 + 0x20), *(short *)(*plVar17 + 0x18) == 0x31 &&
           (cVar8 = FUN_007c8ad4(plVar17[10],plVar17[0xb]), cVar8 != '\0')))) {
    local_90 = *(undefined1 **)(param_2 + 0x40);
    uVar26 = *param_1;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_90,local_90,2);
    }
    local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar34._8_8_ = uVar23 & 0xffffffff00000000 | uVar24;
    auVar34._0_8_ = lVar33;
    uVar20 = CONCAT71(uStack_bf,local_c0);
    goto LAB_008a3548;
  }
  if ((*(short *)(lVar32 + 0x18) == 10) || (*(short *)(lVar32 + 0x18) == 0x21)) {
    lVar12 = *(long *)(lVar32 + 0x50);
    if (*(uint *)(lVar12 + 0x20) < 0x41) {
      uVar27 = (uint)*(undefined8 *)(lVar12 + 0x18);
    }
    else {
      uVar27 = (uint)**(undefined8 **)(lVar12 + 0x18);
    }
    sVar5 = *(short *)(lVar33 + 0x18);
    if (sVar5 == 0x78) {
      cVar8 = FUN_007c9100(lVar33,1,uVar24);
      if (cVar8 != '\0') {
        lVar19 = *(long *)(lVar33 + 0x20);
        lVar12 = (ulong)*(uint *)(lVar19 + 0x30) * 0x10;
        lVar21 = *(long *)(*(long *)(lVar19 + 0x28) + 0x28);
        cVar8 = *(char *)(lVar21 + lVar12);
        if ((cVar8 == *(char *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10)) &&
           ((cVar8 != '\0' ||
            (*(long *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10 + 8) ==
             *(long *)(lVar21 + lVar12 + 8))))) {
          sVar5 = *(short *)(*(long *)(lVar19 + 0x50) + 0x18);
          if ((sVar5 == 10) || (sVar5 == 0x21)) {
            lVar12 = *(long *)(*(long *)(lVar19 + 0x50) + 0x50);
            puVar14 = *(undefined8 **)(lVar12 + 0x18);
            if (0x40 < *(uint *)(lVar12 + 0x20)) {
              puVar14 = (undefined8 *)*puVar14;
            }
            if (uVar27 < (uint)puVar14) {
              local_90 = *(undefined1 **)(param_2 + 0x40);
              uVar26 = *param_1;
              FUN_00620e6c(&local_90);
              local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
              auVar34 = FUN_007e15d4(uVar26,0x78,&local_90,CONCAT71(uStack_bf,local_c0),local_b8,
                                     **(undefined8 **)(lVar33 + 0x20),
                                     (*(undefined8 **)(lVar33 + 0x20))[1]);
              if (local_90 != (undefined1 *)0x0) {
                FUN_00ef1b74(&local_90);
              }
              FUN_0087c148(param_1,auVar34._0_8_);
              uVar26 = *param_1;
              local_90 = *(undefined1 **)(lVar33 + 0x40);
              FUN_00620e6c(&local_90);
              local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar33 + 0x3c));
              uVar20 = CONCAT71(uStack_bf,local_c0);
LAB_008a3548:
              auVar35 = FUN_007e15d4(uVar26,0x78,&local_90,uVar20,local_b8,auVar34._0_8_,
                                     auVar34._8_8_);
              if (local_90 != (undefined1 *)0x0) {
                FUN_00ef1b74(&local_90);
              }
              return auVar35;
            }
          }
        }
      }
      sVar5 = *(short *)(lVar33 + 0x18);
    }
    if ((sVar5 == 0x77) && (cVar8 = FUN_007c9100(lVar33,1,uVar24), cVar8 != '\0')) {
      plVar17 = *(long **)(lVar33 + 0x20);
      lVar12 = *(long *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10 + 8);
      cVar8 = *(char *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10);
      if ((*(char *)(*(long *)(lVar30 + 0x28) + uVar31 * 0x10) == cVar8) &&
         ((cVar8 != '\0' ||
          (*(long *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10 + 8) ==
           lVar12)))) {
        local_90 = (undefined1 *)CONCAT71(local_90._1_7_,cVar8);
        local_88 = lVar12;
        uVar23 = FUN_0062f3e0(&local_90);
        local_90 = local_80;
        plVar16 = plVar17 + (ulong)*(ushort *)(lVar33 + 0x38) * 5;
        local_88 = 0x800000000;
        lVar33 = ((long)((ulong)*(ushort *)(lVar33 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
        if (lVar33 < 9) {
          local_88._0_4_ = 0;
          lVar12 = 0;
        }
        else {
          FUN_00ffe354(&local_90,local_90,lVar33,0x10);
          lVar12 = (local_88 & 0xffffffff) << 4;
        }
        plVar15 = (long *)(local_90 + lVar12);
        iVar10 = (int)local_88;
        if (plVar17 != plVar16) {
          do {
            if (plVar15 != (long *)0x0) {
              lVar12 = plVar17[1];
              *plVar15 = *plVar17;
              plVar15[1] = lVar12;
            }
            plVar17 = plVar17 + 5;
            plVar15 = plVar15 + 2;
          } while (plVar16 != plVar17);
          iVar10 = (int)local_88;
        }
        local_88 = CONCAT44(local_88._4_4_,iVar10 + (int)lVar33);
        lVar32 = *(long *)(lVar32 + 0x50);
        if (*(uint *)(lVar32 + 0x20) < 0x41) {
          uVar28 = *(ulong *)(lVar32 + 0x18);
        }
        else {
          uVar28 = **(ulong **)(lVar32 + 0x18);
        }
        uVar31 = 0;
        if ((uVar23 & 0xffffffff) != 0) {
          uVar31 = uVar28 / (uVar23 & 0xffffffff);
        }
        *(long *)(local_90 + uVar31 * 0x10) = lVar30;
        *(uint *)(local_90 + uVar31 * 0x10 + 8) = uVar1;
        local_a0 = *(long *)(param_2 + 0x40);
        uVar26 = *param_1;
        if (local_a0 != 0) {
          FUN_00ef4498(&local_a0,local_a0,2);
        }
        local_98 = CONCAT44(local_98._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar35 = FUN_007e1d48(uVar26,0x77,&local_a0,CONCAT71(uStack_bf,local_c0),local_b8,local_90,
                               local_88 & 0xffffffff,0);
        if (local_a0 != 0) {
          FUN_00ef1b74(&local_a0);
        }
        if (local_90 == local_80) {
          return auVar35;
        }
        free(local_90);
        return auVar35;
      }
    }
    cVar8 = FUN_008a1470(param_1,param_2,0);
    if (cVar8 == '\0') {
      param_2 = 0;
    }
  }
  else {
    param_2 = 0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_2;
  return auVar7;
}

