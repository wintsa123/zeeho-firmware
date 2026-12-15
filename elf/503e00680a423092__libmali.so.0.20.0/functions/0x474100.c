// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00474100
// address: 0x474100
// body: available
// range: 0x474100-0x4745c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00474100(undefined8 param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  ushort uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  char cVar10;
  ushort uVar11;
  ushort local_80 [64];
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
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
    lVar4 = FUN_004c8ea0(param_2,0);
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar9 = *(long *)(lVar4 + 0x98);
      lVar4 = 0;
      do {
        *(undefined2 *)((long)local_80 + lVar4) = 0;
        uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        bVar2 = (int)uVar8 >> 0xf == 0;
        if (bVar2) {
          uVar11 = 1;
        }
        else {
          *(undefined2 *)((long)local_80 + lVar4) = 1;
          uVar11 = 2;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        uVar6 = (ushort)!bVar2;
        if ((uVar8 >> 0xe & 1) != 0) {
          *(ushort *)((long)local_80 + lVar4) = uVar11;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
          uVar6 = uVar11;
        }
        if ((uVar8 >> 0xd & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 0xc & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 0xb & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 10 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 9 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 8 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 7 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 6 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 5 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 4 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 3 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 2 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 1 & 1) != 0) {
          uVar6 = uVar6 + 1;
          *(ushort *)((long)local_80 + lVar4) = uVar6;
          uVar8 = (uint)*(ushort *)(lVar9 + lVar4);
        }
        if ((uVar8 & 1) != 0) {
          *(ushort *)((long)local_80 + lVar4) = uVar6 + 1;
        }
        lVar4 = lVar4 + 2;
      } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                 local_80);
    return;
  }
  if (iVar3 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    lVar4 = FUN_004c8ea0(param_2,0);
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar9 = *(long *)(lVar4 + 0x98);
      lVar4 = 0;
      do {
        *(undefined1 *)((long)local_80 + lVar4) = 0;
        uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        bVar2 = (int)uVar8 >> 7 == 0;
        if (bVar2) {
          cVar10 = '\x01';
        }
        else {
          *(undefined1 *)((long)local_80 + lVar4) = 1;
          cVar10 = '\x02';
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        cVar5 = !bVar2;
        if ((uVar8 >> 6 & 1) != 0) {
          *(char *)((long)local_80 + lVar4) = cVar10;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
          cVar5 = cVar10;
        }
        if ((uVar8 >> 5 & 1) != 0) {
          cVar5 = cVar5 + '\x01';
          *(char *)((long)local_80 + lVar4) = cVar5;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 4 & 1) != 0) {
          cVar5 = cVar5 + '\x01';
          *(char *)((long)local_80 + lVar4) = cVar5;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 3 & 1) != 0) {
          cVar5 = cVar5 + '\x01';
          *(char *)((long)local_80 + lVar4) = cVar5;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 2 & 1) != 0) {
          cVar5 = cVar5 + '\x01';
          *(char *)((long)local_80 + lVar4) = cVar5;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        if ((uVar8 >> 1 & 1) != 0) {
          cVar5 = cVar5 + '\x01';
          *(char *)((long)local_80 + lVar4) = cVar5;
          uVar8 = (uint)*(byte *)(lVar9 + lVar4);
        }
        if ((uVar8 & 1) != 0) {
          *(char *)((long)local_80 + lVar4) = cVar5 + '\x01';
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != (ulong)(iVar3 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                 local_80);
    return;
  }
  if (iVar3 == 2) {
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
    local_80[0x10] = 0;
    local_80[0x11] = 0;
    local_80[0x12] = 0;
    local_80[0x13] = 0;
    local_80[0x14] = 0;
    local_80[0x15] = 0;
    local_80[0x16] = 0;
    local_80[0x17] = 0;
    local_80[0x18] = 0;
    local_80[0x19] = 0;
    local_80[0x1a] = 0;
    local_80[0x1b] = 0;
    local_80[0x1c] = 0;
    local_80[0x1d] = 0;
    local_80[0x1e] = 0;
    local_80[0x1f] = 0;
    lVar4 = FUN_004c8ea0(param_2,0);
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar9 = *(long *)(lVar4 + 0x98);
      lVar4 = 0;
      do {
        *(undefined4 *)((long)local_80 + lVar4) = 0;
        uVar8 = 0x1f;
        do {
          uVar1 = uVar8 & 0x1f;
          uVar8 = uVar8 - 1;
          if ((*(uint *)(lVar9 + lVar4) >> (ulong)uVar1 & 1) != 0) {
            *(int *)((long)local_80 + lVar4) = *(int *)((long)local_80 + lVar4) + 1;
          }
        } while (uVar8 != 0xffffffff);
        lVar4 = lVar4 + 4;
      } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 4);
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                 local_80);
    return;
  }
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
  local_80[0x10] = 0;
  local_80[0x11] = 0;
  local_80[0x12] = 0;
  local_80[0x13] = 0;
  local_80[0x14] = 0;
  local_80[0x15] = 0;
  local_80[0x16] = 0;
  local_80[0x17] = 0;
  local_80[0x18] = 0;
  local_80[0x19] = 0;
  local_80[0x1a] = 0;
  local_80[0x1b] = 0;
  local_80[0x1c] = 0;
  local_80[0x1d] = 0;
  local_80[0x1e] = 0;
  local_80[0x1f] = 0;
  local_80[0x20] = 0;
  local_80[0x21] = 0;
  local_80[0x22] = 0;
  local_80[0x23] = 0;
  local_80[0x24] = 0;
  local_80[0x25] = 0;
  local_80[0x26] = 0;
  local_80[0x27] = 0;
  local_80[0x28] = 0;
  local_80[0x29] = 0;
  local_80[0x2a] = 0;
  local_80[0x2b] = 0;
  local_80[0x2c] = 0;
  local_80[0x2d] = 0;
  local_80[0x2e] = 0;
  local_80[0x2f] = 0;
  local_80[0x30] = 0;
  local_80[0x31] = 0;
  local_80[0x32] = 0;
  local_80[0x33] = 0;
  local_80[0x34] = 0;
  local_80[0x35] = 0;
  local_80[0x36] = 0;
  local_80[0x37] = 0;
  local_80[0x38] = 0;
  local_80[0x39] = 0;
  local_80[0x3a] = 0;
  local_80[0x3b] = 0;
  local_80[0x3c] = 0;
  local_80[0x3d] = 0;
  local_80[0x3e] = 0;
  local_80[0x3f] = 0;
  lVar4 = FUN_004c8ea0(param_2,0);
  iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 != 0) {
    lVar9 = *(long *)(lVar4 + 0x98);
    lVar4 = 0;
    do {
      *(undefined8 *)((long)local_80 + lVar4) = 0;
      uVar7 = 0x3f;
      do {
        bVar2 = uVar7 != 0;
        if ((*(ulong *)(lVar9 + lVar4) >> (uVar7 & 0x3f) & 1) != 0) {
          *(long *)((long)local_80 + lVar4) = *(long *)((long)local_80 + lVar4) + 1;
        }
        uVar7 = uVar7 - 1;
      } while (bVar2);
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
               local_80);
  return;
}

