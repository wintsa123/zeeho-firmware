// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e90ba4
// address: 0xe90ba4
// body: available
// range: 0xe90ba4-0xe90e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e90ba4(undefined8 param_1)

{
  undefined1 *__ptr;
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined1 auVar11 [12];
  undefined8 local_d0;
  long local_c8 [3];
  undefined1 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  local_60 = local_40;
  local_b0 = auStack_a0;
  local_50 = 8;
  local_a4 = 8;
  local_4c = 0;
  local_48 = 0;
  local_a8 = 0;
  local_d0 = param_1;
  local_58 = local_60;
  FUN_00e909d4(&local_b0,&local_d0);
  FUN_00e90a30(local_c8,&local_60,local_d0);
  __ptr = local_b0;
joined_r0x00e90c18:
  do {
    if (local_a8 == 0) {
      uVar9 = 0;
      local_a8 = 0;
LAB_00e90db0:
      if (__ptr != auStack_a0) {
        free(__ptr);
      }
      if (local_60 != local_58) {
        free(local_58);
      }
      return uVar9;
    }
    uVar3 = (ulong)local_a8;
    local_a8 = local_a8 - 1;
    lVar4 = *(long *)(__ptr + uVar3 * 8 + -8);
    if ((*(byte *)(lVar4 + 0x10) < 4) && ((*(byte *)(lVar4 + 0x21) >> 2 & 7) != 0)) {
      uVar9 = 1;
      goto LAB_00e90db0;
    }
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) != 0) break;
    uVar3 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
    plVar10 = (long *)(lVar4 + uVar3 * -0x18);
    plVar8 = plVar10 + uVar3 * 3;
    if (plVar10 != plVar8) goto LAB_00e90c60;
  } while( true );
  plVar10 = *(long **)(lVar4 + -8);
  plVar8 = plVar10 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * 3;
  if (plVar10 != plVar8) {
LAB_00e90c60:
    do {
      lVar4 = *plVar10;
      if (*(byte *)(lVar4 + 0x10) < 0x11) {
        local_c8[0] = lVar4;
        if (local_60 == local_58) {
          plVar6 = local_60 + local_4c;
          if (local_60 == plVar6) {
LAB_00e90e0c:
            if (local_50 <= local_4c) goto LAB_00e90c84;
            *plVar6 = lVar4;
            uVar2 = 1;
            plVar7 = local_60 + local_4c;
            local_4c = local_4c + 1;
            goto LAB_00e90c94;
          }
          plVar7 = (long *)0x0;
          lVar5 = *local_60;
          plVar1 = local_60;
          while (lVar4 != lVar5) {
            if (lVar5 == -2) {
              plVar7 = plVar1;
            }
            plVar1 = plVar1 + 1;
            if (plVar6 == plVar1) {
              if (plVar7 == (long *)0x0) goto LAB_00e90e0c;
              *plVar7 = lVar4;
              uVar2 = 1;
              local_48 = local_48 + -1;
              if (local_58 == local_60) goto LAB_00e90d8c;
              goto LAB_00e90ca0;
            }
            lVar5 = *plVar1;
          }
          uVar2 = 0;
        }
        else {
LAB_00e90c84:
          auVar11 = FUN_00ffdf30(&local_60);
          plVar7 = auVar11._0_8_;
          uVar2 = auVar11._8_4_ & 0xff;
LAB_00e90c94:
          if (local_58 == local_60) {
LAB_00e90d8c:
            plVar6 = local_60 + local_4c;
            plVar1 = plVar7;
          }
          else {
LAB_00e90ca0:
            plVar6 = local_58 + local_50;
            plVar1 = plVar7;
          }
        }
        if (plVar6 != plVar1) {
          lVar4 = *plVar1;
          while ((lVar4 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar6))) {
            lVar4 = *plVar1;
          }
        }
        if (uVar2 != 0) {
          FUN_00e909d4(&local_b0,local_c8);
        }
      }
      plVar10 = plVar10 + 3;
      __ptr = local_b0;
    } while (plVar8 != plVar10);
  }
  goto joined_r0x00e90c18;
}

