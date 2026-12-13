// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00337c00
// address: 0x337c00
// body: available
// range: 0x337c00-0x337d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00337c00(long param_1,undefined4 param_2,ulong param_3,uint param_4,int param_5,
                undefined8 *param_6,undefined8 *param_7)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  switch(param_2) {
  case 0:
    lVar5 = param_1 + 0x2c8;
    uVar1 = *(uint *)(param_1 + 0x318);
    goto joined_r0x00337c5c;
  case 1:
  case 3:
    lVar5 = param_1 + 0x268;
    break;
  case 2:
    lVar5 = param_1 + (param_3 & 0xffffffff) * 0x60 + 0xe8;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x337c3c);
    (*pcVar2)();
  }
  uVar1 = *(uint *)(lVar5 + 0x50);
joined_r0x00337c5c:
  iVar3 = 3;
  if (param_4 < uVar1) {
    lVar5 = *(long *)(lVar5 + 0x58) + (ulong)param_4 * 0x30;
    uVar6 = *(undefined8 *)(lVar5 + 0x18);
    if (param_6 != (undefined8 *)0x0) {
      if (param_5 == 0) {
        uVar4 = FUN_0039f400(*(undefined8 *)(lVar5 + 8));
        *param_6 = uVar4;
      }
      else {
        local_8 = 0;
        iVar3 = FUN_00345360(uVar6,*(undefined8 *)(lVar5 + 8),&local_8,0,param_1);
        if (iVar3 != 0) goto joined_r0x00337cdc;
        *param_6 = local_8;
      }
    }
    if (param_7 != (undefined8 *)0x0) {
      *param_7 = uVar6;
    }
    iVar3 = 0;
  }
joined_r0x00337cdc:
  if (param_5 == 1) {
    FUN_003307a0(param_1);
    return iVar3;
  }
  return iVar3;
}

