// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd09f0
// address: 0xdd09f0
// body: available
// range: 0xdd09f0-0xdd0c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd09f0(long param_1)

{
  long *plVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  
  lVar14 = *(long *)(param_1 + 8);
  if (lVar14 != *(long *)(param_1 + 0x28)) {
    do {
      lVar3 = FUN_00f0b6b8(lVar14);
      lVar5 = *(long *)(lVar3 + 0x28);
      *(long *)(param_1 + 0x20) = lVar5;
      lVar4 = *(long *)(param_1 + 0x18);
      uVar11 = *(ulong *)(param_1 + 0x48);
      lVar3 = lVar4 + 0x200;
      bVar2 = *(byte *)(lVar4 + 0x1f8);
      uVar10 = (uint)uVar11;
      if ((bVar2 & 1) == 0) {
        uVar13 = 0;
        lVar3 = *(long *)(lVar4 + 0x200);
        if (*(int *)(lVar4 + 0x208) != 0) {
          uVar12 = *(int *)(lVar4 + 0x208) - 1;
          uVar10 = uVar12 & (uVar10 >> 4 ^ uVar10 >> 9);
          lVar7 = lVar3 + (ulong)uVar10 * 0x28;
          uVar13 = *(ulong *)(lVar3 + (ulong)uVar10 * 0x28);
          goto joined_r0x00dd0bf0;
        }
LAB_00dd0b9c:
        lVar7 = lVar3 + uVar13 * 0x28;
LAB_00dd0ba4:
        lVar4 = *(long *)(lVar4 + 0x200) + (ulong)*(uint *)(lVar4 + 0x208) * 0x28;
      }
      else {
        uVar12 = 3;
        uVar10 = ((uint)(uVar11 >> 4) & 0xfffffff ^ uVar10 >> 9) & 3;
        lVar7 = lVar3 + (ulong)uVar10 * 0x28;
        uVar13 = *(ulong *)(lVar3 + (ulong)uVar10 * 0x28);
joined_r0x00dd0bf0:
        if (uVar11 != uVar13) {
          if (uVar13 != 0xfffffffffffffff8) {
            iVar6 = 1;
            do {
              uVar10 = uVar10 + iVar6;
              iVar6 = iVar6 + 1;
              uVar10 = uVar10 & uVar12;
              lVar7 = lVar3 + (ulong)uVar10 * 0x28;
              uVar13 = *(ulong *)(lVar3 + (ulong)uVar10 * 0x28);
              if (uVar11 == uVar13) goto LAB_00dd0a68;
            } while (uVar13 != 0xfffffffffffffff8);
          }
          lVar7 = lVar4 + 0x2a0;
          if ((bVar2 & 1) == 0) {
            lVar3 = *(long *)(lVar4 + 0x200);
            uVar13 = (ulong)*(uint *)(lVar4 + 0x208);
            goto LAB_00dd0b9c;
          }
        }
LAB_00dd0a68:
        if ((bVar2 & 1) == 0) goto LAB_00dd0ba4;
        lVar4 = lVar4 + 0x2a0;
      }
      if (lVar7 == lVar4) {
        return;
      }
      plVar8 = *(long **)(lVar7 + 8);
      lVar3 = (long)((ulong)*(uint *)(lVar7 + 0x10) * 8) >> 5;
      plVar1 = plVar8 + *(uint *)(lVar7 + 0x10);
      if (lVar3 == 0) {
LAB_00dd0b04:
        lVar3 = (long)plVar1 - (long)plVar8 >> 3;
        if (lVar3 == 2) {
LAB_00dd0b44:
          if (lVar5 == *plVar8) goto LAB_00dd0b60;
          plVar8 = plVar8 + 1;
        }
        else {
          if (lVar3 == 3) {
            if (lVar5 == *plVar8) goto LAB_00dd0b60;
            plVar8 = plVar8 + 1;
            goto LAB_00dd0b44;
          }
          if (lVar3 != 1) {
            return;
          }
        }
        if (lVar5 != *plVar8) {
          return;
        }
      }
      else if (lVar5 != *plVar8) {
        if (lVar5 == plVar8[1]) {
          plVar8 = plVar8 + 1;
        }
        else if (lVar5 == plVar8[2]) {
          plVar8 = plVar8 + 2;
        }
        else {
          plVar9 = plVar8;
          if (lVar5 != plVar8[3]) {
            while( true ) {
              lVar3 = lVar3 + -1;
              plVar8 = plVar9 + 4;
              if (lVar3 == 0) break;
              if (lVar5 == plVar9[4]) goto LAB_00dd0b60;
              if (lVar5 == plVar9[5]) {
                plVar8 = plVar9 + 5;
                goto LAB_00dd0b60;
              }
              if (lVar5 == plVar9[6]) {
                plVar8 = plVar9 + 6;
                goto LAB_00dd0b60;
              }
              if (lVar5 == plVar9[7]) {
                plVar8 = plVar9 + 7;
                goto LAB_00dd0b60;
              }
              plVar9 = plVar8;
            }
            goto LAB_00dd0b04;
          }
          plVar8 = plVar8 + 3;
        }
      }
LAB_00dd0b60:
      if (plVar1 == plVar8) {
        return;
      }
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar14 + 8);
      FUN_009bb0e4(param_1 + 8);
      lVar14 = *(long *)(param_1 + 8);
    } while (lVar14 != *(long *)(param_1 + 0x28));
  }
  return;
}

