// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f9f738
// address: 0xf9f738
// body: available
// range: 0xf9f738-0xf9f9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9f738(long *param_1,long *param_2,long param_3)

{
  size_t __n;
  long *plVar1;
  char cVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long local_40;
  long lStack_38;
  long local_30;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x197 < lVar5) {
    if (param_3 != 0) {
      plVar8 = param_2;
      do {
        param_3 = param_3 + -1;
        FUN_00f9f33c(param_1,param_1 + 3,
                     param_1 + ((((long)plVar8 - (long)param_1 >> 3) * -0x5555555555555555) / 2) * 3
                     ,plVar8 + -3,0);
        plVar1 = param_1 + 3;
        plVar7 = plVar8;
LAB_00f9f7c4:
        do {
          param_2 = plVar1;
          cVar2 = FUN_00f9c598(param_2,param_1);
          plVar1 = param_2 + 3;
        } while (cVar2 != '\0');
        plVar7 = plVar7 + -3;
        plVar1 = plVar7;
        if (((uint)*(undefined8 *)*param_1 >> 2 & 1) == 0) {
          do {
            plVar7 = plVar1;
            if (((uint)*(undefined8 *)*plVar7 >> 2 & 1) == 0) break;
            plVar1 = plVar7 + -3;
          } while (*(long *)((undefined8 *)*plVar7)[-1] != 0);
        }
        else {
          puVar4 = (ulong *)((undefined8 *)*param_1)[-1];
          uVar10 = *puVar4;
          while (((uint)*(undefined8 *)*plVar7 >> 2 & 1) != 0) {
            puVar6 = (ulong *)((undefined8 *)*plVar7)[-1];
            uVar11 = *puVar6;
            __n = uVar11;
            if (uVar10 < uVar11) {
              __n = uVar10;
            }
            if (__n == 0) {
LAB_00f9f82c:
              if (uVar11 <= uVar10) break;
            }
            else {
              iVar3 = memcmp(puVar4 + 2,puVar6 + 2,__n);
              if (iVar3 == 0) goto LAB_00f9f82c;
              if (-1 < iVar3) break;
            }
            plVar7 = plVar7 + -3;
          }
        }
        if (param_2 < plVar7) {
          lVar5 = plVar7[1];
          local_18 = *param_2;
          lStack_10 = param_2[1];
          *param_2 = *plVar7;
          param_2[1] = lVar5;
          local_8 = param_2[2];
          param_2[2] = plVar7[2];
          plVar7[2] = local_8;
          *plVar7 = local_18;
          plVar7[1] = lStack_10;
          plVar1 = param_2 + 3;
          goto LAB_00f9f7c4;
        }
        FUN_00f9f738(param_2,plVar8,param_3);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        plVar8 = param_2;
      } while( true );
    }
    lVar5 = (lVar5 >> 3) * -0x5555555555555555;
    lVar9 = lVar5 + -2 >> 1;
    plVar8 = param_1 + lVar9 * 3;
    while( true ) {
      local_30 = plVar8[2];
      local_40 = *plVar8;
      lStack_38 = plVar8[1];
      plVar8 = plVar8 + -3;
      local_18 = local_40;
      lStack_10 = lStack_38;
      local_8 = local_30;
      FUN_00f9f4d0(param_1,lVar9,lVar5,&local_40,0);
      if (lVar9 == 0) break;
      lVar9 = lVar9 + -1;
    }
    do {
      plVar8 = param_2 + -3;
      lVar5 = param_1[1];
      local_40 = *plVar8;
      lStack_38 = param_2[-2];
      local_30 = param_2[-1];
      *plVar8 = *param_1;
      param_2[-2] = lVar5;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      lStack_10 = lStack_38;
      local_8 = local_30;
      FUN_00f9f4d0(param_1,0,((long)plVar8 - (long)param_1 >> 3) * -0x5555555555555555,&local_40,0);
      param_2 = plVar8;
    } while (0x2f < (long)plVar8 - (long)param_1);
  }
  return;
}

