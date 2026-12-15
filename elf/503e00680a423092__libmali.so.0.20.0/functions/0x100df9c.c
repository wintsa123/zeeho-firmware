// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100df9c
// address: 0x100df9c
// body: available
// range: 0x100df9c-0x100e173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100df9c(void *param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((3 < param_2) && (iVar1 = memcmp(param_1,&DAT_012c2548,4), iVar1 == 0)) {
    iVar1 = memcmp((void *)((long)param_1 + (param_2 - 4)),&LAB_0130e350,4);
    if (iVar1 == 0) {
      return 0x1a;
    }
    iVar1 = memcmp((void *)((long)param_1 + (param_2 - 2)),&DAT_0130e358,2);
    if (iVar1 == 0) {
      return 0x1a;
    }
  }
  FUN_0102acfc(param_1,param_2);
  if (extraout_x1 == 0) {
    uVar3 = 0;
    if (7 < param_2) {
      param_1 = (void *)((long)param_1 + (param_2 - 8));
      iVar1 = memcmp(param_1,"kalimba3",8);
      if (iVar1 == 0) {
        uVar3 = 0x17;
      }
      else {
        iVar1 = memcmp(param_1,"kalimba4",8);
        if (iVar1 == 0) {
          uVar3 = 0x18;
        }
        else {
          iVar1 = memcmp(param_1,"kalimba5",8);
          if (iVar1 == 0) {
            uVar3 = 0x19;
          }
        }
      }
    }
  }
  else {
    uVar2 = FUN_0102af80();
    uVar3 = 0;
    switch(uVar2) {
    case 6:
      uVar3 = 0x16;
      break;
    case 7:
      uVar3 = 0x14;
      break;
    case 8:
    case 9:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar3 = 0x15;
      break;
    case 10:
      uVar3 = 0x10;
      break;
    case 0xb:
    case 0xd:
      uVar3 = 0x12;
      break;
    case 0xc:
      uVar3 = 0x13;
      break;
    case 0xe:
      uVar3 = 0x11;
      break;
    case 0xf:
    case 0x11:
      uVar3 = 10;
      break;
    case 0x10:
      uVar3 = 0xf;
      break;
    case 0x12:
      uVar3 = 0xc;
      break;
    case 0x13:
      uVar3 = 0xb;
      break;
    case 0x14:
      uVar3 = 6;
      break;
    case 0x15:
      uVar3 = 5;
      break;
    case 0x16:
      uVar3 = 4;
      break;
    case 0x17:
      uVar3 = 3;
      break;
    case 0x18:
      uVar3 = 2;
      break;
    case 0x19:
      uVar3 = 1;
      break;
    case 0x1a:
      uVar3 = 7;
      break;
    case 0x1b:
      uVar3 = 8;
      break;
    case 0x1c:
      uVar3 = 9;
      break;
    case 0x20:
      uVar3 = 0xd;
      break;
    case 0x21:
      uVar3 = 0xe;
    }
  }
  return uVar3;
}

