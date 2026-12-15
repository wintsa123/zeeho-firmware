// 功能：功能未能确认；函数体调用了 FUN_002b8d80。
// rea decompile_all
// name: FUN_00276f40
// address: 0x276f40
// body: available
// range: 0x276f40-0x2770c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00276f40(undefined8 param_1,int param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  if (*(long *)(param_3 + 0x40) == 0) {
    return true;
  }
  lVar4 = *(long *)(param_3 + 0x50);
  if (param_2 == 0xe && lVar4 == 0) {
    FUN_002b8d80(param_1,3,0x128);
  }
  else {
    bVar2 = param_2 != 0xe;
    if (!bVar2 || lVar4 == 0) {
      if (*(long *)(param_3 + 0x58) == 0) {
        return true;
      }
      iVar5 = 0;
      uVar1 = *(int *)(*(long *)(*(long *)(*(long *)(param_3 + 0x58) + 0x30) + 0x10) + 0x484) - 2;
      if (uVar1 < 5) {
        iVar5 = *(int *)(&DAT_0108f6a0 + (ulong)uVar1 * 4);
      }
      if (bVar2) {
        if ((iVar5 != 0) || (param_2 == 0)) {
          if (iVar5 == 1) {
            uVar1 = param_2 - 1;
          }
          else {
            if (iVar5 != 4) {
              if (iVar5 == 10) {
                uVar1 = param_2 - 10;
              }
              else {
                if (iVar5 != 0xc) {
                  return bVar2;
                }
                uVar1 = param_2 - 0xc;
              }
              if (uVar1 < 2) {
                return bVar2;
              }
              goto LAB_00277044;
            }
            uVar1 = param_2 - 4;
          }
          if (uVar1 < 3) {
            return bVar2;
          }
        }
      }
      else {
        iVar3 = 0;
        lVar4 = *(long *)(*(long *)(lVar4 + 0x30) + 0x10);
        if (*(char *)(lVar4 + 0x47c) == '\0') {
          uVar1 = *(uint *)(lVar4 + 0x470);
          iVar3 = 1;
          if (uVar1 != 1) {
            if ((uVar1 == 0) || (3 < uVar1)) {
              iVar3 = 0;
            }
            else {
              iVar3 = 4;
            }
          }
        }
        if (iVar5 == iVar3) {
          return true;
        }
      }
LAB_00277044:
      FUN_002b8d80(param_1,3,0x129);
      return false;
    }
    FUN_002b8d80(param_1,3,0x127);
  }
  return false;
}

