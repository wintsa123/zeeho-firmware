// 功能：功能未能确认；函数体调用了 FUN_00e3b214。
// rea decompile_all
// name: FUN_00d01b94
// address: 0xd01b94
// body: available
// range: 0xd01b94-0xd01e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d01b94(long param_1,ulong param_2,undefined8 param_3,long param_4,uint *param_5)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  uint *puVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  
  bVar1 = param_2 < (*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1;
  bVar5 = bVar1 || 0x1999999999999998 < param_2;
  if (!bVar1 && 0x1999999999999998 >= param_2) {
    if (*param_5 >> 1 == 0) {
      bVar7 = (byte)*param_5 & 1;
      if (((byte)*param_5 & 1) == 0) {
        puVar10 = (uint *)(*(long *)(param_5 + 2) + (ulong)param_5[4] * 0x10);
        puVar12 = puVar10;
      }
      else {
        puVar10 = param_5 + 0x12;
        puVar12 = puVar10;
      }
    }
    else {
      bVar7 = (byte)*param_5 & 1;
      if (((byte)*param_5 & 1) == 0) {
        puVar10 = *(uint **)(param_5 + 2);
        lVar11 = (ulong)param_5[4] << 4;
      }
      else {
        puVar10 = param_5 + 2;
        lVar11 = 0x40;
      }
      puVar12 = (uint *)((long)puVar10 + lVar11);
      if ((puVar12 != puVar10) && ((*(long *)puVar10 == -8 || (*(long *)puVar10 == -0x10)))) {
        puVar13 = puVar10 + 4;
        do {
          puVar10 = puVar13;
          if (puVar12 == puVar10) break;
          puVar13 = puVar10 + 4;
        } while ((*(long *)puVar10 == -8) || (*(long *)puVar10 == -0x10));
      }
    }
    puVar13 = param_5 + 0x12;
    if (bVar7 == 0) {
      puVar13 = (uint *)(*(long *)(param_5 + 2) + (ulong)param_5[4] * 0x10);
    }
    bVar7 = 0;
    bVar1 = true;
joined_r0x00d01c4c:
    if (puVar10 != puVar13) {
      lVar11 = *(long *)(puVar10 + 2);
      if (bVar7 == 0) {
        bVar7 = FUN_00e3b214(param_3,lVar11);
        bVar7 = bVar7 ^ 1;
        if ((bVar1) && (*(char *)(lVar11 + 8) == '\v')) {
          uVar9 = *(uint *)(lVar11 + 8) >> 8;
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = 0xffffffff / uVar9;
          }
          if (param_2 < uVar4) goto LAB_00d01c80;
        }
LAB_00d01cc0:
        if (bVar7 != 0) {
          return bVar5;
        }
        bVar1 = false;
      }
      else {
        if (!bVar1) {
          return bVar5;
        }
        if (*(char *)(lVar11 + 8) != '\v') {
          return bVar5;
        }
        uVar9 = *(uint *)(lVar11 + 8) >> 8;
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = 0xffffffff / uVar9;
        }
        if (uVar4 <= param_2) {
          return bVar5;
        }
LAB_00d01c80:
        pbVar8 = *(byte **)(param_4 + 0x18);
        pbVar2 = pbVar8 + *(uint *)(param_4 + 0x20);
        if (pbVar8 == pbVar2) goto LAB_00d01cc0;
        bVar3 = *pbVar8;
        while ((uint)bVar3 < uVar9 * (int)param_2) {
          pbVar8 = pbVar8 + 1;
          if (pbVar8 == pbVar2) goto LAB_00d01cc0;
          bVar3 = *pbVar8;
        }
        bVar1 = true;
      }
      puVar6 = puVar10 + 4;
      do {
        puVar10 = puVar6;
        if (puVar12 == puVar10) break;
        puVar6 = puVar10 + 4;
      } while ((*(long *)puVar10 == -8) || (*(long *)puVar10 == -0x10));
      goto joined_r0x00d01c4c;
    }
    if (bVar1) {
      return true;
    }
    if (bVar7 == 0) {
      return param_2 << 2 <= (ulong)(((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1) * 10);
    }
  }
  return false;
}

