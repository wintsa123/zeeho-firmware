// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_0045d520
// address: 0x45d520
// body: available
// range: 0x45d520-0x45d8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d520(undefined8 param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ushort uVar6;
  uint uVar7;
  ulong uVar8;
  ushort uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong local_80 [16];
  
  lVar5 = FUN_004c8ea0(param_2,0);
  iVar3 = FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 0) {
    if (iVar4 == 1) {
      lVar5 = FUN_004c8ea0(param_2,0);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar3 != 0) {
        lVar12 = *(long *)(lVar5 + 0x98);
        lVar5 = 0;
        do {
          bVar1 = *(byte *)(lVar12 + lVar5);
          uVar6 = (ushort)bVar1;
          uVar9 = 0;
          *(undefined2 *)((long)local_80 + lVar5 * 2) = 0;
          if (bVar1 != 0) {
            do {
              uVar9 = uVar9 | uVar6;
              uVar2 = uVar6 & 0xff;
              uVar6 = uVar6 << 8;
            } while (uVar2 != 0);
            *(ushort *)((long)local_80 + lVar5 * 2) = uVar9;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != (ulong)(iVar3 - 1) + 1);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                   local_80);
      return;
    }
    if (iVar4 == 2) {
      lVar5 = FUN_004c8ea0(param_2,0);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      iVar3 = 0;
      if (iVar4 != 0) {
        lVar12 = *(long *)(lVar5 + 0x98);
        lVar5 = 0;
        do {
          bVar1 = *(byte *)(lVar12 + lVar5);
          uVar7 = (uint)bVar1;
          uVar10 = 0;
          *(undefined4 *)((long)local_80 + lVar5 * 4) = 0;
          if (bVar1 != 0) {
            do {
              uVar10 = uVar10 | uVar7;
              uVar7 = uVar7 << 8;
            } while (uVar7 != 0);
            *(uint *)((long)local_80 + lVar5 * 4) = uVar10;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != (ulong)(iVar4 - 1) + 1);
        FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4);
        return;
      }
LAB_0045d66c:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                   local_80);
      return;
    }
    lVar5 = FUN_004c8ea0(param_2,0);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar12 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        uVar8 = (ulong)*(byte *)(lVar12 + lVar5);
        uVar11 = 0;
        local_80[lVar5] = 0;
        if (uVar8 != 0) {
          do {
            uVar11 = uVar11 | uVar8;
            uVar8 = uVar8 << 8;
          } while (uVar8 != 0);
          local_80[lVar5] = uVar11;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar3 - 1) + 1);
    }
  }
  else if (iVar3 == 1) {
    if (iVar4 == 2) {
      lVar5 = FUN_004c8ea0(param_2,0);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar3 != 0) {
        lVar12 = *(long *)(lVar5 + 0x98);
        lVar5 = 0;
        do {
          uVar9 = *(ushort *)(lVar12 + lVar5 * 2);
          uVar7 = (uint)uVar9;
          uVar10 = 0;
          *(undefined4 *)((long)local_80 + lVar5 * 4) = 0;
          if (uVar9 != 0) {
            do {
              uVar10 = uVar10 | uVar7;
              uVar7 = uVar7 << 0x10;
            } while (uVar7 != 0);
            *(uint *)((long)local_80 + lVar5 * 4) = uVar10;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != (ulong)(iVar3 - 1) + 1);
      }
      goto LAB_0045d66c;
    }
    lVar5 = FUN_004c8ea0(param_2,0);
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar12 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        uVar8 = (ulong)*(ushort *)(lVar12 + lVar5 * 2);
        uVar11 = 0;
        local_80[lVar5] = 0;
        if (uVar8 != 0) {
          do {
            uVar11 = uVar11 | uVar8;
            uVar8 = uVar8 << 0x10;
          } while (uVar8 != 0);
          local_80[lVar5] = uVar11;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar3 - 1) + 1);
    }
  }
  else {
    lVar5 = FUN_004c8ea0(param_2,0);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar12 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        uVar8 = (ulong)*(uint *)(lVar12 + lVar5 * 4);
        uVar11 = 0;
        local_80[lVar5] = 0;
        if (uVar8 != 0) {
          do {
            uVar11 = uVar11 | uVar8;
            uVar8 = uVar8 << 0x20;
          } while (uVar8 != 0);
          local_80[lVar5] = uVar11;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar3 - 1) + 1);
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
               local_80);
  return;
}

