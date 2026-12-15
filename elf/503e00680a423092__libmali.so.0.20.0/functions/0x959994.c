// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00959994
// address: 0x959994
// body: available
// range: 0x959994-0x959ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00959994(long *param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [12];
  undefined8 *local_270;
  undefined8 *local_268;
  undefined8 local_258;
  undefined8 local_250;
  long local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_230;
  uint local_228;
  uint uStack_224;
  undefined1 auStack_220 [256];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [32];
  
  plVar1 = param_1 + 3;
  local_258 = param_2;
  lVar3 = FUN_009594fc(plVar1,&local_258);
  if (*(uint *)(lVar3 + 8) < param_3) {
    uVar11 = local_258;
  }
  else {
    local_120 = local_100;
    uStack_224 = 0x20;
    local_110 = 0x20;
    local_10c = 0;
    local_230 = auStack_220;
    local_108 = 0;
    local_228 = 0;
    local_118 = local_120;
    if (param_3 <= *(uint *)(lVar3 + 0xc)) {
      FUN_00830868(&local_230,&local_258);
    }
LAB_00959a44:
    local_268 = &local_238;
    local_270 = &local_240;
    if (local_228 != 0) {
      do {
        local_250 = *(undefined8 *)(local_230 + (ulong)local_228 * 8 + -8);
        lVar4 = FUN_009594fc(plVar1,&local_250);
        uVar10 = *(uint *)(lVar4 + 0xc);
        local_248 = *(long *)(*param_1 + (ulong)uVar10 * 8);
        if (local_120 == local_118) {
          plVar8 = local_120 + local_10c;
          if (local_120 == plVar8) {
LAB_00959c60:
            if (local_110 <= local_10c) goto LAB_00959a88;
            *plVar8 = local_248;
            uVar7 = 1;
            plVar9 = local_120 + local_10c;
            local_10c = local_10c + 1;
            goto LAB_00959a98;
          }
          plVar9 = (long *)0x0;
          lVar5 = *local_120;
          plVar2 = local_120;
          while (local_248 != lVar5) {
            if (lVar5 == -2) {
              plVar9 = plVar2;
            }
            plVar2 = plVar2 + 1;
            if (plVar8 == plVar2) {
              if (plVar9 == (long *)0x0) goto LAB_00959c60;
              *plVar9 = local_248;
              uVar7 = 1;
              local_108 = local_108 + -1;
              goto LAB_00959a98;
            }
            lVar5 = *plVar2;
          }
          uVar7 = 0;
        }
        else {
LAB_00959a88:
          auVar12 = FUN_00ffdf30(&local_120);
          plVar9 = auVar12._0_8_;
          uVar7 = auVar12._8_4_ & 0xff;
LAB_00959a98:
          plVar2 = plVar9;
          if (local_118 == local_120) {
            uVar10 = *(uint *)(lVar4 + 0xc);
            plVar8 = local_120 + local_10c;
          }
          else {
            uVar10 = *(uint *)(lVar4 + 0xc);
            plVar8 = local_118 + local_110;
          }
        }
        for (; (plVar8 != plVar2 && (*plVar2 + 2U < 2)); plVar2 = plVar2 + 1) {
        }
        if (uVar7 != 0) {
          if (uVar10 < param_3) {
            local_228 = local_228 - 1;
          }
          else {
            if (uStack_224 <= local_228) {
              FUN_00ffe354(&local_230,auStack_220,0,8);
            }
            *(long *)(local_230 + (ulong)local_228 * 8) = local_248;
            local_228 = local_228 + 1;
          }
          goto LAB_00959a44;
        }
        local_228 = local_228 - 1;
        if (uVar10 < param_3) goto LAB_00959a44;
        lVar5 = FUN_009594fc(plVar1,&local_248);
        local_238 = *(undefined8 *)(lVar4 + 0x18);
        local_240 = *(undefined8 *)(lVar5 + 0x18);
        lVar6 = FUN_009594fc(plVar1,local_270);
        uVar10 = *(uint *)(lVar6 + 0x10);
        lVar6 = FUN_009594fc(plVar1,local_268);
        if (uVar10 < *(uint *)(lVar6 + 0x10)) {
          *(undefined8 *)(lVar4 + 0x18) = local_240;
        }
        *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar5 + 0xc);
        if (local_228 == 0) break;
      } while( true );
    }
    uVar11 = *(undefined8 *)(lVar3 + 0x18);
    if (local_120 != local_118) {
      free(local_118);
    }
    if (local_230 != auStack_220) {
      free(local_230);
    }
  }
  return uVar11;
}

