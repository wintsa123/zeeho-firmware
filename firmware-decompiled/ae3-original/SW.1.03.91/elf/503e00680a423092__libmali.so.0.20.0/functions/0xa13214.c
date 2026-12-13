// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a13214
// address: 0xa13214
// body: available
// range: 0xa13214-0xa1355b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a13214(long param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  long local_88;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  iVar4 = *(int *)(param_1 + 0x100);
  if (iVar4 != 0) {
    local_88 = 0;
    do {
      piVar3 = (int *)(*(long *)(param_1 + 0x108) + local_88);
      if (piVar3[0x32] != 0) {
        local_58 = 0;
        local_54 = 4;
        local_28 = 0;
        local_24 = 4;
        local_60 = local_50;
        local_30 = auStack_20;
        if (piVar3[0x33] == 0) {
          iVar5 = piVar3[0x32] + -1;
          if (iVar5 != 0) {
LAB_00a13358:
            while( true ) {
              if (local_58 != 0) {
                uVar1 = local_58 - 1;
                lVar10 = 0;
                do {
                  uVar8 = *(ulong *)(local_60 + lVar10);
                  uVar6 = (uint)uVar8;
                  uVar7 = 0;
                  while( true ) {
                    uVar2 = (int)uVar7 + 1;
                    if (local_28 < local_24) {
                      *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                           *(undefined8 *)((uVar8 & 0xffffffffffffffc0) + uVar7 * 8);
                    }
                    else {
                      FUN_00ffe354(&local_30,auStack_20,0,8);
                      *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                           *(undefined8 *)((uVar8 & 0xffffffffffffffc0) + uVar7 * 8);
                    }
                    local_28 = local_28 + 1;
                    if ((uVar6 & 0x3f) + 1 == uVar2) break;
                    uVar8 = *(ulong *)(local_60 + lVar10);
                    uVar7 = (ulong)uVar2;
                  }
                  puVar9 = *(ulong **)(piVar3 + 0x34);
                  uVar7 = *(ulong *)(local_60 + lVar10);
                  lVar10 = lVar10 + 8;
                  *(ulong *)(uVar7 & 0xffffffffffffffc0) = *puVar9;
                  *puVar9 = uVar7 & 0xffffffffffffffc0;
                } while (lVar10 != ((ulong)uVar1 + 1) * 8);
              }
              local_58 = 0;
              FUN_0087a510(&local_60,&local_30);
              iVar5 = iVar5 + -1;
              if (iVar5 == 0) break;
            }
            goto LAB_00a13454;
          }
        }
        else {
          uVar8 = 0;
          uVar7 = 0;
          do {
            uVar1 = (int)uVar7 + 1;
            if (local_54 <= (uint)uVar8) {
              FUN_00ffe354(&local_60,local_50,0,8);
              uVar8 = (ulong)local_58;
            }
            *(undefined8 *)(local_60 + uVar8 * 8) = *(undefined8 *)(piVar3 + uVar7 * 2 + 4);
            local_58 = local_58 + 1;
            uVar8 = (ulong)local_58;
            uVar7 = (ulong)uVar1;
          } while (uVar1 != piVar3[0x33]);
          iVar5 = piVar3[0x32] + -1;
          if (iVar5 != 0) goto LAB_00a13358;
LAB_00a13454:
          if (local_58 != 0) {
            lVar10 = 0;
            do {
              puVar9 = *(ulong **)(piVar3 + 0x34);
              uVar7 = *(ulong *)(local_60 + lVar10);
              lVar10 = lVar10 + 8;
              *(ulong *)(uVar7 & 0xffffffffffffffc0) = *puVar9;
              *puVar9 = uVar7 & 0xffffffffffffffc0;
            } while (lVar10 != ((ulong)(local_58 - 1) + 1) * 8);
          }
        }
        if (local_30 != auStack_20) {
          free(local_30);
        }
        if (local_60 != local_50) {
          free(local_60);
        }
        piVar3[0x32] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0;
        piVar3[8] = 0;
        piVar3[9] = 0;
        piVar3[10] = 0;
        piVar3[0xb] = 0;
        piVar3[0xc] = 0;
        piVar3[0xd] = 0;
        piVar3[0xe] = 0;
        piVar3[0xf] = 0;
        piVar3[0x10] = 0;
        piVar3[0x11] = 0;
        piVar3[0x12] = 0;
        piVar3[0x13] = 0;
        piVar3[0x14] = 0;
        piVar3[0x15] = 0;
        piVar3[0x16] = 0;
        piVar3[0x17] = 0;
        piVar3[0x18] = 0;
        piVar3[0x19] = 0;
        piVar3[0x1a] = 0;
        piVar3[0x1b] = 0;
        piVar3[0x1c] = 0;
        piVar3[0x1d] = 0;
        piVar3[0x1e] = 0;
        piVar3[0x1f] = 0;
        piVar3[0x20] = 0;
        piVar3[0x21] = 0;
        piVar3[0x22] = 0;
        piVar3[0x23] = 0;
        piVar3[0x24] = 0;
        piVar3[0x25] = 0;
        piVar3[0x26] = 0;
        piVar3[0x27] = 0;
        piVar3[0x28] = 0;
        piVar3[0x29] = 0;
        piVar3[0x2a] = 0;
        piVar3[0x2b] = 0;
        piVar3[0x2c] = 0;
        piVar3[0x2d] = 0;
        piVar3[0x2e] = 0;
        piVar3[0x2f] = 0;
        piVar3[0x30] = 0;
        piVar3[0x31] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0;
        piVar3[8] = 0;
        piVar3[9] = 0;
        piVar3[10] = 0;
        piVar3[0xb] = 0;
        piVar3[0xc] = 0;
        piVar3[0xd] = 0;
        piVar3[0xe] = 0;
        piVar3[0xf] = 0;
        piVar3[0x10] = 0;
        piVar3[0x11] = 0;
        piVar3[0x12] = 0;
        piVar3[0x13] = 0;
        piVar3[0x14] = 0;
        piVar3[0x15] = 0;
        piVar3[0x16] = 0;
        piVar3[0x17] = 0;
        piVar3[0x18] = 0;
        piVar3[0x19] = 0;
        piVar3[0x1a] = 0;
        piVar3[0x1b] = 0;
        piVar3[0x1c] = 0;
        piVar3[0x1d] = 0;
        piVar3[0x1e] = 0;
        piVar3[0x1f] = 0;
        piVar3[0x20] = 0;
        piVar3[0x21] = 0;
      }
      piVar3[0x33] = 0;
      local_88 = local_88 + 0xd8;
      *piVar3 = *piVar3 + 1;
    } while (local_88 != (ulong)(iVar4 - 1) * 0xd8 + 0xd8);
  }
  return;
}

