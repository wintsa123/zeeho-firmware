// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0036d5a0
// address: 0x36d5a0
// body: available
// range: 0x36d5a0-0x36d793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0036d5a0(long param_1,uint *param_2,long param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  undefined4 local_1c;
  
  if (*param_2 == 0) {
    local_1c = 0;
  }
  else {
    uVar8 = 0;
    bVar3 = true;
    local_1c = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_2 + 2) + (ulong)uVar8 * 8);
      bVar4 = bVar3;
      if ((*(int *)(lVar7 + 0x5c) == -1) ||
         (iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar7 + 0x50),"gl_mali",7), iVar5 == 0)) {
        bVar4 = false;
        if (bVar3) {
          uVar6 = (uint)*(byte *)(param_1 + 0x14);
          uVar2 = *(byte *)(param_1 + 0x14) | 0x40;
          uVar2 = -uVar2 & uVar2;
          bVar4 = bVar3;
          if ((uVar2 != 0) && (uVar2 = 0x1f - (int)LZCOUNT(uVar2), uVar2 < 6)) {
            uVar1 = (int)(uint)*(byte *)(lVar7 + 0x84) >> (uVar2 & 0x1f);
            while( true ) {
              bVar4 = bVar3;
              if ((uVar1 & 1) != 0) {
                uVar6 = FUN_003736e0(param_3 + (ulong)((*(int *)(lVar7 + 0x78) +
                                                       *(int *)(lVar7 + 0x74)) - 1) * 0x48);
                if (uVar6 < *(uint *)(param_4 + 300)) {
                  uVar6 = (uint)*(byte *)(param_1 + 0x14);
                }
                else {
                  bVar4 = false;
                  local_1c = 3;
                  FUN_00377100(param_5,"L0005","Too many uniform locations.");
                  uVar6 = (uint)*(byte *)(param_1 + 0x14);
                }
              }
              uVar1 = (uVar6 | 0x40) &
                      ((uVar6 | 0x40) - (1 << (ulong)(uVar2 + 1 & 0x1f)) ^ 0xffffffff);
              uVar2 = 0x1f - (int)LZCOUNT(uVar1);
              if (((uVar1 == 0) || (5 < uVar2)) || (!bVar4)) break;
              uVar1 = (int)(uint)*(byte *)(lVar7 + 0x84) >> (uVar2 & 0x1f);
            }
          }
        }
      }
      else {
        uVar2 = (*(int *)(lVar7 + 0x5c) + *(int *)(lVar7 + 0x74)) - 1;
        if (*(uint *)(param_4 + 300) <= uVar2) {
          local_1c = 3;
          FUN_00377340(param_5,"L0005","Explicit location %d for uniform \'%s\' exceeds limit.",
                       uVar2,*(undefined8 *)(lVar7 + 0x50));
        }
      }
      bVar3 = bVar4;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *param_2);
  }
  return local_1c;
}

