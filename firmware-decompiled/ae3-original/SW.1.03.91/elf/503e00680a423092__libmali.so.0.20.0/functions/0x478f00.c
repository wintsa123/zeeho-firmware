// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c8ea0。
// rea decompile_all
// name: FUN_00478f00
// address: 0x478f00
// body: available
// range: 0x478f00-0x479243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478f00(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong local_80 [16];
  
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar9 = 0;
      lVar12 = ((ulong)(iVar5 - 1) + 1) * 2;
      do {
        while( true ) {
          uVar3 = *(ushort *)(*(long *)(lVar7 + 0x98) + lVar9);
          uVar4 = *(ushort *)(*(long *)(lVar8 + 0x98) + lVar9);
          if ((uVar3 & 0x7fff) < 0x7c01) break;
          *(ushort *)((long)local_80 + lVar9) = uVar4;
LAB_00479194:
          lVar9 = lVar9 + 2;
          if (lVar9 == lVar12) goto LAB_004791d8;
        }
        if ((uVar4 & 0x7fff) < 0x7c01) {
          iVar6 = FUN_004b67e0(uVar3,uVar4);
          if (iVar6 != 0) {
            uVar3 = uVar4;
          }
          *(ushort *)((long)local_80 + lVar9) = uVar3;
          goto LAB_00479194;
        }
        *(ushort *)((long)local_80 + lVar9) = uVar3;
        lVar9 = lVar9 + 2;
      } while (lVar9 != lVar12);
    }
LAB_004791d8:
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                 local_80);
    return;
  }
  if (iVar5 != 2) {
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
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar9 = 0;
      lVar12 = ((ulong)(iVar5 - 1) + 1) * 8;
      do {
        while( true ) {
          uVar10 = *(ulong *)(*(long *)(lVar7 + 0x98) + lVar9);
          uVar11 = *(ulong *)(*(long *)(lVar8 + 0x98) + lVar9);
          if ((uVar10 & 0x7fffffffffffffff) < 0x7ff0000000000001) break;
          *(ulong *)((long)local_80 + lVar9) = uVar11;
LAB_00479080:
          lVar9 = lVar9 + 8;
          if (lVar9 == lVar12) goto LAB_004790c4;
        }
        if ((uVar11 & 0x7fffffffffffffff) < 0x7ff0000000000001) {
          iVar6 = FUN_004b6840(uVar10,uVar11);
          if (iVar6 != 0) {
            uVar10 = uVar11;
          }
          *(ulong *)((long)local_80 + lVar9) = uVar10;
          goto LAB_00479080;
        }
        *(ulong *)((long)local_80 + lVar9) = uVar10;
        lVar9 = lVar9 + 8;
      } while (lVar9 != lVar12);
    }
LAB_004790c4:
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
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
  lVar7 = FUN_004c8ea0(param_2,0);
  lVar8 = FUN_004c8ea0(param_2,1);
  iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 != 0) {
    lVar9 = 0;
    lVar12 = ((ulong)(iVar5 - 1) + 1) * 4;
    do {
      while( true ) {
        uVar1 = *(uint *)(*(long *)(lVar7 + 0x98) + lVar9);
        uVar2 = *(uint *)(*(long *)(lVar8 + 0x98) + lVar9);
        if ((uVar1 & 0x7fffffff) < 0x7f800001) break;
        *(uint *)((long)local_80 + lVar9) = uVar2;
LAB_00478f9c:
        lVar9 = lVar9 + 4;
        if (lVar9 == lVar12) goto LAB_00478fe0;
      }
      if ((uVar2 & 0x7fffffff) < 0x7f800001) {
        iVar6 = FUN_004b6780(uVar1,uVar2);
        if (iVar6 != 0) {
          uVar1 = uVar2;
        }
        *(uint *)((long)local_80 + lVar9) = uVar1;
        goto LAB_00478f9c;
      }
      *(uint *)((long)local_80 + lVar9) = uVar1;
      lVar9 = lVar9 + 4;
    } while (lVar9 != lVar12);
  }
LAB_00478fe0:
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
               local_80);
  return;
}

