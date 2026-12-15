// 功能：功能未能确认；检查 param_2 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00602488
// address: 0x602488
// body: available
// range: 0x602488-0x6026ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060267c) */
/* WARNING: Removing unreachable block (ram,0x00602688) */
/* WARNING: Removing unreachable block (ram,0x006026c0) */

undefined4 FUN_00602488(long param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  local_18 = *(ushort **)(param_1 + 0x18);
  uVar2 = *local_18;
  if ((param_2 & 0xffffffef) == 0) {
LAB_00602584:
    lVar9 = 0x1fffffffe0;
  }
  else {
    local_c = 6;
    local_10 = 0;
    local_8 = 1;
    uVar7 = local_18[1];
    if (uVar7 == 0) {
LAB_00602570:
      local_8 = 0x10;
LAB_0060257c:
      if (param_2 != local_8) goto LAB_00602584;
    }
    else {
      uVar5 = param_2 - 1;
      if (1 < uVar5) {
        uVar5 = param_2;
LAB_006024f0:
        bVar1 = (byte)local_18[2];
        if (bVar1 == uVar7) goto LAB_00602570;
        uVar3 = uVar5 - 3;
        if (uVar3 < 6) {
          iVar10 = 0;
          uVar8 = uVar3;
          if (*local_18 - 0x141 < 0x672) goto LAB_00602530;
LAB_00602654:
          local_10 = (ushort)bVar1;
          local_8 = uVar5;
          FUN_006d21d8(&local_18);
        }
        else {
          if (uVar5 - 9 < 6) {
            iVar10 = 1;
            uVar8 = uVar5 - 9;
            if (0x671 < *local_18 - 0x141) goto LAB_00602654;
LAB_00602530:
            uVar8 = iVar10 + (uint)bVar1 + uVar8 * 2;
            local_10 = (ushort)uVar8;
            local_8 = uVar5;
            if ((int)(uVar8 & 0xffff) < (int)(local_18[1] - 1)) goto LAB_0060257c;
            if (uVar3 < 0xc) {
              uVar5 = 0xf;
              local_8 = 0xf;
            }
            else {
              uVar5 = 0x10;
              local_8 = 0x10;
            }
          }
          if (uVar5 != 0xf) goto LAB_00602570;
          local_10 = local_18[1] - 1;
          if (*local_18 - 0x141 < 0x672) {
            local_8 = 0xf;
          }
          else {
            FUN_006d1fac(&local_18);
          }
        }
        goto LAB_0060257c;
      }
      uVar3 = (uint)(byte)local_18[2];
      if ((uVar5 & 0xff) < (uint)(byte)local_18[2]) {
        uVar3 = uVar5;
      }
      local_10 = (ushort)(byte)uVar3;
      if ((uint)(byte)local_18[2] <= (uVar3 & 0xff)) {
        uVar5 = 3;
        local_8 = 3;
        uVar7 = local_18[1];
        goto LAB_006024f0;
      }
    }
    lVar9 = (ulong)local_10 << 5;
  }
  local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar9 + 0x10);
  sVar4 = FUN_006d74c4(&local_18,0x2f);
  if (sVar4 == 0x56) {
    uVar6 = 0x57;
    if (uVar2 != 0x1ac) {
      uVar6 = 0x56;
    }
    return uVar6;
  }
  if (sVar4 != 0x59) {
    return 0;
  }
  uVar6 = 0x5b;
  if (uVar2 != 0x1ac) {
    uVar6 = 0x59;
  }
  return uVar6;
}

