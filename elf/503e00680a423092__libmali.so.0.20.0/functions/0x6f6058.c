// 功能：功能未能确认；检查 local_1c0 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006f6058
// address: 0x6f6058
// body: available
// range: 0x6f6058-0x6f6a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006f6058(long param_1,long *param_2,uint param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined ***pppuVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  undefined ***pppuVar19;
  long lVar20;
  undefined4 uVar21;
  int iVar22;
  ulong uVar23;
  uint local_1c0;
  uint local_1bc;
  undefined8 local_1b8;
  uint local_1b0;
  uint local_1ac;
  undefined **local_1a8;
  undefined **local_1a0;
  uint local_198;
  undefined8 local_190;
  undefined1 *local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [128];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined **local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 uStack_bc;
  undefined1 *local_b8 [2];
  undefined1 auStack_a8 [128];
  undefined4 local_28;
  undefined1 local_4;
  undefined1 local_3;
  
  lVar16 = *param_2;
  lVar1 = *(long *)(lVar16 + 0xd0) + (ulong)param_3 * 0x280;
  if (*(int *)(param_1 + 0x30) == 0) {
    return '\0';
  }
  uVar23 = 0;
  do {
    local_198 = 0;
    pppuVar19 = (undefined ***)(lVar1 + 0xd0 + uVar23 * 0xd0);
    local_188 = auStack_178;
    local_d4 = 1;
    local_d3 = 1;
    local_190 = 0;
    local_17c = 8;
    local_180 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_1a0 = &PTR_LAB_01362f60;
    iVar22 = *(int *)(lVar16 + 0xd8);
    cVar7 = FUN_006ce118(*(undefined4 *)(pppuVar19 + 1));
    if ((param_3 != iVar22 - 1U) && (cVar7 != '\0')) {
      cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                           "Instruction must be in last tuple of clause",0x2b);
      goto LAB_006f6604;
    }
    iVar22 = *(int *)(*param_2 + 0xd8);
    cVar7 = FUN_006ce148(*(undefined4 *)(pppuVar19 + 1));
    if ((cVar7 != '\0') && (param_3 != iVar22 - 2U)) {
      cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                           "Instruction must be in penultimate tuple of clause",0x32);
      goto LAB_006f6604;
    }
    iVar22 = (int)uVar23;
    if (iVar22 == 1) {
      uVar21 = *(undefined4 *)(lVar1 + 0xd8);
    }
    else {
      uVar21 = 0x7b3;
    }
    local_1b8 = *(undefined8 *)(*(long *)(param_1 + 0x28) + uVar23 * 8);
    local_1b0 = 0;
    local_1ac = 0;
    cVar7 = FUN_006d5d98(&local_1b8,pppuVar19,uVar21,&local_1b0,&local_1c0,&local_1bc);
    uVar11 = local_1c0;
    lVar16 = uVar23 * 8;
    if (cVar7 != '\0') {
      if ((local_1b0 != 0) || (local_1ac != 0)) {
        puVar14 = (undefined8 *)(*(long *)(param_1 + 8) + lVar16);
        if ((local_1c0 & 0xffffffef) == 0) {
          uVar11 = 0xffffffff;
        }
        else {
          local_d0 = *(undefined ***)(*(long *)(param_1 + 8) + uVar23 * 8);
          local_c8 = local_c8 & 0xffff0000;
          local_c4 = 6;
          local_c0 = 1;
          FUN_005d06a8(&local_d0,local_1c0);
          if (uVar11 == local_c0) {
            uVar11 = local_c8 & 0xffff;
            puVar14 = (undefined8 *)(*(long *)(param_1 + 8) + lVar16);
          }
          else {
            uVar11 = 0xffffffff;
            puVar14 = (undefined8 *)(*(long *)(param_1 + 8) + lVar16);
          }
        }
        uVar10 = local_1bc;
        if ((local_1bc & 0xffffffef) == 0) {
LAB_006f62b4:
          uVar10 = 0xffffffff;
        }
        else {
          local_d0 = (undefined **)*puVar14;
          local_c8 = local_c8 & 0xffff0000;
          local_c4 = 6;
          local_c0 = 1;
          FUN_005d06a8(&local_d0,local_1bc);
          if (uVar10 != local_c0) goto LAB_006f62b4;
          uVar10 = local_c8 & 0xffff;
        }
        iVar8 = FUN_006f3414(param_1,uVar23,uVar11);
        iVar9 = FUN_006f3414(param_1,uVar23,uVar10);
        if (iVar22 == 0) {
          if ((int)local_1c0 < 5) {
            if ((4 < (int)local_1bc) && (iVar9 == 2)) goto LAB_006f6310;
            goto LAB_006f67a8;
          }
          if ((iVar8 != 2) || (4 < (int)local_1bc)) goto LAB_006f67a8;
LAB_006f6310:
          uVar18 = 0;
          plVar2 = (long *)(param_2[3] + (ulong)param_3 * 0x290);
          uVar13 = *(uint *)(plVar2 + 1);
          if (uVar13 != 0) {
            do {
              lVar20 = *plVar2 + uVar18 * 0x28;
              if ((*(int *)(lVar20 + 4) == 0) && (uVar17 = *(uint *)(lVar20 + 0x18), uVar17 != 0)) {
                bVar12 = 0;
                uVar15 = 0;
                do {
                  lVar3 = *(long *)(lVar20 + 0x10) + uVar15 * 3;
                  if (*(char *)(lVar3 + 1) == '\0') {
                    bVar5 = *(byte *)(lVar3 + 2);
                    if (uVar11 == bVar5) {
                      *(char *)(lVar3 + 2) = (char)uVar10;
                    }
                    if (uVar10 == bVar5) {
                      *(char *)(*(long *)(lVar20 + 0x10) + uVar15 * 3 + 2) = (char)uVar11;
                    }
                    uVar17 = *(uint *)(lVar20 + 0x18);
                  }
                  bVar12 = bVar12 + 1;
                  uVar15 = (ulong)bVar12;
                } while (uVar15 < uVar17);
                uVar13 = *(uint *)(plVar2 + 1);
              }
              uVar17 = (int)uVar18 + 1;
              uVar18 = (ulong)(byte)uVar17;
            } while ((uVar17 & 0xff) < uVar13);
          }
          plVar2 = param_2 + 3;
          FUN_006f5340(plVar2,param_2,*(undefined8 *)(param_2[1] + 0x10),param_3);
          FUN_006f1e20(plVar2,param_2,&local_d0,param_3);
          *(undefined4 *)(param_2[0x2c4] + (ulong)param_3 * 0x50 + 0x48) = local_d0._0_4_;
          cVar7 = FUN_006f3ac4(plVar2,param_2,param_3);
          if (cVar7 != '\0') goto LAB_006f6604;
        }
        else {
LAB_006f67a8:
          cVar7 = FUN_006f3718(param_1,uVar23,uVar11,iVar9);
          if ((cVar7 != '\0') || (cVar7 = FUN_006f3718(param_1,uVar23,uVar10,iVar8), cVar7 != '\0'))
          {
            cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                                 "Invalid operand type",0x14);
            goto LAB_006f6604;
          }
        }
        FUN_006ccb10(&local_d0,pppuVar19,local_1c0,local_1bc);
        local_190 = CONCAT44(uStack_bc,local_c0);
        local_198 = local_c8;
        local_d4 = local_4;
        local_d3 = local_3;
        FUN_005b982c(&local_188,local_b8);
        local_f8 = local_28;
        local_d0 = &PTR_LAB_01362f60;
        if (local_b8[0] != auStack_a8) {
          free(local_b8[0]);
        }
        local_1b8 = CONCAT44(local_1ac | *(uint *)(*(long *)(param_1 + 0x28) + lVar16 + 4),
                             local_1b0 | *(uint *)(*(long *)(param_1 + 0x28) + lVar16));
        cVar7 = FUN_006d5d98(&local_1b8,&local_1a0,uVar21,&local_1b0,&local_1c0,&local_1bc);
        if (cVar7 == '\0') {
          bVar6 = true;
          goto LAB_006f6424;
        }
      }
      cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                           "Invalid combination of modifiers and source operands",0x34);
LAB_006f6604:
      local_1a0 = &PTR_LAB_01362f60;
      if (local_188 == auStack_178) {
        return cVar7;
      }
      free(local_188);
      return cVar7;
    }
    bVar6 = false;
LAB_006f6424:
    FUN_006d1f14(&local_1a8,pppuVar19 + 1);
    local_c8 = local_c8 & 0xffff0000;
    local_d0 = local_1a8;
    local_c0 = 3;
    local_c4 = 1;
    FUN_005d06a8(&local_d0);
LAB_006f6464:
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            if (local_c0 == 0x10) goto LAB_006f64e0;
            pppuVar4 = &local_1a0;
            if (!bVar6) {
              pppuVar4 = pppuVar19;
            }
            uVar11 = 0;
            if (*(char *)(pppuVar4[3] + (ulong)(ushort)local_c8 * 2) == '\x01') {
              iVar8 = *(int *)(pppuVar4[3] + (ulong)(ushort)local_c8 * 2 + 1);
              uVar11 = (uint)(iVar8 == 0x109 || (iVar8 == 1 || iVar8 == 4));
            }
            uVar10 = FUN_006cc338();
            if ((uVar10 & 0xff) < 0x20) {
              uVar10 = (uint)local_1b8 >> (ulong)(uVar10 & 0x1f);
            }
            else {
              uVar10 = local_1b8._4_4_ >> (ulong)(uVar10 & 0x1f);
            }
            if (uVar11 != (uVar10 & 1)) {
              cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                                   "Invalid combination of modifiers and null registers",0x33);
              goto LAB_006f6604;
            }
            if (1 < local_c0 - 1) break;
            local_c8._0_2_ = (ushort)local_c8 + 1;
            if (*(byte *)((long)local_d0 + 4) == (ushort)local_c8) {
              if ((local_c4 - 3 < 2) || (local_c0 = 3, local_c4 < 2)) {
                local_c0 = 0x10;
              }
              FUN_005d06a8(&local_d0,local_c0);
            }
            else if (local_c4 == 6) {
              local_c0 = local_c0 + 1;
            }
            else {
              local_c0 = local_c0 + 1;
              if (local_c0 == *(uint *)(&DAT_01254894 + (ulong)local_c4 * 8)) goto LAB_006f64dc;
            }
          }
          if (0xb < local_c0 - 3) {
            local_c4 = 7;
            goto LAB_006f64dc;
          }
          if (*(ushort *)local_d0 - 0x141 < 0x672) break;
          FUN_006d2644(&local_d0);
        }
        if (local_c4 != 6) break;
        local_c8._0_2_ = (ushort)local_c8 + 1;
        if ((int)(uint)(ushort)local_c8 < (int)(*(ushort *)((long)local_d0 + 2) - 1)) {
          if (local_c0 - 3 < 6) {
            local_c0 = local_c0 + 6;
          }
          else if (local_c0 == 0xe) {
            local_c0 = 0xf;
          }
          else {
            local_c0 = local_c0 - 5;
          }
        }
        else {
LAB_006f68b8:
          local_c0 = 0xf;
          FUN_005d06a8(&local_d0,0xf);
        }
      }
      local_c8._0_2_ = (ushort)local_c8 + 2;
      uVar11 = *(ushort *)((long)local_d0 + 2) - 1;
      if (uVar11 == (ushort)local_c8 || (int)uVar11 < (int)(uint)(ushort)local_c8) {
        if (4 < local_c4) goto LAB_006f68b8;
        local_c0 = 0x10;
        FUN_005d06a8(&local_d0,0x10);
        goto LAB_006f6464;
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 != *(uint *)(&DAT_01254894 + (ulong)local_c4 * 8));
LAB_006f64dc:
    local_c0 = 0x10;
LAB_006f64e0:
    cVar7 = FUN_006ce230(*(undefined4 *)(pppuVar19 + 1),param_4);
    if (cVar7 == '\0') {
      cVar7 = FUN_006f1d4c(param_2[1],param_2 + 800,lVar1 + 0x270 + uVar23 * 8,
                           "Instruction not valid on this target",0x24);
      goto LAB_006f6604;
    }
    lVar20 = *(long *)(param_1 + 0x28);
    uVar11 = FUN_006ce09c(*(undefined4 *)(pppuVar19 + 1));
    *(uint *)(lVar20 + lVar16) = (uint)local_1b8 | uVar11;
    *(uint *)(lVar20 + lVar16 + 4) = local_1b8._4_4_;
    local_1a0 = &PTR_LAB_01362f60;
    if (local_188 != auStack_178) {
      free(local_188);
    }
    uVar23 = (ulong)(iVar22 + 1U);
    if (*(uint *)(param_1 + 0x30) <= iVar22 + 1U) {
      return '\0';
    }
    lVar16 = *param_2;
  } while( true );
}

