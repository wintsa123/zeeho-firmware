// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00bfafd0
// address: 0xbfafd0
// body: available
// range: 0xbfafd0-0xbfb34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfafd0(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x197 < lVar3) {
    if (param_3 != 0) {
      puVar8 = param_1 + 3;
      puVar9 = param_2;
LAB_00bfb014:
      uVar11 = param_1[3];
      param_3 = param_3 + -1;
      puVar5 = puVar9 + -3;
      lVar3 = (lVar3 >> 3) * -0x5555555555555555 >> 1;
      puVar7 = param_1 + lVar3 * 3;
      uVar6 = param_1[lVar3 * 3];
      if ((uVar11 < uVar6) ||
         ((uVar11 <= uVar6 && (cVar2 = FUN_00bf940c(puVar8,puVar7), cVar2 != '\0')))) {
        uVar4 = puVar9[-3];
        if ((uVar4 <= uVar6) &&
           ((uVar4 < uVar6 || (cVar2 = FUN_00bf940c(puVar7,puVar5), cVar2 == '\0')))) {
          if ((uVar11 < uVar4) ||
             ((uVar11 <= uVar4 && (cVar2 = FUN_00bf940c(puVar8,puVar5), cVar2 != '\0'))))
          goto LAB_00bfb248;
          goto LAB_00bfb21c;
        }
      }
      else {
        uVar4 = puVar9[-3];
        if ((uVar11 < uVar4) ||
           ((uVar11 <= uVar4 && (cVar2 = FUN_00bf940c(puVar8,puVar5), cVar2 != '\0')))) {
LAB_00bfb21c:
          local_8 = param_1[2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar8;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[5] = local_8;
          *puVar8 = local_18;
          param_1[4] = uStack_10;
          goto LAB_00bfb0d0;
        }
        if ((uVar6 < uVar4) ||
           ((uVar6 <= uVar4 && (cVar2 = FUN_00bf940c(puVar7,puVar5), cVar2 != '\0')))) {
LAB_00bfb248:
          local_8 = param_1[2];
          uVar6 = puVar9[-2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar5;
          param_1[1] = uVar6;
          param_1[2] = puVar9[-1];
          puVar9[-1] = local_8;
          *puVar5 = local_18;
          puVar9[-2] = uStack_10;
          goto LAB_00bfb0d0;
        }
      }
      local_8 = param_1[2];
      uVar6 = puVar7[1];
      local_18 = *param_1;
      uStack_10 = param_1[1];
      *param_1 = *puVar7;
      param_1[1] = uVar6;
      param_1[2] = puVar7[2];
      puVar7[2] = local_8;
      *puVar7 = local_18;
      puVar7[1] = uStack_10;
LAB_00bfb0d0:
      puVar5 = puVar9;
      puVar7 = puVar8;
LAB_00bfb0d8:
      uVar6 = *param_1;
      param_2 = puVar7;
      do {
        if (uVar6 <= *param_2) {
          if (uVar6 < *param_2) goto LAB_00bfb124;
          uVar11 = param_2[2] >> 2 & 1;
          if (((uint)(param_1[2] >> 2) & 1) == (uint)uVar11) {
            if (param_2[1] <= param_1[1]) goto LAB_00bfb124;
          }
          else if (uVar11 != 0) goto LAB_00bfb124;
        }
        param_2 = param_2 + 3;
      } while( true );
    }
LAB_00bfb278:
    lVar3 = (lVar3 >> 3) * -0x5555555555555555;
    lVar10 = lVar3 + -2 >> 1;
    puVar8 = param_1 + lVar10 * 3;
    while( true ) {
      local_40 = *puVar8;
      uStack_38 = puVar8[1];
      local_30 = puVar8[2];
      puVar8 = puVar8 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00bfadc4(param_1,lVar10,lVar3,&local_40);
      if (lVar10 == 0) break;
      lVar10 = lVar10 + -1;
    }
    do {
      puVar8 = param_2 + -3;
      local_30 = param_2[-1];
      uVar6 = param_1[1];
      local_40 = *puVar8;
      uStack_38 = param_2[-2];
      *puVar8 = *param_1;
      param_2[-2] = uVar6;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00bfadc4(param_1,0,((long)puVar8 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar8;
    } while (0x2f < (long)puVar8 - (long)param_1);
  }
  return;
  while (uVar11 == 0) {
LAB_00bfb124:
    do {
      puVar1 = puVar5;
      puVar5 = puVar1 + -3;
    } while (uVar6 < *puVar5);
    if (*puVar5 < uVar6) break;
    uVar11 = param_1[2] >> 2 & 1;
    if (((uint)(puVar1[-1] >> 2) & 1) == (uint)uVar11) {
      if (param_1[1] <= puVar1[-2]) break;
      goto LAB_00bfb124;
    }
  }
  if (puVar5 <= param_2) goto LAB_00bfb1a4;
  uVar6 = puVar1[-2];
  local_18 = *param_2;
  uStack_10 = param_2[1];
  *param_2 = *puVar5;
  param_2[1] = uVar6;
  local_8 = param_2[2];
  puVar7 = param_2 + 3;
  param_2[2] = puVar1[-1];
  puVar1[-1] = local_8;
  *puVar5 = local_18;
  puVar1[-2] = uStack_10;
  goto LAB_00bfb0d8;
LAB_00bfb1a4:
  FUN_00bfafd0(param_2,puVar9,param_3);
  lVar3 = (long)param_2 - (long)param_1;
  if (lVar3 < 0x198) {
    return;
  }
  if (param_3 == 0) goto LAB_00bfb278;
  puVar9 = param_2;
  goto LAB_00bfb014;
}

