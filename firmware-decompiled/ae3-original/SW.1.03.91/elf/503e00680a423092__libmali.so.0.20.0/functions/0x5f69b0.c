// 功能：功能未能确认；根据 *(byte *)(param_2 + 0x10) & 0x1f 分派处理分支。
// rea decompile_all
// name: FUN_005f69b0
// address: 0x5f69b0
// body: available
// range: 0x5f69b0-0x5f6e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_005f69b0(ulong *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  ushort uVar9;
  short *psVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined1 auVar15 [16];
  ulong *local_a0;
  undefined4 local_98;
  undefined1 local_94;
  ulong *local_90;
  undefined5 uStack_88;
  undefined3 uStack_83;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  
  cVar4 = FUN_00a5bbc8(*(undefined8 *)(param_2 + 8));
  if (cVar4 == '\0') {
    switch(*(byte *)(param_2 + 0x10) & 0x1f) {
    case 0:
    case 2:
    case 3:
    case 7:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
      goto switchD_005f6b64_caseD_0;
    case 1:
      lVar13 = *(long *)(param_2 + 8);
      psVar10 = *(short **)(lVar13 + 0x18);
      sVar5 = *psVar10;
      if (((sVar5 == 0x2f5) || (sVar5 == 0x352)) || (sVar5 == 0x251)) goto switchD_005f6b64_caseD_0;
      break;
    case 4:
    case 5:
    case 6:
    case 8:
      goto switchD_005f6b64_caseD_4;
    default:
      lVar13 = *(long *)(param_2 + 8);
      psVar10 = *(short **)(lVar13 + 0x18);
      sVar5 = *psVar10;
      break;
    case 0xc:
      lVar13 = *(long *)(param_2 + 8);
      if (((**(short **)(lVar13 + 0x18) == 1) &&
          (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 4 & 1) != 0)) ||
         (cVar4 = FUN_005f5eb8(lVar13,0x12,1), cVar4 != '\0')) {
        FUN_005f6350(param_1,0x51,0x51,0x76);
        return param_1;
      }
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[1] = 0x40000000000000;
      *param_1 = 0;
      param_1[5] = 0;
      param_1[4] = 0x20000;
      return param_1;
    }
    if ((sVar5 != 1) || (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 3 & 1) == 0)) {
      if (((*(ushort *)(lVar13 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar13 + 0x36) & 4) != 0)) {
        uVar6 = (uint)(*(ulong *)(psVar10 + 4) >> 0x11) & 1;
      }
      else {
        uVar6 = FUN_00a59d64(lVar13,0x20000,1);
        uVar6 = uVar6 & 0xff;
        lVar13 = *(long *)(param_2 + 8);
      }
      if ((uVar6 == 0) &&
         ((**(short **)(lVar13 + 0x18) != 1 ||
          (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 4 & 1) == 0)))) {
        cVar4 = FUN_005f5eb8(lVar13,0x12,1);
        if (cVar4 == '\0') goto switchD_005f6b64_caseD_0;
        lVar13 = *(long *)(param_2 + 8);
      }
    }
    plVar7 = (long *)FUN_005f5e38(lVar13);
    lVar13 = *(long *)(param_2 + 8);
    if ((**(short **)(lVar13 + 0x18) != 1) ||
       (((uint)*(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x30) >> 4 & 1) == 0)) {
      cVar4 = FUN_005f5eb8(lVar13,0x12,1);
      if (cVar4 == '\0') {
        if (plVar7 == (long *)0x0) goto LAB_005f6a94;
        puVar14 = (ulong *)*plVar7;
        if (((ushort)puVar14[4] >> 2 & 1) != 0) goto switchD_005f6b64_caseD_4;
        if (((ushort)puVar14[4] >> 5 & 1) != 0) {
switchD_005f6b64_caseD_0:
          param_1[2] = 0;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          return param_1;
        }
        uVar8 = *puVar14;
        if (((uint)uVar8 >> 2 & 1) == 0) {
          if ((uVar8 & 0xfffffffffffffff8) != 0) {
            local_30 = puVar14[3];
            local_70 = puVar14[5];
            uStack_68 = puVar14[6];
            local_60 = puVar14[7];
            if (0x7ffffffffffffffc < local_30) {
              local_30 = 0xffffffffffffffff;
            }
            local_38 = uVar8 & 0xfffffffffffffff8;
            local_28 = local_70;
            uStack_20 = uStack_68;
            local_18 = local_60;
            cVar4 = FUN_00d3be48(param_3,&local_38,0);
            if (cVar4 != '\0') goto switchD_005f6b64_caseD_0;
            uVar8 = *puVar14;
            if (((uint)uVar8 >> 2 & 1) != 0) goto LAB_005f6a78;
          }
        }
        else {
LAB_005f6a78:
          if (((uVar8 & 0xfffffffffffffff8) != 0) && ((*(byte *)(param_2 + 0x10) & 0x1f) == 1)) {
            if (puVar14[5] != 0) {
              FUN_005f67f0(param_1,param_2);
              return param_1;
            }
            puVar11 = &DAT_013df558;
            puVar14 = &DAT_013df668;
            goto LAB_005f6b18;
          }
        }
LAB_005f6a94:
        FUN_006d54e8(&local_38,**(undefined2 **)(*(long *)(param_2 + 8) + 0x18));
        _uStack_88 = CONCAT35(uStack_83,0x10000000f);
        local_90 = &local_38;
        cVar4 = FUN_005f5f50(&local_90,0x13);
        if (cVar4 != '\0') {
          FUN_005f6498(&local_70,param_2);
          param_1[2] = local_48;
          param_1[5] = local_60;
          *param_1 = local_58;
          param_1[1] = uStack_50;
          param_1[3] = local_70;
          param_1[4] = uStack_68;
          return param_1;
        }
        goto switchD_005f6b64_caseD_4;
      }
      lVar13 = *(long *)(param_2 + 8);
    }
    auVar15 = FUN_005f5e38(lVar13);
    if (plVar7 == (long *)(auVar15._0_8_ + auVar15._8_8_ * 8)) {
      uVar9 = **(ushort **)(*(long *)(param_2 + 8) + 0x18);
      goto LAB_005f6cc4;
    }
    puVar14 = (ulong *)*plVar7;
    if (((ushort)puVar14[4] >> 2 & 1) == 0) {
      uVar9 = **(ushort **)(*(long *)(param_2 + 8) + 0x18);
      if (uVar9 == 0x6ba) {
LAB_005f6dec:
        if ((((uint)*puVar14 >> 2 & 1) != 0) && ((*puVar14 & 0xfffffffffffffff8) != 0)) {
          if (puVar14[5] != 0) {
            FUN_005f68cc(param_1,param_2);
            return param_1;
          }
          goto switchD_005f6b64_caseD_4;
        }
      }
      else if (uVar9 < 0x6bb) {
        if ((uVar9 == 0x2e5) || (uVar9 == 0x627)) goto LAB_005f6dec;
      }
      else if ((uVar9 == 0x715) || ((uVar9 == 0x752 || (uVar9 == 0x707)))) goto LAB_005f6dec;
LAB_005f6cc4:
      FUN_006d54e8(&local_38,uVar9);
      local_98 = 0xf;
      local_94 = 1;
      local_a0 = &local_38;
      cVar4 = FUN_005f5f50(&local_a0,0x62);
      if (cVar4 != '\0') {
        FUN_005f6498(&local_70,param_2);
        param_1[2] = local_60;
        param_1[5] = local_60 | local_48;
        *param_1 = local_70;
        param_1[1] = uStack_68;
        param_1[3] = CONCAT17((byte)(local_70 >> 0x38) | (byte)(local_58 >> 0x38),
                              CONCAT16((byte)(local_70 >> 0x30) | (byte)(local_58 >> 0x30),
                                       CONCAT15((byte)(local_70 >> 0x28) | (byte)(local_58 >> 0x28),
                                                CONCAT14((byte)(local_70 >> 0x20) |
                                                         (byte)(local_58 >> 0x20),
                                                         CONCAT13((byte)(local_70 >> 0x18) |
                                                                  (byte)(local_58 >> 0x18),
                                                                  CONCAT12((byte)(local_70 >> 0x10)
                                                                           | (byte)(local_58 >> 0x10
                                                                                   ),
                                                                           CONCAT11((byte)(local_70 
                                                  >> 8) | (byte)(local_58 >> 8),
                                                  (byte)local_70 | (byte)local_58)))))));
        param_1[4] = CONCAT17((byte)(uStack_68 >> 0x38) | (byte)(uStack_50 >> 0x38),
                              CONCAT16((byte)(uStack_68 >> 0x30) | (byte)(uStack_50 >> 0x30),
                                       CONCAT15((byte)(uStack_68 >> 0x28) |
                                                (byte)(uStack_50 >> 0x28),
                                                CONCAT14((byte)(uStack_68 >> 0x20) |
                                                         (byte)(uStack_50 >> 0x20),
                                                         CONCAT13((byte)(uStack_68 >> 0x18) |
                                                                  (byte)(uStack_50 >> 0x18),
                                                                  CONCAT12((byte)(uStack_68 >> 0x10)
                                                                           | (byte)(uStack_50 >>
                                                                                   0x10),
                                                                           CONCAT11((byte)(uStack_68
                                                                                          >> 8) |
                                                                                    (byte)(uStack_50
                                                                                          >> 8),
                                                                                    (byte)uStack_68
                                                                                    | (byte)
                                                  uStack_50)))))));
        return param_1;
      }
    }
  }
switchD_005f6b64_caseD_4:
  puVar11 = &DAT_013df668;
  puVar14 = &DAT_013df570;
LAB_005f6b18:
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  uVar1 = *puVar14;
  uVar3 = puVar14[1];
  uVar12 = puVar11[2];
  param_1[5] = puVar14[2];
  param_1[2] = uVar12;
  *param_1 = uVar8;
  param_1[1] = uVar2;
  param_1[3] = uVar1;
  param_1[4] = uVar3;
  return param_1;
}

