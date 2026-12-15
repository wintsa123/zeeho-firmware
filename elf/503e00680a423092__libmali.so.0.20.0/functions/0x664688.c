// 功能：功能未能确认；检查 param_3 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00664688
// address: 0x664688
// body: available
// range: 0x664688-0x66488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00664808) */
/* WARNING: Removing unreachable block (ram,0x00664814) */
/* WARNING: Removing unreachable block (ram,0x00664848) */

bool FUN_00664688(long param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  if ((param_3 & 0xffffffef) == 0) {
LAB_00664764:
    lVar5 = 0x1fffffffe0;
  }
  else {
    local_18 = (ushort *)*param_2;
    local_c = 6;
    local_10 = 0;
    local_8 = 1;
    uVar6 = local_18[1];
    if (uVar6 == 0) {
LAB_00664754:
      local_8 = 0x10;
LAB_0066475c:
      if (param_3 != local_8) goto LAB_00664764;
    }
    else {
      uVar4 = param_3 - 1;
      if (1 < uVar4) {
        uVar4 = param_3;
LAB_006646d8:
        bVar1 = (byte)local_18[2];
        if (bVar1 == uVar6) goto LAB_00664754;
        uVar2 = uVar4 - 3;
        if (uVar2 < 6) {
          iVar8 = 0;
          uVar7 = uVar2;
          if (*local_18 - 0x141 < 0x672) goto LAB_00664718;
LAB_006647e4:
          local_10 = (ushort)bVar1;
          local_8 = uVar4;
          FUN_006d21d8(&local_18);
        }
        else {
          if (uVar4 - 9 < 6) {
            iVar8 = 1;
            uVar7 = uVar4 - 9;
            if (0x671 < *local_18 - 0x141) goto LAB_006647e4;
LAB_00664718:
            uVar7 = iVar8 + (uint)bVar1 + uVar7 * 2;
            local_10 = (ushort)uVar7;
            local_8 = uVar4;
            if ((int)(uVar7 & 0xffff) < (int)(local_18[1] - 1)) goto LAB_0066475c;
            if (uVar2 < 0xc) {
              uVar4 = 0xf;
              local_8 = 0xf;
            }
            else {
              uVar4 = 0x10;
              local_8 = 0x10;
            }
          }
          if (uVar4 != 0xf) goto LAB_00664754;
          local_10 = local_18[1] - 1;
          if (*local_18 - 0x141 < 0x672) {
            local_8 = 0xf;
          }
          else {
            FUN_006d1fac(&local_18);
          }
        }
        goto LAB_0066475c;
      }
      uVar2 = (uint)(byte)local_18[2];
      if ((uVar4 & 0xff) <= (uint)(byte)local_18[2]) {
        uVar2 = uVar4;
      }
      local_10 = (ushort)(byte)uVar2;
      if ((uint)(byte)local_18[2] <= (uVar2 & 0xff)) {
        uVar4 = 3;
        local_8 = 3;
        uVar6 = local_18[1];
        goto LAB_006646d8;
      }
    }
    lVar5 = (ulong)local_10 << 5;
  }
  bVar3 = false;
  if (*(char *)(*(long *)(param_1 + 0x28) + lVar5) == '\x01') {
    bVar3 = *(long *)(*(long *)(param_1 + 0x28) + lVar5 + 0x10) == 0;
  }
  return bVar3;
}

