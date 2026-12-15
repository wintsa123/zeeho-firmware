// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00cd43c0
// address: 0xcd43c0
// body: available
// range: 0xcd43c0-0xcd4727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cd43c0(long param_1)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  long local_28;
  long *local_20;
  undefined8 *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  lVar4 = *(long *)(param_1 + 0x30);
  uVar13 = 0;
  local_8 = 0;
  local_18 = (undefined8 *)0x0;
  local_10 = 0;
  local_c = 0;
  do {
    cVar3 = *(char *)(lVar4 + -8);
    lVar2 = *(long *)(lVar4 + 8);
    lVar5 = lVar4;
    while( true ) {
      lVar4 = lVar2;
      if ((cVar3 != 'N') || (local_28 = lVar5 + -0x18, local_28 == 0)) {
        operator_delete(local_18);
        return uVar13;
      }
      cVar3 = FUN_00cd40e8(&local_18,&local_28,&local_20);
      if (cVar3 == '\0') break;
      FUN_00f11284(local_28,*local_20);
      FUN_00ecdbac(local_28);
      if ((local_10 != 0) || (local_c != 0)) {
        if (((uint)(local_10 * 4) < local_8) && (0x40 < local_8)) {
          if (local_10 == 0) {
            operator_delete(local_18);
            local_8 = 0;
            local_18 = (undefined8 *)0x0;
            local_10 = 0;
            local_c = 0;
          }
          else {
            if ((local_10 + -1 == 0) ||
               (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_10 + -1) & 0x1f),
               (int)uVar12 < 0x41)) {
              uVar12 = 0x40;
            }
            else if (uVar12 == local_8) {
              local_10 = 0;
              local_c = 0;
              for (puVar11 = local_18; local_18 + uVar12 != puVar11; puVar11 = puVar11 + 1) {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
              }
              goto LAB_00cd445c;
            }
            operator_delete(local_18);
            uVar12 = (uVar12 << 2) / 3 + 1;
            uVar12 = uVar12 | uVar12 >> 1;
            uVar12 = uVar12 | uVar12 >> 2;
            uVar12 = uVar12 | uVar12 >> 4;
            uVar12 = uVar12 | uVar12 >> 8;
            lVar4 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
            local_8 = (uint)lVar4;
            local_18 = operator_new(lVar4 * 8);
            local_10 = 0;
            local_c = 0;
            for (puVar11 = local_18; puVar11 != local_18 + local_8; puVar11 = puVar11 + 1) {
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffff8;
              }
            }
          }
        }
        else {
          if (local_18 != local_18 + local_8) {
            puVar11 = local_18 + 1;
            uVar6 = (ulong)local_18 >> 3 & 1;
            uVar9 = (ulong)((long)(local_18 + local_8) - (long)puVar11) >> 3;
            uVar1 = uVar9 + 1;
            uVar7 = uVar1;
            if (uVar6 < uVar1) {
              uVar7 = uVar6;
            }
            if (uVar1 < 7) {
              uVar7 = uVar1;
LAB_00cd45ac:
              *local_18 = 0xfffffffffffffff8;
              if (uVar7 != 1) {
                local_18[1] = 0xfffffffffffffff8;
                puVar11 = local_18 + 2;
                if (uVar7 != 2) {
                  local_18[2] = 0xfffffffffffffff8;
                  puVar11 = local_18 + 3;
                  if (uVar7 != 3) {
                    local_18[3] = 0xfffffffffffffff8;
                    puVar11 = local_18 + 4;
                    if (uVar7 != 4) {
                      local_18[4] = 0xfffffffffffffff8;
                      puVar11 = local_18 + 5;
                      if (uVar7 == 6) {
                        local_18[5] = 0xfffffffffffffff8;
                        puVar11 = local_18 + 6;
                      }
                    }
                  }
                }
              }
              if (uVar1 == uVar7) goto LAB_00cd4658;
            }
            else {
              if (uVar7 != 0) goto LAB_00cd45ac;
              puVar11 = local_18;
            }
            uVar6 = ((uVar1 - uVar7) - 2 >> 1) + 1;
            if (uVar9 != uVar7) {
              uVar9 = 0;
              puVar8 = local_18 + uVar7;
              do {
                puVar8[1] = 0xfffffffffffffff8;
                *puVar8 = 0xfffffffffffffff8;
                uVar9 = uVar9 + 1;
                puVar8 = puVar8 + 2;
              } while (uVar9 < uVar6);
              puVar11 = puVar11 + uVar6 * 2;
              if (uVar6 * 2 == uVar1 - uVar7) goto LAB_00cd4658;
            }
            *puVar11 = 0xfffffffffffffff8;
          }
LAB_00cd4658:
          local_10 = 0;
          local_c = 0;
        }
      }
LAB_00cd445c:
      lVar5 = *(long *)(param_1 + 0x30);
      uVar13 = 1;
      cVar3 = *(char *)(lVar5 + -8);
      lVar2 = *(long *)(lVar5 + 8);
    }
    iVar10 = local_10 + 1;
    if ((uint)(iVar10 * 4) < local_8 * 3) {
      uVar12 = local_8;
      if ((local_8 - local_c) - iVar10 <= local_8 >> 3) goto LAB_00cd4668;
    }
    else {
      uVar12 = local_8 * 2;
LAB_00cd4668:
      FUN_00cd4294(&local_18,uVar12);
      FUN_00cd40e8(&local_18,&local_28,&local_20);
      iVar10 = local_10 + 1;
    }
    if (*local_20 != -8) {
      local_c = local_c + -1;
    }
    *local_20 = local_28;
    local_10 = iVar10;
  } while( true );
}

