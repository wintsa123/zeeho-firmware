// 功能：功能未能确认；检查条件 param_2 < 0x10。
// rea decompile_all
// name: FUN_002db960
// address: 0x2db960
// body: available
// range: 0x2db960-0x2dbb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002db960(long param_1,uint param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if (param_2 < 0x10) {
    if (param_4 == (uint *)0x0) {
      FUN_002b8d80(param_1,2,0x3d);
      uVar2 = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x79c0);
      lVar3 = lVar4 + (ulong)param_2 * 0x28;
      bVar1 = *(byte *)(lVar3 + 0x331);
      if (param_3 == 0x8625) {
        uVar2 = 1;
        *param_4 = *(uint *)(lVar3 + 0x328);
      }
      else {
        if (param_3 < 0x8626) {
          if (param_3 == 0x8622) {
            *param_4 = *(uint *)(lVar4 + 0x5a8) >> (ulong)(param_2 & 0x1f) & 1;
            return 1;
          }
          if (param_3 < 0x8623) {
            if (param_3 == 0x82d4) {
              *param_4 = (uint)bVar1;
              return 1;
            }
            if (param_3 == 0x82d5) {
              *param_4 = *(uint *)(lVar3 + 0x334);
              return 1;
            }
          }
          else {
            if (param_3 == 0x8623) {
              *param_4 = (uint)*(byte *)(lVar3 + 0x32d);
              return 1;
            }
            if (param_3 == 0x8624) {
              *param_4 = *(uint *)(lVar3 + 0x33c);
              return 1;
            }
          }
        }
        else {
          if (param_3 == 0x889f) {
            lVar3 = *(long *)(lVar4 + (ulong)bVar1 * 0x30 + 0x28);
            if (lVar3 == 0) {
              *param_4 = 0;
              return 1;
            }
            *param_4 = *(uint *)(*(long *)(lVar3 + 0x20) + 0x48);
            return 1;
          }
          if (param_3 < 0x88a0) {
            if (param_3 == 0x8626) {
              lVar3 = param_1 + 0x79b8 + (ulong)param_2 * 0x10;
              *param_4 = (int)*(float *)(lVar3 + 0x30);
              param_4[1] = (int)*(float *)(lVar3 + 0x34);
              param_4[2] = (int)*(float *)(lVar3 + 0x38);
              param_4[3] = (int)*(float *)(lVar3 + 0x3c);
              return 1;
            }
            if (param_3 == 0x886a) {
              *param_4 = (uint)*(byte *)(lVar3 + 0x330);
              return 1;
            }
          }
          else {
            if (param_3 == 0x88fd) {
              *param_4 = (uint)*(byte *)(lVar3 + 0x32f);
              return 1;
            }
            if (param_3 == 0x88fe) {
              *param_4 = *(uint *)(lVar4 + (ulong)bVar1 * 0x30 + 0x4c);
              return 1;
            }
          }
        }
        FUN_002b8d80(param_1,1,0xb);
        uVar2 = 0;
      }
    }
  }
  else {
    FUN_002b8d80(param_1,2,0xc);
    uVar2 = 0;
  }
  return uVar2;
}

