// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0067b320
// address: 0x67b320
// body: available
// range: 0x67b320-0x67b5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067b320(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_10;
  int local_8;
  int iStack_4;
  
  local_10 = 0xffffffff;
  lVar7 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 0x70);
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 8);
    puVar5 = *(uint **)(lVar2 + 0x28);
    uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x38) + 0x28);
    uVar3 = FUN_00a5a2a0(lVar2);
    puVar6 = puVar5 + (uVar3 & 0xffffffff) * 8;
    if (puVar5 != puVar6) {
      if (param_2 == 0) {
        uVar4 = puVar5[1];
      }
      else {
        uVar4 = *(uint *)(param_2 + 8);
        uVar1 = puVar5[1];
        while (uVar1 != uVar4) {
          if (puVar5 + 8 == puVar6) goto LAB_0067b3d0;
          uVar1 = puVar5[9];
          puVar5 = puVar5 + 8;
        }
      }
      FUN_00679938(&local_8,uVar4,*puVar5 >> 8 & 0xfff,uVar8);
      local_10 = CONCAT44(iStack_4,local_8);
    }
  }
LAB_0067b3d0:
  lVar2 = *(long *)(lVar7 + 0x70);
  if (lVar2 == 0) {
    FUN_0067b2c0(&local_10,param_1 + 0x20);
    return;
  }
  lVar7 = *(long *)(lVar2 + 8);
  lVar2 = *(long *)(lVar7 + 0x28);
  uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x38) + 0x28);
  uVar3 = FUN_00a5a2a0(lVar7);
  puVar6 = (uint *)(lVar2 + (uVar3 & 0xffffffff) * 0x20);
  puVar5 = (uint *)(*(long *)(lVar7 + 0x28) + (ulong)*(uint *)(lVar7 + 0x30) * 0x20);
  if (puVar6 != puVar5) {
    if (param_2 == 0) {
      do {
        if (((char)*puVar6 == '\0') && ((*puVar6 & 0x1000000) == 0)) {
          FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,uVar8);
          if ((int)local_10 != -1) {
            if (local_8 == -1) {
              iStack_4 = 0;
            }
            else {
              if (local_8 < (int)local_10) {
                local_8 = (int)local_10;
              }
              if (local_10._4_4_ < iStack_4) {
                iStack_4 = local_10._4_4_;
              }
              if (iStack_4 <= local_8) {
                iStack_4 = 0;
                local_8 = -1;
              }
            }
          }
          FUN_0067b2c0(&local_8,param_1 + 0x20);
        }
        puVar6 = puVar6 + 8;
      } while (puVar5 != puVar6);
      return;
    }
    do {
      while ((((char)*puVar6 == '\0' && ((*puVar6 & 0x1000000) == 0)) &&
             (puVar6[1] == *(uint *)(param_2 + 8)))) {
        FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,uVar8);
        if ((int)local_10 != -1) {
          if (local_8 == -1) {
            iStack_4 = 0;
          }
          else {
            if (local_8 < (int)local_10) {
              local_8 = (int)local_10;
            }
            if (local_10._4_4_ < iStack_4) {
              iStack_4 = local_10._4_4_;
            }
            if (iStack_4 <= local_8) {
              iStack_4 = 0;
              local_8 = -1;
            }
          }
        }
        puVar6 = puVar6 + 8;
        FUN_0067b2c0(&local_8,param_1 + 0x20);
        if (puVar5 == puVar6) {
          return;
        }
      }
      puVar6 = puVar6 + 8;
    } while (puVar5 != puVar6);
  }
  return;
}

