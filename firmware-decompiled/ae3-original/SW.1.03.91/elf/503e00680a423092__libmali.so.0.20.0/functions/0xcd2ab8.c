// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00cd2ab8
// address: 0xcd2ab8
// body: available
// range: 0xcd2ab8-0xcd2c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00cd2ab8(long param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_98;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  if (((*(byte *)(param_1 + 0x10) < 0x18) || (*(long *)(param_1 + 8) != 0)) ||
     (cVar2 = FUN_00cd0d80(), cVar2 == '\0')) {
    cVar2 = '\0';
  }
  else {
    uVar4 = 1;
    local_90 = local_80;
    local_84 = 0x10;
    local_80[0] = param_1;
    do {
      local_88 = (int)uVar4 - 1;
      lVar8 = local_90[uVar4 - 1];
      FUN_00cd1750(lVar8);
      if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
        plVar7 = (long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar7 = *(long **)(lVar8 + -8);
      }
      plVar1 = plVar7 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * 3;
      for (; plVar7 != plVar1; plVar7 = plVar7 + 3) {
        while( true ) {
          lVar5 = *plVar7;
          if (lVar5 != 0) {
            uVar4 = plVar7[2];
            *(long *)(uVar4 & 0xfffffffffffffffc) = plVar7[1];
            lVar6 = plVar7[1];
            if (lVar6 != 0) {
              *(ulong *)(lVar6 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar6 + 0x10) & 3;
            }
          }
          *plVar7 = 0;
          if (((*(long *)(lVar5 + 8) == 0) && (0x17 < *(byte *)(lVar5 + 0x10))) &&
             (local_98 = lVar5, cVar3 = FUN_00cd0d80(lVar5,param_2), cVar3 != '\0')) break;
          plVar7 = plVar7 + 3;
          if (plVar1 == plVar7) goto LAB_00cd2c0c;
        }
        FUN_007579c0(&local_90,&local_98);
      }
LAB_00cd2c0c:
      FUN_00ecdbac(lVar8);
      uVar4 = (ulong)local_88;
    } while (local_88 != 0);
    if (local_90 != local_80) {
      free(local_90);
      return cVar2;
    }
  }
  return cVar2;
}

