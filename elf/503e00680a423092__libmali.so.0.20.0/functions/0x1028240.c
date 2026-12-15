// 功能：功能未能确认；函数体调用了 FUN_01027c0c、FUN_01028240。
// rea decompile_all
// name: FUN_01028240
// address: 0x1028240
// body: available
// range: 0x1028240-0x10285cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01028240(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
joined_r0x01028270:
  do {
    while( true ) {
      lVar3 = param_2;
      lVar5 = param_4;
      if (param_5 <= lVar5) {
        return lVar3;
      }
      lVar7 = *(long *)(*param_1 + 8);
      uVar6 = *(ulong *)(lVar7 + lVar5 * 8);
      uVar1 = uVar6 & 0xf8000000;
      if (uVar1 == 0x58000000) break;
      if (uVar1 != 0x78000000) {
        if (uVar1 == 0x48000000) break;
        param_4 = lVar5 + 1;
        lVar4 = lVar5;
        if (uVar1 == 0x48000000) goto LAB_0102839c;
        goto LAB_010282bc;
      }
      uVar1 = uVar6;
      param_4 = lVar5;
      do {
        param_4 = param_4 + (uVar1 & 0x7ffffff);
        uVar1 = *(ulong *)(lVar7 + param_4 * 8);
      } while ((uVar1 & 0xf8000000) != 0x90000000);
      param_4 = param_4 + 1;
LAB_01028470:
      lVar4 = param_3;
      do {
        param_2 = FUN_01027c0c(param_1,lVar3,lVar4,lVar5,param_4);
        lVar2 = FUN_01027c0c(param_1,param_2,param_3,param_4,param_5);
        lVar4 = param_2 + -1;
      } while (param_3 != lVar2);
      lVar4 = lVar5 + 1;
      lVar5 = lVar5 + -1 + (uVar6 & 0x7ffffff);
      while( true ) {
        lVar2 = FUN_01027c0c(param_1,lVar3,param_2,lVar4,lVar5);
        if (param_2 == lVar2) break;
        lVar4 = lVar5 + 2;
        lVar5 = (*(ulong *)(lVar7 + (lVar5 + 1) * 8) & 0x7ffffff) + lVar5 + 1;
        lVar5 = lVar5 - (ulong)((*(ulong *)(lVar7 + lVar5 * 8) & 0xf8000000) == 0x88000000);
      }
      FUN_01028240(param_1,lVar3,param_2,lVar4,lVar5);
    }
    lVar4 = (uVar6 & 0x7ffffff) + lVar5;
    param_4 = lVar4 + 1;
    if (uVar1 != 0x48000000) {
LAB_010282bc:
      param_2 = lVar3;
      if (uVar1 < 0x48000001) {
        if (((uVar1 == 0x28000000) || (uVar1 == 0x30000000)) || (uVar1 == 0x10000000)) {
          param_2 = lVar3 + 1;
        }
      }
      else if (uVar1 == 0x68000000) {
        *(long *)(param_1[2] + (uVar6 & 0x7ffffff) * 0x10) = lVar3 - param_1[3];
      }
      else if (uVar1 < 0x68000001) {
        lVar7 = param_3;
        if (uVar1 == 0x58000000) {
          do {
            param_2 = FUN_01027c0c(param_1,lVar3,lVar7,lVar5,param_4);
            lVar2 = FUN_01027c0c(param_1,param_2,param_3,param_4,param_5);
            lVar7 = param_2 + -1;
          } while (param_3 != lVar2);
          lVar7 = FUN_01027c0c(param_1,lVar3,param_2,lVar5 + 1,lVar4);
          if (lVar7 != 0) {
            FUN_01028240(param_1,lVar3,param_2,lVar5 + 1,lVar4);
          }
        }
      }
      else if (uVar1 == 0x70000000) {
        *(long *)(param_1[2] + (uVar6 & 0x7ffffff) * 0x10 + 8) = lVar3 - param_1[3];
      }
      else if (uVar1 == 0x78000000) goto LAB_01028470;
      goto joined_r0x01028270;
    }
LAB_0102839c:
    lVar7 = param_3;
    do {
      param_2 = FUN_01027c0c(param_1,lVar3,lVar7,lVar5,param_4);
      lVar2 = FUN_01027c0c(param_1,param_2,param_3,param_4,param_5);
      lVar7 = param_2 + -1;
    } while (param_3 != lVar2);
    lVar7 = lVar3;
    while (lVar2 = lVar3, lVar3 = FUN_01027c0c(param_1,lVar2,param_2,lVar5 + 1,lVar4),
          lVar3 != lVar2 && lVar3 != 0) {
      lVar7 = lVar2;
    }
    if (lVar3 == 0) {
      lVar3 = lVar2;
      lVar2 = lVar7;
    }
    FUN_01028240(param_1,lVar2,lVar3,lVar5 + 1,lVar4);
  } while( true );
}

