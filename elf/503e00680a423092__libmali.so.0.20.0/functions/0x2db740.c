// 功能：功能未能确认；检查条件 param_3 != 0x8626。
// rea decompile_all
// name: FUN_002db740
// address: 0x2db740
// body: available
// range: 0x2db740-0x2db94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002db740(long param_1,uint param_2,uint param_3,float *param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  
  if (param_4 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    uVar3 = 0;
  }
  else {
    if (param_3 != 0x8626) {
      if (param_2 < 0x10) {
        lVar4 = *(long *)(param_1 + 0x79c0);
        lVar2 = lVar4 + (ulong)param_2 * 0x28;
        bVar1 = *(byte *)(lVar2 + 0x331);
        if (param_3 == 0x8624) {
          fVar5 = (float)*(int *)(lVar2 + 0x33c);
          goto LAB_002db834;
        }
        if (param_3 < 0x8625) {
          if (param_3 == 0x82d5) {
            fVar5 = (float)*(int *)(lVar2 + 0x334);
            goto LAB_002db834;
          }
          if (param_3 < 0x82d6) {
            if (param_3 == 0x82d4) {
              fVar5 = (float)bVar1;
              goto LAB_002db834;
            }
          }
          else {
            if (param_3 == 0x8622) {
              fVar5 = (float)(*(uint *)(lVar4 + 0x5a8) >> (ulong)(param_2 & 0x1f) & 1);
              goto LAB_002db834;
            }
            if (param_3 == 0x8623) {
              fVar5 = (float)*(byte *)(lVar2 + 0x32d);
              goto LAB_002db834;
            }
          }
        }
        else {
          if (param_3 == 0x889f) {
            lVar2 = *(long *)(lVar4 + (ulong)bVar1 * 0x30 + 0x28);
            if (lVar2 == 0) {
              fVar5 = 0.0;
            }
            else {
              fVar5 = (float)*(int *)(*(long *)(lVar2 + 0x20) + 0x48);
            }
            goto LAB_002db834;
          }
          if (param_3 < 0x88a0) {
            if (param_3 == 0x8625) {
              fVar5 = (float)*(int *)(lVar2 + 0x328);
LAB_002db834:
              *param_4 = fVar5;
              return 1;
            }
            if (param_3 == 0x886a) {
              fVar5 = (float)*(byte *)(lVar2 + 0x330);
              goto LAB_002db834;
            }
          }
          else {
            if (param_3 == 0x88fd) {
              fVar5 = (float)*(byte *)(lVar2 + 0x32f);
              goto LAB_002db834;
            }
            if (param_3 == 0x88fe) {
              fVar5 = (float)*(int *)(lVar4 + (ulong)bVar1 * 0x30 + 0x4c);
              goto LAB_002db834;
            }
          }
        }
        FUN_002b8d80(param_1,1,0xb);
      }
      else {
        FUN_002b8d80(param_1,2,0xc);
      }
      return 0;
    }
    if (param_2 < 0x10) {
      uVar3 = 1;
      lVar2 = param_1 + 0x79b8 + (ulong)param_2 * 0x10;
      *param_4 = *(float *)(lVar2 + 0x30);
      param_4[1] = *(float *)(lVar2 + 0x34);
      param_4[2] = *(float *)(lVar2 + 0x38);
      param_4[3] = *(float *)(lVar2 + 0x3c);
    }
    else {
      FUN_002b8d80(param_1,2,0xc);
      uVar3 = 0;
    }
  }
  return uVar3;
}

