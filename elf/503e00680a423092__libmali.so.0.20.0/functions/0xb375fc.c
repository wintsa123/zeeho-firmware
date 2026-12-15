// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b375fc
// address: 0xb375fc
// body: available
// range: 0xb375fc-0xb37913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b375fc(long *param_1,long *param_2,uint param_3,long *param_4,uint param_5,
                   uint *param_6,uint *param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  ushort *puVar15;
  long *plVar16;
  uint uVar17;
  long *plVar18;
  uint uVar19;
  uint *local_18;
  uint *local_10;
  uint local_8;
  
  iVar6 = (int)(param_1[0x1f] - param_1[0x1e] >> 3);
  iVar4 = (int)param_1[0x22] * iVar6;
  uVar17 = *(uint *)(param_1[0x21] + (ulong)(iVar4 + (uint)*(ushort *)(*param_2 + 0x18)) * 0x18);
  uVar3 = *(uint *)(param_1[0x21] + (ulong)((uint)*(ushort *)(*param_4 + 0x18) + iVar4) * 0x18);
  if (uVar17 < uVar3) {
    plVar18 = param_4;
    local_18 = param_6;
    local_10 = param_7;
    local_8 = param_5;
  }
  else {
    plVar18 = param_2;
    param_2 = param_4;
    uVar3 = uVar17;
    local_18 = param_7;
    local_10 = param_6;
    local_8 = param_3;
    param_3 = param_5;
  }
  uVar17 = 0;
  puVar1 = (uint *)(plVar18[1] + 4);
  plVar16 = (long *)0x0;
  puVar5 = (ushort *)plVar18[2];
  do {
    if (puVar5 == (ushort *)0x0) {
      return plVar16;
    }
    uVar9 = local_8;
    if ((uVar17 != 0) && (uVar9 = uVar17, local_8 != 0)) {
      uVar9 = (**(code **)(*param_1 + 0x80))(param_1,uVar17,local_8);
    }
    lVar10 = param_1[0x1f];
    uVar19 = 0;
    lVar12 = param_1[0x1e];
    puVar2 = (uint *)(param_2[1] + 4);
    puVar15 = (ushort *)param_2[2];
    while (puVar15 != (ushort *)0x0) {
      uVar8 = (uint)(param_1[0x1f] - param_1[0x1e] >> 3);
      if (uVar8 != 0) {
        uVar7 = puVar2[-1] & puVar1[-1];
        if (uVar7 == 0) {
          uVar11 = 0;
          puVar13 = puVar2;
          puVar14 = puVar1;
          do {
            uVar11 = uVar11 + 0x20;
            if (uVar8 <= uVar11) goto LAB_00b3777c;
            uVar7 = *puVar13 & *puVar14;
            puVar13 = puVar13 + 1;
            puVar14 = puVar14 + 1;
          } while (uVar7 == 0);
        }
        else {
          uVar11 = 0;
        }
        uVar7 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
        uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        plVar18 = *(long **)(param_1[0x1e] +
                            (ulong)((int)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10) + uVar11) * 8);
        if ((plVar18 != (long *)0x0) &&
           (uVar3 <= *(uint *)(param_1[0x21] +
                              (ulong)((uint)*(ushort *)(*plVar18 + 0x18) +
                                     (int)param_1[0x22] * uVar8) * 0x18))) {
          uVar8 = param_3;
          if ((uVar19 != 0) && (uVar8 = uVar19, param_3 != 0)) {
            uVar8 = (**(code **)(*param_1 + 0x80))(param_1,uVar19,param_3);
          }
          if ((uVar9 == uVar8) &&
             ((plVar16 == (long *)0x0 ||
              (iVar4 = (int)param_1[0x22] * (int)(param_1[0x1f] - param_1[0x1e] >> 3),
              *(uint *)(param_1[0x21] + (ulong)((uint)*(ushort *)(*plVar18 + 0x18) + iVar4) * 0x18)
              < *(uint *)(param_1[0x21] + (ulong)((uint)*(ushort *)(*plVar16 + 0x18) + iVar4) * 0x18
                         ))))) {
            *local_10 = uVar17;
            *local_18 = uVar19;
            if (*(uint *)(param_1[0x21] +
                         (ulong)((uint)*(ushort *)(*plVar18 + 0x18) +
                                (int)param_1[0x22] * (int)(param_1[0x1f] - param_1[0x1e] >> 3)) *
                         0x18) == uVar3) {
              return plVar18;
            }
            plVar16 = plVar18;
          }
        }
      }
LAB_00b3777c:
      uVar19 = (uint)*puVar15;
      puVar2 = puVar2 + ((int)(lVar10 - lVar12 >> 3) + 0x1fU >> 5);
      puVar15 = puVar15 + 1;
      if (uVar19 == 0) {
        puVar15 = (ushort *)0x0;
      }
    }
    puVar15 = puVar5 + 1;
    uVar17 = (uint)*puVar5;
    if (uVar17 == 0) {
      puVar15 = (ushort *)0x0;
    }
    puVar1 = puVar1 + (iVar6 + 0x1fU >> 5);
    puVar5 = puVar15;
  } while( true );
}

