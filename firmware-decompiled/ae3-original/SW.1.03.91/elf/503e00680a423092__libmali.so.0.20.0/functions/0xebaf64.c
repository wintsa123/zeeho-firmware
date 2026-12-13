// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ebaf64
// address: 0xebaf64
// body: available
// range: 0xebaf64-0xebb1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ebaf64(long *param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [12];
  undefined8 *local_268;
  undefined8 *local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_230;
  uint local_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [256];
  undefined1 *local_120;
  undefined1 *local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  plVar1 = param_1 + 3;
  local_258 = param_2;
  lVar3 = FUN_00ebae0c(plVar1,&local_258);
  if (*(uint *)(lVar3 + 8) < param_3) {
    uVar9 = local_258;
  }
  else {
    local_120 = auStack_100;
    uStack_224 = 0x20;
    local_110 = 0x20;
    local_230 = auStack_220;
    local_10c = 0;
    local_108 = 0;
    local_228 = 0;
    local_118 = local_120;
    if (param_3 <= *(uint *)(lVar3 + 0xc)) {
      FUN_00bbdcf8(&local_230,&local_258);
    }
LAB_00ebb00c:
    local_260 = &local_238;
    local_268 = &local_240;
    if (local_228 != 0) {
      while( true ) {
        local_250 = *(undefined8 *)(local_230 + (ulong)local_228 * 8 + -8);
        lVar4 = FUN_00ebae0c(plVar1,&local_250);
        local_248 = *(undefined8 *)(*param_1 + (ulong)*(uint *)(lVar4 + 0xc) * 8);
        auVar10 = FUN_005deaf0(&local_120);
        plVar5 = auVar10._0_8_;
        if (local_120 == local_118) {
          plVar8 = (long *)(local_120 + (ulong)local_10c * 8);
        }
        else {
          plVar8 = (long *)(local_118 + (ulong)local_110 * 8);
        }
        if (plVar5 != plVar8) {
          lVar7 = *plVar5;
          while ((lVar7 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar8))) {
            lVar7 = *plVar5;
          }
        }
        if ((auVar10._8_4_ & 0xff) == 0) {
          local_228 = local_228 - 1;
          if (param_3 <= *(uint *)(lVar4 + 0xc)) {
            lVar7 = FUN_00ebae0c(plVar1,&local_248);
            local_238 = *(undefined8 *)(lVar4 + 0x18);
            local_240 = *(undefined8 *)(lVar7 + 0x18);
            lVar6 = FUN_00ebae0c(plVar1,local_268);
            uVar2 = *(uint *)(lVar6 + 0x10);
            lVar6 = FUN_00ebae0c(plVar1,local_260);
            if (uVar2 < *(uint *)(lVar6 + 0x10)) {
              *(undefined8 *)(lVar4 + 0x18) = local_240;
            }
            *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar7 + 0xc);
          }
          goto LAB_00ebb00c;
        }
        if (*(uint *)(lVar4 + 0xc) < param_3) break;
        FUN_00bbdcf8(&local_230,&local_248);
        if (local_228 == 0) goto LAB_00ebb0a0;
      }
      local_228 = local_228 - 1;
      goto LAB_00ebb00c;
    }
LAB_00ebb0a0:
    uVar9 = *(undefined8 *)(lVar3 + 0x18);
    if (local_120 != local_118) {
      free(local_118);
    }
    if (local_230 != auStack_220) {
      free(local_230);
    }
  }
  return uVar9;
}

