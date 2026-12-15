// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00bfb3e4
// address: 0xbfb3e4
// body: available
// range: 0xbfb3e4-0xbfb5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfb3e4(ulong *param_1,ulong *param_2,undefined8 param_3,long param_4,long param_5)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    puVar10 = param_1;
    puVar11 = param_2;
    if (param_4 + param_5 != 2) {
      do {
        if (param_4 <= param_5) {
          lVar9 = param_5 / 2;
          lVar8 = lVar9 * 0x18;
          lVar3 = ((long)puVar11 - (long)puVar10 >> 3) * -0x5555555555555555;
          param_2 = puVar11 + lVar9 * 3;
          puVar5 = puVar10;
LAB_00bfb4e4:
          if (0 < lVar3) {
            do {
              lVar7 = lVar3 >> 1;
              if (puVar5[lVar7 * 3] <= *param_2) {
                if (puVar5[lVar7 * 3] < *param_2) goto LAB_00bfb558;
                uVar4 = param_2[2] >> 2 & 1;
                if (((uint)(puVar5[lVar7 * 3 + 2] >> 2) & 1) == (uint)uVar4) {
                  if (param_2[1] <= puVar5[lVar7 * 3 + 1]) goto LAB_00bfb558;
                }
                else if (uVar4 != 0) goto LAB_00bfb558;
              }
              lVar3 = lVar7;
              if (lVar7 == 0) break;
            } while( true );
          }
          lVar3 = ((long)puVar5 - (long)puVar10 >> 3) * -0x5555555555555555;
          goto LAB_00bfb464;
        }
        lVar3 = param_4 / 2;
        puVar5 = puVar10 + lVar3 * 3;
        param_2 = (ulong *)FUN_00bf9bcc(puVar11,param_3,puVar5);
        lVar8 = (long)param_2 - (long)puVar11;
        lVar9 = (lVar8 >> 3) * -0x5555555555555555;
LAB_00bfb464:
        param_1 = (ulong *)((long)puVar5 + lVar8);
        param_4 = param_4 - lVar3;
        FUN_00bf9540(puVar5,puVar11,param_2);
        FUN_00bfb3e4(puVar10,puVar5,param_1,lVar3,lVar9);
        param_5 = param_5 - lVar9;
        if (param_5 == 0) {
          return;
        }
        if (param_4 == 0) {
          return;
        }
        if (param_4 + param_5 == 2) break;
        puVar10 = param_1;
        puVar11 = param_2;
      } while( true );
    }
    if ((*param_2 < *param_1) ||
       ((*param_2 <= *param_1 && (cVar2 = FUN_00bf940c(param_2,param_1), cVar2 != '\0')))) {
      uVar6 = param_2[1];
      uVar4 = *param_1;
      uVar1 = param_1[1];
      *param_1 = *param_2;
      param_1[1] = uVar6;
      uVar6 = param_1[2];
      param_1[2] = param_2[2];
      param_2[2] = uVar6;
      *param_2 = uVar4;
      param_2[1] = uVar1;
      return;
    }
  }
  return;
LAB_00bfb558:
  puVar5 = puVar5 + lVar7 * 3 + 3;
  lVar3 = (lVar3 - lVar7) + -1;
  goto LAB_00bfb4e4;
}

