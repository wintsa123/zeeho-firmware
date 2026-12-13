// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_005e772c
// address: 0x5e772c
// body: available
// range: 0x5e772c-0x5e7bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005e772c(long param_1,undefined8 param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong *puVar9;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long local_130;
  undefined8 local_128;
  long local_120;
  ulong local_118;
  undefined8 local_110;
  long local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  local_d0 = auStack_c0;
  plVar16 = (long *)*param_4;
  local_c8 = 0;
  plVar2 = plVar16 + (ulong)*(uint *)(param_4 + 1) * 3;
  local_c4 = 8;
  if (plVar16 == plVar2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
LAB_005e77e4:
    do {
      if ((int)plVar16[2] < 0) {
        uVar1 = (int)plVar16[2] + param_3;
        lVar12 = *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar1 * 0xa0);
        FUN_00a5a078(*(undefined8 *)(lVar12 + 8));
        iVar3 = *(int *)(param_1 + 0x10);
        uVar4 = *(uint *)((long)plVar16 + 0xc);
        uVar6 = FUN_006cc328(*(undefined4 *)(param_1 + 0x38));
        iVar3 = *(int *)(*(long *)(param_1 + 0x18) +
                        (ulong)((iVar3 - *(int *)(param_1 + 0x10)) + uVar1 & 1) * 4);
        bVar5 = iVar3 != 2;
        if (*(int *)(param_1 + 0x38) == 0) {
          lVar14 = 0xa900;
          if (bVar5) {
            lVar14 = 0xb400;
          }
          uVar7 = 0x2a4;
          if (bVar5) {
            uVar7 = 0x2d0;
          }
          lVar8 = FUN_005f3fb8(param_1);
          pcVar10 = *(code **)(*(long *)(lVar8 + 0x308) + 0x28);
          if (pcVar10 == (code *)&LAB_005c41c4) goto LAB_005e7880;
LAB_005e7b68:
          lVar8 = (*pcVar10)(lVar8 + 0x308);
        }
        else {
          lVar14 = 0xe1c0;
          if (bVar5) {
            lVar14 = 0x8b00;
          }
          uVar7 = 0x387;
          if (bVar5) {
            uVar7 = 0x22c;
          }
          lVar8 = FUN_005f3fb8(param_1);
          pcVar10 = *(code **)(*(long *)(lVar8 + 0x308) + 0x28);
          if (pcVar10 != (code *)&LAB_005c41c4) goto LAB_005e7b68;
LAB_005e7880:
          lVar8 = *(long *)(lVar8 + 0x4a8);
        }
        lVar8 = *(long *)(lVar8 + 8);
        FUN_006d54e8(&local_108,uVar7);
        local_130 = 0;
        lVar15 = *(long *)(*(long *)(param_1 + 0xa50) + 0x3c8);
        uVar13 = *(undefined8 *)(lVar15 + 0x38);
        puVar9 = (ulong *)FUN_00a510d4(uVar13,lVar8 + lVar14,&local_130,0);
        FUN_00a240d8(lVar15 + 0x10,puVar9);
        uVar11 = *(ulong *)(lVar15 + 0x18U);
        puVar9[1] = lVar15 + 0x18U;
        uVar11 = uVar11 & 0xfffffffffffffff8;
        *puVar9 = *puVar9 & 7 | uVar11;
        *(ulong **)(uVar11 + 8) = puVar9;
        *(ulong *)(lVar15 + 0x18) = (ulong)puVar9 | *(ulong *)(lVar15 + 0x18) & 7;
        local_120 = 0;
        local_128 = CONCAT44(uVar6,0x1000000);
        local_118 = 0;
        local_110 = 0;
        FUN_00a5f49c(puVar9,uVar13,&local_128);
        local_120 = 0;
        local_118 = 0;
        local_128 = (ulong)uVar4 << 0x20;
        local_110 = 0;
        FUN_00a5f49c(puVar9,uVar13,&local_128);
        lVar14 = local_128;
        local_128 = CONCAT71(local_128._1_7_,1);
        local_120 = 0;
        local_118 = 0;
        local_128._4_4_ = SUB84(lVar14,4);
        local_128 = CONCAT44(local_128._4_4_,(undefined4)local_128) & 0xfffffffffff000ff;
        FUN_00a5f49c(puVar9,uVar13,&local_128);
        uVar11 = local_128;
        local_120 = 0;
        local_128 = CONCAT71(local_128._1_7_,1);
        local_118 = 0;
        local_128._4_4_ = SUB84(uVar11,4);
        local_128 = CONCAT44(local_128._4_4_,(undefined4)local_128) & 0xfffffffffff000ff;
        FUN_00a5f49c(puVar9,uVar13,&local_128);
        if (local_130 != 0) {
          FUN_00ef1b74(&local_130);
        }
        *(byte *)((long)puVar9 + 0x12) = *(byte *)((long)puVar9 + 0x12) & 0xf8 | 8 | (byte)iVar3 & 7
        ;
        *(ulong **)(lVar12 + 8) = puVar9;
        *(byte *)(lVar12 + 0xfd) = *(byte *)(lVar12 + 0xfd) | 4;
        FUN_005e74a0(*(undefined8 *)(param_1 + 8),lVar12,param_1,uVar1 + *(int *)(param_1 + 0x10));
        if ((*plVar16 != 0) && (*(uint *)(param_1 + 0x10) <= *(uint *)(plVar16 + 1))) {
          local_128 = 0;
          local_118 = local_118 & 0xffffffff00000000;
          local_120 = (ulong)*(uint *)((long)plVar16 + 0xc) << 0x20;
          uVar4 = (int)plVar16[1] - *(uint *)(param_1 + 0x10);
          if ((param_3 + (int)plVar16[2] >> 1) - (uVar4 >> 1) < 2) {
            local_120 = plVar16[1];
            FUN_005db4f0(&local_d0,&local_128);
            local_f8 = *(undefined4 *)((long)plVar16 + 0xc);
            local_100 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)uVar4 * 0xa0);
            local_108 = param_1;
            FUN_005e08d8(&local_108,param_2);
            if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
              FUN_005e08d8(&local_108,
                           *(undefined8 *)
                            (*(long *)(param_1 + 0x40) +
                            (ulong)(*(uint *)(param_1 + 0x48) - 1) * 0xa0));
            }
          }
        }
        uVar13 = 1;
        FUN_005dff40(param_1,lVar12,uVar1,&local_d0);
        local_100 = CONCAT44(*(undefined4 *)((long)plVar16 + 0xc),uVar1 + *(int *)(param_1 + 0x10));
        local_f8 = 0;
        local_108 = lVar12;
        FUN_005db4f0(param_4 + 0x1a,&local_108);
        if ((param_3 & 1) != 0) {
          plVar16 = plVar16 + 3;
          FUN_005dff40(param_1,*(undefined8 *)
                                (*(long *)(param_1 + 0x40) + (ulong)(param_3 - 1) * 0xa0),
                       param_3 - 1,param_4 + 0x1a);
          if (plVar16 == plVar2) break;
          goto LAB_005e77e4;
        }
      }
      plVar16 = plVar16 + 3;
    } while (plVar16 != plVar2);
    if (local_d0 != auStack_c0) {
      free(local_d0);
    }
  }
  return uVar13;
}

