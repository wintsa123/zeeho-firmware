// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002ab53c
// address: 0x2ab53c
// body: available
// range: 0x2ab53c-0x2ab53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ab53c(long param_1,int param_2,undefined8 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_48 [72];
  
  lVar6 = *(long *)(param_1 + 0x30);
  if (param_2 == 0x3000) {
    if (param_3 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,2,0x3b);
    }
    else {
      iVar5 = FUN_0053a660(auStack_48,
                           param_1 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xdc60);
      if (iVar5 == 0) {
        FUN_0053ad20(auStack_48,auStack_48);
        uStack_68 = (undefined4)*param_3;
        fStack_64 = (float)((ulong)*param_3 >> 0x20);
        fStack_60 = (float)param_3[1];
        fStack_5c = (float)((ulong)param_3[1] >> 0x20);
        fVar7 = (float)FUN_0053aea0(uStack_68,auStack_48);
        *(ulong *)(lVar6 + 0x4c) = CONCAT44(fStack_64,fVar7);
        *(ulong *)(lVar6 + 0x54) = CONCAT44(fStack_5c,fStack_60);
        if (0.0 < fVar7) {
          fVar9 = 1.0;
          fVar8 = fVar7;
        }
        else {
          fVar8 = -fVar7;
          if (fVar8 <= 0.0) {
            fVar9 = 0.0;
            fVar8 = 0.0;
          }
          else {
            fVar9 = -1.0;
          }
        }
        if (fVar8 < fStack_64) {
          fVar9 = 1.0;
          fVar8 = fStack_64;
        }
        else if (fVar8 < -fStack_64) {
          fVar9 = -1.0;
          fVar8 = -fStack_64;
        }
        if (fVar8 < fStack_60) {
          fVar9 = 1.0;
          fVar8 = fStack_60;
        }
        else if (fVar8 < -fStack_60) {
          fVar9 = -1.0;
          fVar8 = -fStack_60;
        }
        if (fVar8 < fStack_5c) {
          fVar9 = 1.0;
        }
        else if (fVar8 < -fStack_5c) {
          fVar9 = -1.0;
        }
        uVar1 = stdlibp_neon_hard_f32_to_f16(fVar7 * fVar9);
        uVar2 = stdlibp_neon_hard_f32_to_f16(fStack_64 * fVar9);
        uVar3 = stdlibp_neon_hard_f32_to_f16(fStack_60 * fVar9);
        uVar4 = stdlibp_neon_hard_f32_to_f16(fStack_5c * fVar9);
        **(undefined8 **)(lVar6 + 0x8d8) = CONCAT26(uVar4,CONCAT24(uVar3,CONCAT22(uVar2,uVar1)));
        uVar1 = stdlibp_neon_hard_f32_to_f16(fVar9);
        *(undefined2 *)(*(long *)(lVar6 + 0x8e0) + 0x66) = uVar1;
        return;
      }
    }
  }
  else {
    FUN_002b8d80(param_1,1,0x74);
  }
  return;
}

