// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007016c0
// address: 0x7016c0
// body: available
// range: 0x7016c0-0x701917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007016c0(long *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  short *psVar8;
  long *plVar9;
  uint local_4;
  
  local_4 = param_3;
  uVar5 = FUN_006fec20(param_3,param_4,*param_1);
  if ((uVar5 != local_4) && (uVar5 != 0)) {
    local_4 = uVar5;
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    uVar6 = 0xffffffff;
    uVar5 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)local_4 * 0x18 + 0x10);
    lVar3 = (ulong)(uVar5 >> 4) * 2;
    uVar2 = *(short *)(*(long *)(lVar7 + 0x38) + lVar3) + (short)local_4 * ((ushort)uVar5 & 0xf);
    psVar8 = (short *)(*(long *)(lVar7 + 0x38) + lVar3 + 2);
    while (psVar8 != (short *)0x0) {
      uVar5 = *(uint *)(param_1[4] + (ulong)uVar2 * 0xc + 8);
      if (uVar5 != 0xffffffff) {
        if (uVar6 == 0xffffffff) {
          uVar6 = uVar5;
        }
        else if (uVar5 != uVar6) {
          uVar6 = FUN_006feed4(param_1,uVar6);
        }
      }
      sVar1 = *psVar8;
      uVar2 = sVar1 + uVar2;
      psVar8 = psVar8 + 1;
      if (sVar1 == 0) {
        psVar8 = (short *)0x0;
      }
    }
    if (uVar6 == 0xffffffff) {
      plVar9 = (long *)param_1[2];
      uVar6 = (int)((long)plVar9 - param_1[1] >> 4) * -0x49249249;
      if (plVar9 == (long *)param_1[3]) {
        FUN_00700f38(param_1 + 1,&local_4);
      }
      else {
        if (plVar9 == (long *)0x0) {
          lVar7 = 0;
        }
        else {
          *plVar9 = (long)(plVar9 + 2);
          plVar9[10] = (long)(plVar9 + 0xc);
          *(uint *)(plVar9 + 0xc) = local_4;
          *(undefined4 *)(plVar9 + 1) = 0;
          *(undefined4 *)((long)plVar9 + 0xc) = 8;
          *(undefined4 *)(plVar9 + 0xb) = 1;
          *(undefined4 *)((long)plVar9 + 0x5c) = 2;
          *(undefined1 *)(plVar9 + 0xd) = 1;
          lVar7 = param_1[2];
        }
        param_1[2] = lVar7 + 0x70;
      }
    }
    else {
      FUN_006ff504(param_1,param_1[1] + (ulong)uVar6 * 0x70,local_4);
    }
    lVar7 = *param_1;
    if (lVar7 != 0) {
      uVar5 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)local_4 * 0x18 + 0x10);
      lVar3 = (ulong)(uVar5 >> 4) * 2;
      psVar8 = (short *)(*(long *)(lVar7 + 0x38) + lVar3);
      uVar2 = *(short *)(*(long *)(lVar7 + 0x38) + lVar3) + (short)local_4 * ((ushort)uVar5 & 0xf);
      do {
        psVar8 = psVar8 + 1;
        if (psVar8 == (short *)0x0) {
          return;
        }
        lVar7 = param_1[4] + (ulong)uVar2 * 0xc;
        *(undefined4 *)(param_1[4] + (ulong)uVar2 * 0xc) = 0xffffffff;
        if (*(int *)(lVar7 + 8) == -1) {
          *(undefined4 *)(lVar7 + 4) = param_2;
        }
        *(uint *)(lVar7 + 8) = uVar6;
        uVar2 = *psVar8 + uVar2;
      } while (*psVar8 != 0);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x701874);
  (*pcVar4)();
}

