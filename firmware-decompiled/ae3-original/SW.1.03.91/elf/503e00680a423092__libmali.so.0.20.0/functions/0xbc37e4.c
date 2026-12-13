// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bc37e4
// address: 0xbc37e4
// body: available
// range: 0xbc37e4-0xbc3b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bc37e4(long *param_1,long param_2,long param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint local_44 [2];
  uint local_3c;
  uint local_38 [2];
  undefined8 local_30;
  char local_28;
  uint *local_20;
  uint local_18;
  undefined4 local_14;
  uint local_10 [4];
  
  local_44[0] = param_4;
  lVar5 = FUN_00bc11e8(param_1 + 0xd,local_44);
  lVar5 = *(long *)(lVar5 + 8);
  if (lVar5 == 0) {
    local_3c = local_44[0];
    lVar5 = FUN_00bc0844(param_5 + 0x118);
    for (lVar5 = lVar5 + 8; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x10)) {
      if (param_3 != *(long *)(lVar5 + 8)) goto LAB_00bc392c;
    }
    uVar4 = local_44[0];
    if (((ulong)local_44[0] < (ulong)(param_1[0xb] - param_1[10] >> 2)) &&
       (uVar11 = *(uint *)(param_1[10] + (ulong)local_44[0] * 4), uVar11 != 0)) {
      lVar10 = (ulong)uVar11 * 0x38;
      local_20 = local_10;
      lVar5 = param_1[7] + lVar10;
      local_38[0] = *(uint *)(param_1[7] + lVar10);
      local_30 = *(undefined8 *)(lVar5 + 8);
      local_28 = *(char *)(lVar5 + 0x10);
      local_18 = 0;
      local_14 = 4;
      if (*(int *)(lVar5 + 0x20) != 0) {
        uVar12 = 0;
        FUN_0050d3e0(&local_20,lVar5 + 0x18);
        uVar4 = local_18;
        if (local_18 != 0) {
          do {
            puVar3 = local_20;
            uVar11 = (uint)uVar12;
            if (uVar11 < 2) {
              if (uVar11 != 0) {
LAB_00bc3abc:
                if (local_38[0] == 0x3f) goto LAB_00bc3ad8;
              }
              uVar4 = FUN_00bc35ec(param_1,param_2,param_3,local_20[uVar12],param_5);
              puVar3[uVar12] = uVar4;
              uVar4 = local_18;
            }
            else if (local_38[0] != 0x40) goto LAB_00bc3abc;
LAB_00bc3ad8:
            uVar12 = (ulong)(uVar11 + 1);
          } while (uVar11 + 1 < uVar4);
        }
      }
      if (local_28 != '\0') {
        uVar4 = *local_20;
        if (local_20[1] < uVar4) {
          *local_20 = local_20[1];
          local_20[1] = uVar4;
          uVar4 = local_38[0] >> 8;
          if (uVar4 - 0x34 < 2) {
            local_38[0] = FUN_00ed61b8((char)local_38[0]);
            local_38[0] = local_38[0] | uVar4 << 8;
          }
        }
      }
      lVar5 = FUN_00bc1cd8(param_1 + 3,local_38);
      uVar4 = local_44[0];
      if (*(uint *)(lVar5 + 0x38) != 0) {
        uVar4 = *(uint *)(lVar5 + 0x38);
      }
      if (local_20 != local_10) {
        free(local_20);
      }
    }
  }
  else {
    uVar12 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
    uVar4 = (uint)uVar12;
    if (uVar4 != 0) {
      uVar11 = 0;
      do {
        while (param_3 != *(long *)(lVar5 + 0x28)) {
LAB_00bc384c:
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar4) goto LAB_00bc392c;
        }
        if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
          if (param_2 ==
              *(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8 + uVar12 * -0x18 +
                                (ulong)uVar11 * 8)) {
            lVar10 = lVar5 + uVar12 * -0x18;
            goto LAB_00bc388c;
          }
          goto LAB_00bc384c;
        }
        lVar10 = *(long *)(lVar5 + -8);
        if (param_2 ==
            *(long *)(lVar10 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8 + (ulong)uVar11 * 8)) {
LAB_00bc388c:
          uVar2 = *(uint *)(param_1 + 2);
          lVar8 = *param_1;
          uVar7 = *(ulong *)(lVar10 + (ulong)uVar11 * 0x18);
          if (uVar2 != 0) {
            uVar6 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2 - 1);
            lVar10 = uVar6 * 0x10;
            if (uVar7 == *(ulong *)(lVar8 + lVar10)) {
LAB_00bc38c8:
              if ((lVar8 + lVar10 != lVar8 + (ulong)uVar2 * 0x10) &&
                 (uVar2 = *(uint *)(lVar8 + lVar10 + 8), uVar2 != 0)) {
                return uVar2;
              }
            }
            else if (*(ulong *)(lVar8 + lVar10) != 0xfffffffffffffff8) {
              iVar9 = 1;
              do {
                uVar1 = (int)uVar6 + iVar9;
                iVar9 = iVar9 + 1;
                uVar6 = (ulong)(uVar1 & uVar2 - 1);
                lVar10 = uVar6 * 0x10;
                if (uVar7 == *(ulong *)(lVar8 + lVar10)) goto LAB_00bc38c8;
              } while (*(ulong *)(lVar8 + lVar10) != 0xfffffffffffffff8);
            }
          }
          goto LAB_00bc384c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar4);
    }
LAB_00bc392c:
    uVar4 = local_44[0];
  }
  return uVar4;
}

