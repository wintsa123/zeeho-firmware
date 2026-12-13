// 功能：功能未能确认；检查条件 *param_2 == 6。
// rea decompile_all
// name: FUN_006d1fe4
// address: 0x6d1fe4
// body: available
// range: 0x6d1fe4-0x6d21d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006d1fe4(long *param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = *param_1;
  uVar3 = *(ushort *)(param_1 + 1);
  bVar1 = *(byte *)(*(long *)(lVar5 + 0x28) + (ulong)uVar3 * 8 + 3);
  if (bVar1 < 100) {
LAB_006d2038:
    *(ushort *)(param_1 + 1) = uVar3 + 1;
    if (*param_2 == 6) {
      uVar4 = param_2[1];
      if (uVar4 - 3 < 6) {
        uVar6 = uVar4 + 6;
        param_2[1] = uVar6;
      }
      else {
        if (uVar4 - 9 < 6) {
          if (uVar4 == 0xe) {
            uVar4 = 0xc;
            uVar6 = 0xf;
          }
          else {
            uVar6 = uVar4 - 5;
            uVar4 = uVar4 - 8;
          }
        }
        else {
          uVar6 = uVar4 + 1;
          uVar4 = uVar4 - 2;
        }
        param_2[1] = uVar6;
        if (uVar4 < 6) {
          param_2[1] = uVar6 + 6;
          uVar3 = *(ushort *)(param_1 + 1);
          lVar5 = *param_1;
          goto LAB_006d2010;
        }
      }
      if (uVar6 - 9 < 6) {
        if (uVar6 == 0xe) {
          param_2[1] = 0xf;
        }
        else {
          param_2[1] = uVar6 - 5;
        }
      }
      else {
        param_2[1] = uVar6 + 1;
      }
    }
    else {
      uVar4 = param_2[1] + 2;
      uVar6 = *(uint *)(&DAT_01254894 + (ulong)*param_2 * 8);
      if (param_2[1] + 1 == uVar6) {
        uVar4 = 0x11;
      }
      param_2[1] = uVar4;
      if (uVar6 == uVar4) {
LAB_006d20c4:
        param_2[1] = 0x10;
        uVar3 = *(ushort *)(param_1 + 1);
        lVar5 = *param_1;
        goto LAB_006d2010;
      }
    }
  }
  else {
    if (0x65 < bVar1) {
      if (bVar1 == 0x66) goto LAB_006d2010;
      goto LAB_006d2038;
    }
    *(ushort *)(param_1 + 1) = uVar3 + 1;
    if (*param_2 == 6) {
      uVar4 = param_2[1];
      if (uVar4 - 3 < 6) {
        param_2[1] = uVar4 + 6;
        uVar3 = *(ushort *)(param_1 + 1);
        lVar5 = *param_1;
      }
      else {
        if (uVar4 - 9 < 6) {
          if (uVar4 == 0xe) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = uVar4 - 5;
          }
        }
        else {
          uVar4 = uVar4 + 1;
        }
        param_2[1] = uVar4;
        uVar3 = *(ushort *)(param_1 + 1);
        lVar5 = *param_1;
      }
      goto LAB_006d2010;
    }
    uVar4 = param_2[1];
    param_2[1] = uVar4 + 1;
    if (uVar4 + 1 == *(uint *)(&DAT_01254894 + (ulong)*param_2 * 8)) goto LAB_006d20c4;
  }
  uVar3 = *(ushort *)(param_1 + 1);
  lVar5 = *param_1;
LAB_006d2010:
  bVar2 = true;
  if (uVar3 < *(ushort *)(lVar5 + 2)) {
    bVar2 = *(char *)(*(long *)(lVar5 + 0x28) + (ulong)uVar3 * 8 + 3) == 'f';
  }
  return bVar2;
}

