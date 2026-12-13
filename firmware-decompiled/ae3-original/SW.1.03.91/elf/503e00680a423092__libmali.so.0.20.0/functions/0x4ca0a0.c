// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_004ca0a0
// address: 0x4ca0a0
// body: available
// range: 0x4ca0a0-0x4ca2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ca0a0(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  if (*(int *)(param_2 + 0x48) == 0x43) {
    iVar1 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
    if (iVar1 == 2) {
      if (*(int *)(param_2 + 0x48) == 0x43) {
        lVar7 = 0;
        lVar6 = 0;
        uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar2 != 0) {
          do {
            uVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
            switch(uVar3) {
            case 0:
              lVar4 = (long)*(char *)(*(long *)(param_2 + 0x98) + lVar6);
              break;
            case 1:
              lVar4 = (long)*(short *)(*(long *)(param_2 + 0x98) + lVar6 * 2);
              break;
            case 2:
              lVar4 = (long)*(int *)(*(long *)(param_2 + 0x98) + lVar7);
              break;
            case 3:
              lVar4 = *(long *)(*(long *)(param_2 + 0x98) + lVar7 * 2);
              break;
            default:
              goto switchD_004ca128_default;
            }
            if (lVar4 != 0) {
              return 0;
            }
switchD_004ca128_default:
            lVar6 = lVar6 + 1;
            lVar7 = lVar7 + 4;
          } while ((uint)lVar6 < uVar2);
        }
        return 1;
      }
    }
    else {
      iVar1 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
      if (iVar1 == 1) {
        uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar2 == 0) {
          return 1;
        }
        lVar7 = 0;
        lVar6 = 0;
        while( true ) {
          uVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          switch(uVar3) {
          case 0:
            uVar5 = (ulong)*(byte *)(*(long *)(param_2 + 0x98) + lVar6);
            break;
          case 1:
            uVar5 = (ulong)*(ushort *)(*(long *)(param_2 + 0x98) + lVar6 * 2);
            break;
          case 2:
            uVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x98) + lVar7);
            break;
          case 3:
            uVar5 = *(ulong *)(*(long *)(param_2 + 0x98) + lVar7 * 2);
            break;
          default:
            goto switchD_004ca25c_default;
          }
          if (uVar5 != 0) break;
switchD_004ca25c_default:
          lVar6 = lVar6 + 1;
          lVar7 = lVar7 + 4;
          if (uVar2 <= (uint)lVar6) {
            return 1;
          }
        }
      }
      else {
        iVar1 = FUN_0050b480();
        if (iVar1 == 4) {
          uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
          if (uVar2 == 0) {
            return 1;
          }
          lVar7 = 0;
          lVar6 = 0;
          while( true ) {
            uVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
            switch(uVar3) {
            case 0:
              uVar5 = (ulong)*(byte *)(*(long *)(param_2 + 0x98) + lVar6);
              break;
            case 1:
              uVar5 = (ulong)*(ushort *)(*(long *)(param_2 + 0x98) + lVar6 * 2);
              break;
            case 2:
              uVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x98) + lVar7);
              break;
            case 3:
              uVar5 = *(ulong *)(*(long *)(param_2 + 0x98) + lVar7 * 2);
              break;
            default:
              goto switchD_004ca188_default;
            }
            if (uVar5 != 0) break;
switchD_004ca188_default:
            lVar6 = lVar6 + 1;
            lVar7 = lVar7 + 4;
            if (uVar2 <= (uint)lVar6) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

