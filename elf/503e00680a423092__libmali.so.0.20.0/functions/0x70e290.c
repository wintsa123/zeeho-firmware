// 功能：功能未能确认；检查 uVar6 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0070e290
// address: 0x70e290
// body: available
// range: 0x70e290-0x70e537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070e290(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  
  lVar10 = param_1[1];
  if (lVar10 == 0) {
    return;
  }
  do {
    plVar3 = (long *)FUN_00f0b6b8(lVar10);
    if ((char)plVar3[2] == 'T') {
      lVar4 = plVar3[-3];
      if (*(char *)(lVar4 + 0x10) != '\r') goto LAB_0070e2e0;
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        plVar3 = (long *)*param_2;
        uVar5 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        plVar3 = (long *)*param_2;
        uVar5 = **(ulong **)(lVar4 + 0x18);
      }
      if (((ulong)plVar3 & 1) == 0) {
        uVar9 = uVar5 >> 6 & 0x3ffffff;
        *(ulong *)(*plVar3 + uVar9 * 8) =
             *(ulong *)(*plVar3 + uVar9 * 8) | 1L << ((uint)uVar5 & 0x3f);
      }
      else {
        uVar9 = ~(-1L << ((ulong)plVar3 >> 0x3a));
        *param_2 = ((1L << (uVar5 & 0x3f) | uVar9 & (ulong)plVar3 >> 1) & uVar9 |
                   ((ulong)plVar3 >> 0x3a) << 0x39) * 2 | 1;
      }
    }
    else {
      if ((char)plVar3[2] != 'V') {
LAB_0070e2e0:
        plVar3 = (long *)*param_2;
        if (((ulong)plVar3 & 1) != 0) {
          *param_2 = (((ulong)plVar3 >> 0x3a) << 0x39 |
                     -1L << ((ulong)plVar3 >> 0x3a) ^ 0xffffffffffffffffU) * 2 | 1;
          return;
        }
        if (plVar3[1] == 0) {
          uVar6 = *(uint *)(plVar3 + 2);
          uVar2 = uVar6 + 0x3f >> 6;
        }
        else {
          memset((void *)*plVar3,-1,plVar3[1] << 3);
          uVar6 = *(uint *)(plVar3 + 2);
          uVar2 = uVar6 + 0x3f >> 6;
          uVar5 = (ulong)uVar2;
          if (uVar5 < (ulong)plVar3[1]) {
            lVar10 = plVar3[1] - uVar5;
            if (lVar10 != 0) {
              memset((void *)(*plVar3 + uVar5 * 8),0,lVar10 * 8);
              uVar6 = *(uint *)(plVar3 + 2);
            }
          }
        }
        if ((uVar6 & 0x3f) == 0) {
          return;
        }
        *(ulong *)(*plVar3 + (ulong)(uVar2 - 1) * 8) =
             *(ulong *)(*plVar3 + (ulong)(uVar2 - 1) * 8) &
             (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
        return;
      }
      plVar8 = (long *)plVar3[-6];
      uVar6 = *(uint *)(*param_1 + 0x20);
      iVar1 = (int)*(undefined8 *)(*plVar3 + 0x20);
      if (iVar1 != 0) {
        iVar11 = 0;
        do {
          uVar5 = FUN_00ed3928(plVar3[-3],iVar11);
          uVar2 = (uint)uVar5;
          if (-1 < (int)uVar2) {
            if ((uVar2 < uVar6) || (param_1 != plVar8)) {
              if ((uVar2 < uVar6) <= (param_1 == plVar8)) goto LAB_0070e408;
              plVar7 = (long *)*param_2;
            }
            else {
              plVar7 = (long *)*param_2;
              uVar5 = (ulong)(uVar2 - uVar6);
            }
            if (((ulong)plVar7 & 1) == 0) {
              uVar9 = uVar5 >> 6 & 0x3ffffff;
              *(ulong *)(*plVar7 + uVar9 * 8) =
                   *(ulong *)(*plVar7 + uVar9 * 8) | 1L << ((uint)uVar5 & 0x3f);
            }
            else {
              uVar9 = ~(-1L << ((ulong)plVar7 >> 0x3a));
              *param_2 = ((1L << (uVar5 & 0x3f) | uVar9 & (ulong)plVar7 >> 1) & uVar9 |
                         ((ulong)plVar7 >> 0x3a) << 0x39) * 2 | 1;
            }
          }
LAB_0070e408:
          iVar11 = iVar11 + 1;
        } while (iVar11 != iVar1);
      }
    }
    lVar10 = *(long *)(lVar10 + 8);
    if (lVar10 == 0) {
      return;
    }
  } while( true );
}

