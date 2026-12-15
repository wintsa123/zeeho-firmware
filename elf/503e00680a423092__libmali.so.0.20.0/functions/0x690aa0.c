// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00690aa0
// address: 0x690aa0
// body: available
// range: 0x690aa0-0x690ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00690aa0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined *puVar8;
  undefined4 uVar9;
  long lVar10;
  undefined4 uVar11;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  local_18 = *(ushort **)(param_2 + 0x18);
  uVar3 = *local_18;
  if (((((uVar3 != 0x285) && (uVar3 != 0x14f)) && (uVar3 != 0x32a)) &&
      ((uVar3 != 0x3c3 && (uVar3 != 0x2b3)))) && (uVar3 != 0x3bc)) goto LAB_00690ae4;
  local_8 = 1;
  lVar10 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x38) + 0x28);
  local_10 = 0;
  local_c = 6;
  if ((local_18[1] == 0) || (bVar2 = (byte)local_18[2], local_18[1] == (ushort)bVar2)) {
LAB_00690b94:
    lVar5 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar2;
    local_8 = 4;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar2 + 2);
      if ((int)(local_18[1] - 1) <= (int)(bVar2 + 2)) {
        local_8 = 0xf;
        local_10 = local_18[1] - 1;
        if (*local_18 - 0x141 < 0x672) goto LAB_00690b94;
        FUN_006d1fac(&local_18);
        goto LAB_00690b8c;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_00690b8c:
      if (local_8 != 4) goto LAB_00690b94;
    }
    lVar5 = (ulong)local_10 << 5;
  }
  lVar7 = *(long *)(param_2 + 0x28);
  puVar8 = *(undefined **)(lVar7 + lVar5 + 0x10);
  if (*(char *)(lVar7 + lVar5) == '\x01') {
    uVar1 = *(uint *)(lVar7 + 4);
    if ((int)uVar1 < 0) {
      lVar10 = *(long *)(*(long *)(lVar10 + 0x18) + ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar10 = *(long *)(*(long *)(lVar10 + 0xf8) + (ulong)uVar1 * 8);
    }
    if (lVar10 != 0) {
      if ((*(byte *)(lVar10 + 3) & 1) != 0) {
        lVar10 = *(long *)(lVar10 + 0x18);
        if (lVar10 == 0) goto LAB_00690ae4;
        bVar2 = *(byte *)(lVar10 + 3);
        while ((bVar2 & 1) != 0) {
          lVar10 = *(long *)(lVar10 + 0x18);
          if (lVar10 == 0) goto LAB_00690ae4;
          bVar2 = *(byte *)(lVar10 + 3);
        }
      }
      sVar4 = **(short **)(param_2 + 0x18);
      if ((puVar8 != (undefined *)0x1f) || (sVar4 != 0x285)) {
        if ((puVar8 != (undefined *)0xf000f) || (sVar4 != 0x14f)) {
          if ((puVar8 != (undefined *)0x7070707) || (sVar4 != 0x32a)) {
            if ((puVar8 != (undefined *)0x1f) || (sVar4 != 0x3c3)) {
              if ((puVar8 != (undefined *)0xf000f) || (sVar4 != 0x2b3)) {
                if ((puVar8 != (undefined *)0x7070707) || (sVar4 != 0x3bc)) {
                  if ((puVar8 != (undefined *)0x1) || (sVar4 != 0x285)) {
                    if ((puVar8 != (undefined *)0x10001) || (sVar4 != 0x14f)) {
                      if ((puVar8 != &DAT_01010101) || (sVar4 != 0x32a)) {
                        if ((puVar8 != (undefined *)0x1) || (sVar4 != 0x3c3)) {
                          if ((puVar8 != (undefined *)0x10001) || (sVar4 != 0x2b3)) {
                            if ((puVar8 != &DAT_01010101) || (sVar4 != 0x3bc)) goto LAB_00690ae4;
                            uVar9 = 0;
                            uVar11 = 0x159;
                          }
                          else {
                            uVar9 = 0;
                            uVar11 = 0x1e2;
                          }
                        }
                        else {
                          uVar9 = 0;
                          uVar11 = 0x2ba;
                        }
                      }
                      else {
                        uVar9 = 0;
                        uVar11 = 0x303;
                      }
                    }
                    else {
                      uVar9 = 0;
                      uVar11 = 0x25a;
                    }
                  }
                  else {
                    uVar9 = 0;
                    uVar11 = 0x34d;
                  }
                }
                else {
                  uVar11 = 0x20e;
                  local_18 = (ushort *)0x6a10;
                  local_18._0_4_ = 0x6a10;
                  uVar9 = local_18._0_4_;
                }
              }
              else {
                uVar11 = 0x176;
                local_18 = (ushort *)0x6a10;
                local_18._0_4_ = 0x6a10;
                uVar9 = local_18._0_4_;
              }
            }
            else {
              uVar11 = 0x14c;
              local_18 = (ushort *)0x6a10;
              local_18._0_4_ = 0x6a10;
              uVar9 = local_18._0_4_;
            }
          }
          else {
            uVar11 = 0x20e;
            local_18 = (ushort *)0x6b6a20;
            local_18._0_4_ = 0x6b6a20;
            uVar9 = local_18._0_4_;
          }
        }
        else {
          uVar11 = 0x176;
          local_18 = (ushort *)0x6b6a20;
          local_18._0_4_ = 0x6b6a20;
          uVar9 = local_18._0_4_;
        }
      }
      else {
        uVar11 = 0x14c;
        local_18 = (ushort *)0x6b6a20;
        local_18._0_4_ = 0x6b6a20;
        uVar9 = local_18._0_4_;
      }
      puVar6 = operator_new(0x18);
      puVar6[1] = param_2;
      *(undefined4 *)(puVar6 + 2) = uVar11;
      *(undefined4 *)((long)puVar6 + 0x14) = uVar9;
      *puVar6 = &PTR_LAB_01364050;
      *param_1 = puVar6;
      return param_1;
    }
  }
LAB_00690ae4:
  *param_1 = 0;
  return param_1;
}

