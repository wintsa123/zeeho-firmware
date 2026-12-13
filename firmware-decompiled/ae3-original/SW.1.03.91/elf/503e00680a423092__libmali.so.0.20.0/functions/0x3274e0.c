// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003274e0
// address: 0x3274e0
// body: available
// range: 0x3274e0-0x327663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_003274e0(long param_1,long param_2,uint param_3,long param_4)

{
  undefined4 uVar1;
  ulong *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined8 local_10;
  ulong uStack_8;
  
  uVar4 = 0;
  if ((*(uint *)(param_2 + 0xc) == (*(uint *)(param_2 + 0xc) & *(uint *)(param_1 + 0x2d8b4))) &&
     ((*(uint *)(param_4 + 0x188) & 0xf) != 0)) {
    if (*(uint *)(param_2 + 0x50) <= param_3) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x327588);
      (*pcVar3)();
    }
    iVar6 = FUN_00393760(*(undefined8 *)(*(long *)(param_2 + 0x58) + (ulong)param_3 * 0x30 + 8));
    if (iVar6 != 1) {
      return 0;
    }
    iVar6 = *(int *)(param_2 + 4);
    if (iVar6 == 1) {
      cVar5 = FUN_00335f00(param_1 + 200,param_3);
      if ((cVar5 == '\0') || ((*(uint *)(param_1 + 0x2d8b4) & 0xff0000) != 0xff0000)) {
        local_10._4_4_ = 0x4754319a;
      }
      else {
        local_10._4_4_ = (uint)*(byte *)(param_1 + 0x2d8ac);
      }
      uStack_8 = 0x4754319a4754319a;
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_1 + 0x2d8a8));
    }
    else if (iVar6 == 0) {
      cVar5 = FUN_00335f00(param_1 + 200,param_3);
      if ((cVar5 == '\0') || ((*(uint *)(param_1 + 0x2d8b4) >> 0x18 & 1) == 0)) {
        uVar1 = 0x4754319a;
      }
      else {
        uVar1 = *(undefined4 *)(param_1 + 0x2d8a8);
      }
      local_10 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x2d8ac),uVar1);
      uStack_8 = 0x4754319a4754319a;
    }
    else {
      if (iVar6 != 2) {
        return 0;
      }
      puVar2 = (ulong *)(param_1 + (ulong)*(uint *)(param_2 + 8) * 0x10 + 0x2d868);
      uStack_8 = puVar2[1];
      local_10 = *puVar2;
    }
    uVar4 = FUN_00393000(param_4,0xf,&local_10);
  }
  return uVar4;
}

