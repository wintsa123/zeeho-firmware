// 功能：功能未能确认；函数体调用了 FUN_00d413e0、FUN_00f0ea28。
// rea decompile_all
// name: FUN_00d4193c
// address: 0xd4193c
// body: available
// range: 0xd4193c-0xd41ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00d4193c(long param_1,ulong param_2,undefined8 param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 local_48;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar4 = (long *)FUN_00d413e0(param_1,param_3);
  local_48 = 2;
  local_40 = 0;
  local_38 = param_2;
  if ((param_2 != 0 && param_2 != 0xfffffffffffffff8) && (param_2 != 0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_48);
  }
  uVar3 = *(uint *)(param_1 + 0x88);
  local_30 = 0;
  lVar7 = *(long *)(param_1 + 0x78);
  if (uVar3 != 0) {
    uVar5 = ((uint)(local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9) & uVar3 - 1;
    local_8 = 0;
    local_10 = 0xfffffffffffffff8;
    lVar11 = lVar7 + (ulong)uVar5 * 0x50;
    local_20 = 2;
    local_18 = 0;
    if (*(ulong *)(lVar11 + 0x18) == local_38) goto LAB_00d419c4;
    if (*(ulong *)(lVar11 + 0x18) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar5 = uVar5 + iVar10;
        iVar10 = iVar10 + 1;
        uVar5 = uVar5 & uVar3 - 1;
        lVar11 = lVar7 + (ulong)uVar5 * 0x50;
        if (*(ulong *)(lVar11 + 0x18) == local_38) goto LAB_00d419c4;
      } while (*(ulong *)(lVar11 + 0x18) != 0xfffffffffffffff8);
    }
  }
  lVar11 = lVar7 + (ulong)uVar3 * 0x50;
LAB_00d419c4:
  if ((local_38 != 0 && local_38 != 0xfffffffffffffff8) && (local_38 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_48);
    lVar7 = *(long *)(param_1 + 0x78);
    uVar3 = *(uint *)(param_1 + 0x88);
  }
  if (lVar11 != lVar7 + (ulong)uVar3 * 0x50) {
    puVar12 = *(ulong **)(lVar11 + 0x28);
    puVar1 = puVar12 + (ulong)*(uint *)(lVar11 + 0x30) * 3;
    if (puVar12 != puVar1) {
      uVar3 = *(uint *)(plVar4 + 1);
      do {
        puVar8 = (undefined8 *)*plVar4;
        puVar2 = puVar8 + (ulong)uVar3 * 3;
        lVar7 = ((long)((ulong)uVar3 * 0x18) >> 3) * -0x5555555555555555 >> 2;
        if (lVar7 == 0) {
LAB_00d41adc:
          lVar7 = ((long)puVar2 - (long)puVar8 >> 3) * -0x5555555555555555;
          if (lVar7 == 2) {
            uVar6 = puVar12[2];
LAB_00d41be8:
            if (puVar8[2] != uVar6) {
              puVar8 = puVar8 + 3;
LAB_00d41bbc:
              if (puVar8[2] != uVar6) goto LAB_00d41b00;
            }
            goto joined_r0x00d41bcc;
          }
          if (lVar7 == 3) {
            uVar6 = puVar12[2];
            if (puVar8[2] == uVar6) goto joined_r0x00d41bcc;
            puVar8 = puVar8 + 3;
            goto LAB_00d41be8;
          }
          if (lVar7 == 1) {
            uVar6 = puVar12[2];
            goto LAB_00d41bbc;
          }
LAB_00d41b00:
          if (*(uint *)((long)plVar4 + 0xc) <= uVar3) {
            FUN_009bb630(plVar4,0);
            uVar3 = *(uint *)(plVar4 + 1);
            puVar2 = (undefined8 *)(*plVar4 + (ulong)uVar3 * 0x18);
          }
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = 6;
            puVar2[1] = 0;
            uVar6 = puVar12[2];
            puVar2[2] = uVar6;
            if ((uVar6 == 0 || uVar6 == 0xfffffffffffffff8) || (uVar6 == 0xfffffffffffffff0)) {
              uVar3 = *(uint *)(plVar4 + 1);
            }
            else {
              FUN_00f0e9ec(puVar2,*puVar12 & 0xfffffffffffffff8);
              uVar3 = *(uint *)(plVar4 + 1);
            }
          }
          uVar3 = uVar3 + 1;
          *(uint *)(plVar4 + 1) = uVar3;
        }
        else {
          uVar6 = puVar12[2];
          if (puVar8[2] != uVar6) {
            if (uVar6 == puVar8[5]) {
              puVar8 = puVar8 + 3;
            }
            else if (uVar6 == puVar8[8]) {
              puVar8 = puVar8 + 6;
            }
            else {
              puVar9 = puVar8;
              if (uVar6 != puVar8[0xb]) {
                while( true ) {
                  lVar7 = lVar7 + -1;
                  puVar8 = puVar9 + 0xc;
                  if (lVar7 == 0) break;
                  if (puVar9[0xe] == uVar6) goto joined_r0x00d41bcc;
                  if (puVar9[0x11] == uVar6) {
                    puVar8 = puVar9 + 0xf;
                    goto joined_r0x00d41bcc;
                  }
                  if (puVar9[0x14] == uVar6) {
                    puVar8 = puVar9 + 0x12;
                    goto joined_r0x00d41bcc;
                  }
                  if (puVar9[0x17] == uVar6) {
                    puVar8 = puVar9 + 0x15;
                    goto joined_r0x00d41bcc;
                  }
                  puVar9 = puVar8;
                }
                goto LAB_00d41adc;
              }
              puVar8 = puVar8 + 9;
            }
          }
joined_r0x00d41bcc:
          if (puVar2 == puVar8) goto LAB_00d41b00;
        }
        puVar12 = puVar12 + 3;
      } while (puVar1 != puVar12);
    }
  }
  return;
}

