// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00370f20
// address: 0x370f20
// body: available
// range: 0x370f20-0x37117f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00370f20(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  bVar4 = *(byte *)(param_2 + 0x6d8) | 0x40;
  uVar3 = -(uint)bVar4 & (uint)bVar4;
  if ((uVar3 != 0) && (uVar3 = 0x1f - (int)LZCOUNT(uVar3), uVar3 < 6)) {
    lVar1 = param_1 + (ulong)uVar3 * 0x60;
    uVar6 = uVar3;
    do {
      switch(uVar6) {
      case 1:
        if (*(long *)(param_1 + 0x88) != 0) {
          *(long *)(param_2 + 0x28) = *(long *)(param_1 + 0x88);
          iVar5 = **(int **)(param_1 + 0x88);
          if (*(int *)(param_2 + 0x60) == 0) {
LAB_00370fa4:
            *(int *)(param_2 + 0x60) = iVar5;
LAB_00370fa8:
            iVar5 = 0;
            if (uVar3 == uVar6) goto LAB_00370fb0;
LAB_0037106c:
            if ((param_3 != 0) &&
               ((lVar2 = param_1 + (ulong)uVar6 * 0x60, *(int *)(param_2 + 4) != *(int *)(lVar2 + 4)
                || (*(long *)(param_2 + 8) != *(long *)(lVar2 + 8))))) {
              FUN_00377100(param_3,"L0001","Shader binaries are not compatible");
              return 3;
            }
          }
          else {
            if (*(int *)(param_2 + 0x60) == iVar5) goto LAB_00370fa8;
LAB_00371044:
            if (param_3 == 0) goto LAB_00370fa8;
            FUN_00377100(param_3,"L0001","Shader languages do not match.");
            iVar5 = 3;
            if (uVar3 != uVar6) goto LAB_0037106c;
LAB_00370fb0:
            *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar1 + 4);
            *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(lVar1 + 0xc);
          }
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        break;
      case 2:
        if (*(long *)(param_1 + 0xf0) != 0) {
          *(long *)(param_2 + 0x30) = *(long *)(param_1 + 0xf0);
          iVar5 = **(int **)(param_1 + 0xf0);
          if (*(int *)(param_2 + 0x60) == 0) goto LAB_00370fa4;
          if (*(int *)(param_2 + 0x60) != iVar5) goto LAB_00371044;
          goto LAB_00370fa8;
        }
        break;
      case 3:
        if (*(long *)(param_1 + 0x158) != 0) {
          *(long *)(param_2 + 0x38) = *(long *)(param_1 + 0x158);
          iVar5 = **(int **)(param_1 + 0x158);
          if (*(int *)(param_2 + 0x60) == 0) goto LAB_00370fa4;
          if (*(int *)(param_2 + 0x60) != iVar5) goto LAB_00371044;
          goto LAB_00370fa8;
        }
        break;
      case 4:
        if (*(long *)(param_1 + 0x1c0) != 0) {
          *(long *)(param_2 + 0x40) = *(long *)(param_1 + 0x1c0);
          iVar5 = **(int **)(param_1 + 0x1c0);
          if (*(int *)(param_2 + 0x60) == 0) goto LAB_00370fa4;
          if (*(int *)(param_2 + 0x60) != iVar5) goto LAB_00371044;
          goto LAB_00370fa8;
        }
        break;
      case 5:
        if (*(long *)(param_1 + 0x200) != 0) {
          *(long *)(param_2 + 0x20) = *(long *)(param_1 + 0x200);
          iVar5 = **(int **)(param_1 + 0x200);
          if (*(int *)(param_2 + 0x60) == 0) goto LAB_00370fa4;
          if (*(int *)(param_2 + 0x60) != iVar5) goto LAB_00371044;
          goto LAB_00370fa8;
        }
        break;
      default:
        if (*(long *)(param_1 + 0x18) != 0) {
          *(long *)(param_2 + 0x18) = *(long *)(param_1 + 0x18);
          iVar5 = **(int **)(param_1 + 0x18);
          if (*(int *)(param_2 + 0x60) == 0) goto LAB_00370fa4;
          if (iVar5 != *(int *)(param_2 + 0x60)) goto LAB_00371044;
          goto LAB_00370fa8;
        }
      }
      uVar6 = (uint)bVar4 & ((uint)bVar4 - (1 << (ulong)(uVar6 + 1 & 0x1f)) ^ 0xffffffff);
    } while ((uVar6 != 0) && (uVar6 = 0x1f - (int)LZCOUNT(uVar6), uVar6 < 6));
  }
  return 0;
}

