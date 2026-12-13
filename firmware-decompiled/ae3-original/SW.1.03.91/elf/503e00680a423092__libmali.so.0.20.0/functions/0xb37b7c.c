// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b37b7c
// address: 0xb37b7c
// body: available
// range: 0xb37b7c-0xb37d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b37b7c(long param_1,ulong param_2,long param_3)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  
  uVar6 = (uint)param_2;
  if ((int)uVar6 < 1) {
    if ((uVar6 == 0) || (*(uint *)(param_3 + 0x138) <= (uVar6 & 0x7fffffff))) {
      uVar13 = 0;
      uVar11 = 0;
      uVar6 = 0;
    }
    else {
      uVar13 = *(ulong *)(*(long *)(param_3 + 0x130) + (ulong)(uVar6 & 0x7fffffff) * 8);
      uVar6 = (uint)uVar13 & 1;
      uVar11 = uVar13 >> 1 & 1;
      uVar13 = uVar13 >> 2;
    }
    bVar3 = (byte)(uVar11 << 1);
    bVar2 = (byte)uVar6 | bVar3;
    if (uVar13 != 0) {
      uVar1 = (ushort)uVar13;
      uVar9 = (uint)(uVar13 >> 0x10);
      uVar4 = (uint)uVar13;
      if ((bVar2 == 1) || (bVar2 == 0)) {
        if ((char)(uVar11 << 1) == '\0') {
          uVar9 = (uint)uVar1;
          if (uVar6 == 0) {
            uVar9 = uVar4;
          }
        }
        else if (uVar6 != 0) {
          uVar9 = uVar9 & 0xffff;
        }
      }
      else {
        if (bVar3 == 0) {
          if (uVar6 != 0) {
            uVar4 = (uint)uVar1;
          }
        }
        else {
          uVar4 = uVar9;
          if (uVar6 != 0) {
            uVar4 = uVar9 & 0xffff;
          }
        }
        uVar9 = uVar1 * uVar4;
      }
      if (uVar9 != 0) {
        return uVar9;
      }
    }
    puVar12 = *(undefined8 **)(param_1 + 0xf8);
    puVar5 = *(undefined8 **)(param_1 + 0xf0);
    plVar14 = (long *)(*(ulong *)(*(long *)(param_3 + 0x18) + (param_2 & 0x7fffffff) * 0x10) &
                      0xfffffffffffffff8);
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0xf0);
    puVar12 = *(undefined8 **)(param_1 + 0xf8);
    if (puVar5 == puVar12) {
      plVar14 = (long *)0x0;
    }
    else {
      plVar14 = (long *)0x0;
      puVar7 = puVar5;
      do {
        plVar10 = (long *)*puVar7;
        lVar8 = *plVar10;
        if ((uVar6 >> 3 < (uint)*(ushort *)(lVar8 + 0x16)) &&
           (((int)(uint)*(byte *)(*(long *)(lVar8 + 8) + (ulong)(uVar6 >> 3)) >> (uVar6 & 7) & 1U)
            != 0)) {
          if (plVar14 == (long *)0x0) {
            plVar14 = plVar10;
          }
          else if (plVar10 != plVar14) {
            if ((*(uint *)(plVar14[1] + (ulong)(*(ushort *)(lVar8 + 0x18) >> 5) * 4) >>
                 (ulong)(*(ushort *)(lVar8 + 0x18) & 0x1f) & 1) != 0) {
              plVar14 = plVar10;
            }
          }
        }
        puVar7 = puVar7 + 1;
      } while (puVar12 != puVar7);
    }
  }
  return *(uint *)(*(long *)(param_1 + 0x108) +
                  (ulong)((uint)*(ushort *)(*plVar14 + 0x18) +
                         *(int *)(param_1 + 0x110) * (int)((long)puVar12 - (long)puVar5 >> 3)) *
                  0x18);
}

