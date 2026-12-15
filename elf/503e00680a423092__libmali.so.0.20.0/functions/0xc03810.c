// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c03810
// address: 0xc03810
// body: available
// range: 0xc03810-0xc03a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc03a58 to 0xc037b0 FUN_00c037b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c03810(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint *puVar10;
  ulong uVar11;
  
  uVar5 = *param_1 >> 1;
  if (uVar5 == 0) {
    if (param_1[1] == 0) {
      return;
    }
    if ((*param_1 & 1) == 0) {
      uVar5 = 0;
      uVar9 = 0;
      goto LAB_00c03958;
    }
LAB_00c03844:
    puVar4 = param_1 + 2;
    lVar7 = 0x40;
  }
  else {
    uVar9 = uVar5 << 2;
    if ((*param_1 & 1) != 0) goto LAB_00c03844;
LAB_00c03958:
    puVar4 = param_1 + 2;
    uVar2 = param_1[4];
    if ((uVar9 < uVar2) && (0x40 < uVar2)) {
      if ((uVar5 == 0) || (uVar5 - 1 == 0)) {
        operator_delete(*(void **)(param_1 + 2));
      }
      else {
        uVar5 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar5 - 1) & 0x1f);
        uVar11 = (ulong)uVar5;
        if (uVar5 - 9 < 0x37) {
          uVar11 = 0x40;
        }
        else if (uVar2 == uVar5) {
          FUN_00c037b0(param_1);
          return;
        }
        operator_delete(*(void **)(param_1 + 2));
        if (8 < (uint)uVar11) {
          *(byte *)param_1 = (byte)*param_1 & 0xfe;
          pvVar3 = operator_new(uVar11 << 3);
          param_1[4] = (uint)uVar11;
          *(void **)(param_1 + 2) = pvVar3;
          goto LAB_00c0398c;
        }
      }
      *(byte *)param_1 = (byte)*param_1 | 1;
LAB_00c0398c:
      uVar5 = *param_1;
      param_1[1] = 0;
      *param_1 = uVar5 & 1;
      if ((uVar5 & 1) == 0) {
        puVar4 = *(uint **)(param_1 + 2);
        lVar7 = (ulong)param_1[4] << 3;
      }
      else {
        lVar7 = 0x40;
      }
      puVar10 = (uint *)((long)puVar4 + lVar7);
      for (; puVar10 != puVar4; puVar4 = puVar4 + 2) {
        if (puVar4 != (uint *)0x0) {
          puVar4[0] = 0xfffffff8;
          puVar4[1] = 0xffffffff;
        }
      }
      return;
    }
    puVar4 = *(uint **)(param_1 + 2);
    lVar7 = (ulong)uVar2 << 3;
  }
  if ((uint *)((long)puVar4 + lVar7) == puVar4) goto LAB_00c0392c;
  puVar10 = puVar4 + 2;
  uVar6 = (ulong)puVar4 >> 3 & 1;
  uVar8 = (ulong)(((long)puVar4 + lVar7) - (long)puVar10) >> 3;
  uVar11 = uVar8 + 1;
  if (uVar11 < uVar6) {
    uVar6 = uVar11;
  }
  if (uVar11 < 7) {
    uVar6 = uVar11;
LAB_00c03880:
    puVar4[0] = 0xfffffff8;
    puVar4[1] = 0xffffffff;
    if (uVar6 != 1) {
      puVar4[2] = 0xfffffff8;
      puVar4[3] = 0xffffffff;
      puVar10 = puVar4 + 4;
      if (uVar6 != 2) {
        puVar4[4] = 0xfffffff8;
        puVar4[5] = 0xffffffff;
        puVar10 = puVar4 + 6;
        if (uVar6 != 3) {
          puVar4[6] = 0xfffffff8;
          puVar4[7] = 0xffffffff;
          puVar10 = puVar4 + 8;
          if (uVar6 != 4) {
            puVar4[8] = 0xfffffff8;
            puVar4[9] = 0xffffffff;
            puVar10 = puVar4 + 10;
            if (uVar6 == 6) {
              puVar4[10] = 0xfffffff8;
              puVar4[0xb] = 0xffffffff;
              puVar10 = puVar4 + 0xc;
            }
          }
        }
      }
    }
    if (uVar11 == uVar6) goto LAB_00c0392c;
  }
  else {
    if (uVar6 != 0) goto LAB_00c03880;
    puVar10 = puVar4;
  }
  uVar1 = ((uVar11 - uVar6) - 2 >> 1) + 1;
  if (uVar8 != uVar6) {
    uVar8 = 0;
    puVar4 = puVar4 + uVar6 * 2;
    do {
      puVar4[2] = 0xfffffff8;
      puVar4[3] = 0xffffffff;
      puVar4[0] = 0xfffffff8;
      puVar4[1] = 0xffffffff;
      uVar8 = uVar8 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar8 < uVar1);
    puVar10 = puVar10 + uVar1 * 4;
    if (uVar1 * 2 == uVar11 - uVar6) goto LAB_00c0392c;
  }
  puVar10[0] = 0xfffffff8;
  puVar10[1] = 0xffffffff;
LAB_00c0392c:
  param_1[1] = 0;
  *param_1 = *param_1 & 1;
  return;
}

