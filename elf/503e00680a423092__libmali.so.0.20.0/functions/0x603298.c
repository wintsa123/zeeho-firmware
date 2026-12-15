// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_00603298
// address: 0x603298
// body: available
// range: 0x603298-0x6037cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006036c4) */
/* WARNING: Removing unreachable block (ram,0x006036d0) */
/* WARNING: Removing unreachable block (ram,0x00603784) */

undefined8 * FUN_00603298(undefined8 *param_1,uint param_2,short param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  ushort *local_20;
  undefined8 local_18;
  ushort *local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_10 = (ushort *)0x0;
  local_8 = 0;
  local_20 = (ushort *)((ulong)param_2 << 0x20);
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  iVar6 = *(int *)(param_1 + 0xb);
  iVar11 = iVar6 + 6;
  if ((iVar6 - 3U < 6) || ((iVar11 = iVar6 + 0xe, iVar11 != 0x10 && (iVar11 != 0)))) {
    local_20 = (ushort *)param_1[6];
    local_18 = CONCAT44(6,(undefined4)local_18);
    uVar5 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10 = (ushort *)CONCAT44(local_10._4_4_,1);
    uVar7 = local_20[1];
    if (uVar7 == 0) {
LAB_006033d0:
      local_10 = (ushort *)CONCAT44(local_10._4_4_,0x10);
      local_18 = CONCAT44(7,(undefined4)local_18);
      iVar6 = 0x10;
LAB_006033e0:
      if (iVar11 != iVar6) {
        iVar6 = *(int *)(param_1 + 0xb);
        goto LAB_006033ec;
      }
    }
    else {
      uVar4 = iVar11 - 1;
      if (1 < uVar4) {
        iVar6 = iVar11;
LAB_00603354:
        bVar2 = (byte)local_20[2];
        if (bVar2 == uVar7) goto LAB_006033d0;
        uVar4 = iVar6 - 3;
        if (uVar4 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          iVar10 = 0;
          uVar8 = uVar4;
          if (*local_20 - 0x141 < 0x672) goto LAB_00603394;
LAB_006035b0:
          local_10 = (ushort *)CONCAT44(local_10._4_4_,iVar6);
          FUN_006d21d8(&local_20);
          iVar6 = (int)local_10;
        }
        else {
          if (iVar6 - 9U < 6) {
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
            iVar10 = 1;
            uVar8 = iVar6 - 9U;
            if (0x671 < *local_20 - 0x141) goto LAB_006035b0;
LAB_00603394:
            local_10 = (ushort *)CONCAT44(local_10._4_4_,iVar6);
            uVar8 = iVar10 + (uint)bVar2 + uVar8 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar8);
            if ((int)(uVar8 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_006033e0;
            if (uVar4 < 0xc) {
              iVar6 = 0xf;
              local_10 = (ushort *)CONCAT44(local_10._4_4_,0xf);
            }
            else {
              iVar6 = 0x10;
              local_10 = (ushort *)CONCAT44(local_10._4_4_,0x10);
            }
          }
          if (iVar6 != 0xf) goto LAB_006033d0;
          local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
          if (*local_20 - 0x141 < 0x672) {
            local_10 = (ushort *)CONCAT44(local_10._4_4_,0xf);
            iVar6 = 0xf;
          }
          else {
            FUN_006d1fac(&local_20);
            iVar6 = (int)local_10;
          }
        }
        goto LAB_006033e0;
      }
      uVar8 = (uint)(byte)local_20[2];
      if ((uVar4 & 0xff) <= (uint)(byte)local_20[2]) {
        uVar8 = uVar4;
      }
      local_18 = CONCAT62((int6)uVar5,(ushort)(byte)uVar8);
      if ((uint)(byte)local_20[2] <= (uVar8 & 0xff)) {
        iVar6 = 3;
        local_10 = (ushort *)CONCAT44(local_10._4_4_,3);
        uVar7 = local_20[1];
        goto LAB_00603354;
      }
    }
    local_20 = (ushort *)0x0;
    if (param_3 != 0) {
      local_20 = (ushort *)((ulong)(byte)param_3 << 8);
    }
    local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_3 != 0) << 4);
    local_18 = 0;
    local_10 = local_20;
    local_20 = (ushort *)0x1;
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
    iVar6 = *(int *)(param_1 + 0xb);
  }
LAB_006033ec:
  puVar1 = param_1 + 9;
  if (iVar6 - 1U < 2) {
    sVar3 = *(short *)(param_1 + 10);
    *(ushort *)(param_1 + 10) = sVar3 + 1U;
    puVar9 = (ushort *)param_1[9];
    if ((ushort)(byte)puVar9[2] != (ushort)(sVar3 + 1U)) {
      if (*(uint *)((long)param_1 + 0x54) == 6) {
        *(int *)(param_1 + 0xb) = iVar6 + 1;
        return param_1;
      }
      *(int *)(param_1 + 0xb) = iVar6 + 1;
      if (iVar6 + 1 != *(int *)(&DAT_01254894 + (ulong)*(uint *)((long)param_1 + 0x54) * 8)) {
        return param_1;
      }
LAB_0060348c:
      *(undefined4 *)(param_1 + 0xb) = 0x10;
      return param_1;
    }
    if ((1 < *(uint *)((long)param_1 + 0x54) - 3) && (1 < *(uint *)((long)param_1 + 0x54))) {
      *(undefined4 *)(param_1 + 0xb) = 3;
      if ((puVar9[1] != 0) && (bVar2 = (byte)puVar9[2], puVar9[1] != (ushort)bVar2)) {
        *(ushort *)(param_1 + 10) = (ushort)bVar2;
        *(undefined4 *)(param_1 + 0xb) = 3;
        if (0x671 < *puVar9 - 0x141) {
          FUN_006d21d8(puVar1);
          return param_1;
        }
        *(ushort *)(param_1 + 10) = (ushort)bVar2;
        if ((int)(uint)bVar2 < (int)(puVar9[1] - 1)) {
          return param_1;
        }
        FUN_005bcd74((long)param_1 + 0x54);
        if (*(int *)(param_1 + 0xb) == 0xf) {
          *(ushort *)(param_1 + 10) = ((ushort *)param_1[9])[1] - 1;
          if (0x671 < *(ushort *)param_1[9] - 0x141) {
            FUN_006d1fac(puVar1,0xf);
            return param_1;
          }
          goto LAB_00603658;
        }
      }
    }
  }
  else {
    if (0xb < iVar6 - 3U) goto LAB_00603408;
    puVar9 = (ushort *)param_1[9];
    if (0x671 < *puVar9 - 0x141) {
      FUN_006d2644(puVar1);
      return param_1;
    }
    uVar4 = *(uint *)((long)param_1 + 0x54);
    if (uVar4 == 6) {
      uVar7 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar7;
      if (puVar9[1] - 1 != (uint)uVar7 && (int)(uint)uVar7 <= (int)(puVar9[1] - 1)) {
        if (iVar6 - 3U < 6) {
          *(int *)(param_1 + 0xb) = iVar6 + 6;
          return param_1;
        }
        if (iVar6 != 0xe) {
          *(int *)(param_1 + 0xb) = iVar6 + -5;
          return param_1;
        }
        goto LAB_00603658;
      }
    }
    else {
      sVar3 = *(short *)(param_1 + 10);
      *(ushort *)(param_1 + 10) = sVar3 + 2U;
      if ((int)(uint)(ushort)(sVar3 + 2U) < (int)(puVar9[1] - 1)) {
        *(int *)(param_1 + 0xb) = iVar6 + 1;
        if (iVar6 + 1 != *(int *)(&DAT_01254894 + (ulong)uVar4 * 8)) {
          return param_1;
        }
        goto LAB_0060348c;
      }
      if (((uVar4 - 3 < 2) || (uVar4 < 2)) || (uVar4 == 2)) goto LAB_00603408;
    }
    *(undefined4 *)(param_1 + 0xb) = 0xf;
    if ((puVar9[1] != 0) && ((ushort)(byte)puVar9[2] != puVar9[1])) {
      *(ushort *)(param_1 + 10) = ((ushort *)param_1[9])[1] - 1;
      if (0x671 < *(ushort *)param_1[9] - 0x141) {
        FUN_006d1fac(puVar1);
        return param_1;
      }
LAB_00603658:
      *(undefined4 *)(param_1 + 0xb) = 0xf;
      return param_1;
    }
  }
LAB_00603408:
  *(undefined4 *)((long)param_1 + 0x54) = 7;
  *(undefined4 *)(param_1 + 0xb) = 0x10;
  return param_1;
}

