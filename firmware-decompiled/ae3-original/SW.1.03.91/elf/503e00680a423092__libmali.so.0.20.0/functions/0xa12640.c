// 功能：功能未能确认；可见将 0 写入 plVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a12640
// address: 0xa12640
// body: available
// range: 0xa12640-0xa1292b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a12640(long param_1,long param_2,uint param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  short *psVar10;
  uint *puVar11;
  long *plVar12;
  
  if (*(long *)(param_2 + 0x68) == 0) {
    if (param_1 == 0) goto LAB_00a1274c;
    uVar1 = *(uint *)(*(long *)(param_1 + 8) + (ulong)param_3 * 0x18 + 0x10);
    lVar7 = (ulong)(uVar1 >> 4) * 2;
    psVar10 = (short *)(*(long *)(param_1 + 0x38) + lVar7 + 2);
    uVar8 = (ulong)(ushort)(*(short *)(*(long *)(param_1 + 0x38) + lVar7) +
                           (short)param_3 * ((ushort)uVar1 & 0xf));
    if (psVar10 != (short *)0x0) {
      lVar7 = *(long *)(param_4 + 0x78);
      lVar6 = *(long *)(lVar7 + 0x228);
      plVar12 = *(long **)(lVar6 + uVar8 * 8);
      while( true ) {
        cVar4 = DAT_013e99b8;
        if (plVar12 == (long *)0x0) {
          plVar12 = operator_new(0x68);
          *plVar12 = (long)(plVar12 + 2);
          *(undefined4 *)(plVar12 + 1) = 0;
          *(undefined4 *)((long)plVar12 + 0xc) = 2;
          plVar12[8] = (long)(plVar12 + 10);
          *(undefined4 *)(plVar12 + 9) = 0;
          *(undefined4 *)((long)plVar12 + 0x4c) = 2;
          if (cVar4 == '\0') {
            plVar12[0xc] = 0;
          }
          else {
            pvVar5 = operator_new(0x30);
            *(undefined4 *)((long)pvVar5 + 8) = 0;
            *(undefined8 *)((long)pvVar5 + 0x10) = 0;
            *(undefined8 *)((long)pvVar5 + 0x28) = 0;
            *(long *)((long)pvVar5 + 0x18) = (long)pvVar5 + 8;
            *(long *)((long)pvVar5 + 0x20) = (long)pvVar5 + 8;
            plVar12[0xc] = (long)pvVar5;
          }
          *(long **)(lVar6 + uVar8 * 8) = plVar12;
          FUN_00a01728(lVar7,plVar12,uVar8);
          lVar7 = *(long *)(param_4 + 0x78);
        }
        cVar4 = FUN_009f8da4(param_2,plVar12,param_5,*(undefined8 *)(lVar7 + 0x98));
        if (cVar4 != '\0') {
          return cVar4;
        }
        uVar8 = (ulong)(ushort)(*psVar10 + (short)uVar8);
        if ((*psVar10 == 0) || (psVar10 = psVar10 + 1, psVar10 == (short *)0x0)) break;
        lVar7 = *(long *)(param_4 + 0x78);
        lVar6 = *(long *)(lVar7 + 0x228);
        plVar12 = *(long **)(lVar6 + uVar8 * 8);
      }
    }
  }
  else {
    if (param_1 == 0) {
LAB_00a1274c:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa12754);
      (*pcVar3)();
    }
    lVar7 = *(long *)(param_1 + 8) + (ulong)param_3 * 0x18;
    uVar1 = *(uint *)(lVar7 + 0x10);
    lVar6 = (ulong)(uVar1 >> 4) * 2;
    psVar10 = (short *)(*(long *)(param_1 + 0x38) + lVar6);
    puVar11 = (uint *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(lVar7 + 0x14) * 4);
    uVar2 = *(short *)(*(long *)(param_1 + 0x38) + lVar6) + (short)param_3 * ((ushort)uVar1 & 0xf);
    do {
      cVar4 = DAT_013e99b8;
      uVar8 = (ulong)uVar2;
      psVar10 = psVar10 + 1;
      if (psVar10 == (short *)0x0) {
        return '\0';
      }
      for (lVar7 = *(long *)(param_2 + 0x68); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x68)) {
        if ((*puVar11 & *(uint *)(lVar7 + 0x70)) != 0) {
          lVar9 = *(long *)(param_4 + 0x78);
          lVar6 = *(long *)(lVar9 + 0x228);
          plVar12 = *(long **)(lVar6 + uVar8 * 8);
          if (plVar12 == (long *)0x0) {
            plVar12 = operator_new(0x68);
            *plVar12 = (long)(plVar12 + 2);
            *(undefined4 *)(plVar12 + 1) = 0;
            *(undefined4 *)((long)plVar12 + 0xc) = 2;
            plVar12[8] = (long)(plVar12 + 10);
            *(undefined4 *)(plVar12 + 9) = 0;
            *(undefined4 *)((long)plVar12 + 0x4c) = 2;
            if (cVar4 == '\0') {
              plVar12[0xc] = 0;
            }
            else {
              pvVar5 = operator_new(0x30);
              *(undefined4 *)((long)pvVar5 + 8) = 0;
              *(undefined8 *)((long)pvVar5 + 0x10) = 0;
              *(undefined8 *)((long)pvVar5 + 0x28) = 0;
              *(long *)((long)pvVar5 + 0x18) = (long)pvVar5 + 8;
              *(long *)((long)pvVar5 + 0x20) = (long)pvVar5 + 8;
              plVar12[0xc] = (long)pvVar5;
            }
            *(long **)(lVar6 + uVar8 * 8) = plVar12;
            FUN_00a01728(lVar9,plVar12,uVar8);
            lVar9 = *(long *)(param_4 + 0x78);
          }
          cVar4 = FUN_009f8da4(lVar7,plVar12,param_5,*(undefined8 *)(lVar9 + 0x98));
          if (cVar4 != '\0') {
            return cVar4;
          }
          break;
        }
      }
      puVar11 = puVar11 + 1;
      uVar2 = *psVar10 + uVar2;
    } while (*psVar10 != 0);
  }
  return '\0';
}

