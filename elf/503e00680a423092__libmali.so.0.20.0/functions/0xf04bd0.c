// 功能：功能未能确认；根据 *(undefined1 *)(lVar6 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_00f04bd0
// address: 0xf04bd0
// body: available
// range: 0xf04bd0-0xf04d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f04bd0(long param_1,long param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  
  if (param_1 == param_2) {
    return true;
  }
  cVar1 = *(char *)(param_1 + 8);
  bVar5 = cVar1 != '\f' && cVar1 != '\0';
  if (cVar1 != '\f' && cVar1 != '\0') {
    cVar2 = *(char *)(param_2 + 8);
    bVar5 = cVar2 != '\f' && cVar2 != '\0';
    if (cVar2 != '\f' && cVar2 != '\0') {
      if (cVar1 == '\x10') {
        if (cVar2 == '\x10') {
          lVar6 = *(long *)(param_1 + 0x18);
          iVar3 = (int)*(undefined8 *)(param_1 + 0x20);
          switch(*(undefined1 *)(lVar6 + 8)) {
          case 1:
            iVar4 = iVar3 << 4;
            break;
          case 2:
            iVar4 = iVar3 << 5;
            break;
          case 3:
          case 9:
            iVar4 = iVar3 << 6;
            break;
          case 4:
            iVar4 = iVar3 * 0x50;
            break;
          case 5:
          case 6:
            iVar4 = iVar3 << 7;
            break;
          default:
            iVar4 = 0;
            break;
          case 0xb:
            iVar4 = (*(uint *)(lVar6 + 8) >> 8) * iVar3;
            break;
          case 0x10:
            iVar4 = FUN_00f04b50(*(undefined8 *)(lVar6 + 0x18));
            iVar4 = iVar3 * (int)*(undefined8 *)(lVar6 + 0x20) * iVar4;
          }
          iVar3 = FUN_00f04b50(*(undefined8 *)(param_2 + 0x18));
          return iVar3 * (int)*(undefined8 *)(param_2 + 0x20) == iVar4;
        }
        if (cVar2 == '\t') {
          iVar3 = FUN_00f04b50(*(undefined8 *)(param_1 + 0x18));
          return iVar3 * (int)*(undefined8 *)(param_1 + 0x20) == 0x40;
        }
      }
      else if (cVar1 == '\t') {
        if (cVar2 == '\x10') {
          iVar3 = FUN_00f04b50(*(undefined8 *)(param_2 + 0x18));
          return iVar3 * (int)*(undefined8 *)(param_2 + 0x20) == 0x40;
        }
      }
      else if (cVar1 == '\x0f') {
        if (cVar2 == '\x0f') {
          return *(uint *)(param_1 + 8) >> 8 == *(uint *)(param_2 + 8) >> 8;
        }
        return false;
      }
      bVar5 = false;
    }
  }
  return bVar5;
}

