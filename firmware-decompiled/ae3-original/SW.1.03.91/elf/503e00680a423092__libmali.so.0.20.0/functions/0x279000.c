// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00279000
// address: 0x279000
// body: available
// range: 0x279000-0x27920f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279000(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_4;
  
  piVar3 = (int *)FUN_0027e360();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == 0) {
    FUN_002b8d80(param_1,3,0xcd);
    return;
  }
  switch(param_3) {
  case 0x9310:
    if (param_4 < 0) {
      FUN_002b8d80(param_1,2,0x1e);
      return;
    }
    if (0x2000 < param_4) {
LAB_0027916c:
      FUN_002b8d80(param_1,2,0x50);
      return;
    }
    piVar3[0x8f] = param_4;
    break;
  case 0x9311:
    if (param_4 < 0) {
      FUN_002b8d80(param_1,2,0x1f);
      return;
    }
    if (0x2000 < param_4) goto LAB_0027916c;
    piVar3[0x90] = param_4;
    break;
  case 0x9312:
    if (param_4 < 0) {
      FUN_002b8d80(param_1,2,299);
      return;
    }
    if (0x100 < param_4) {
      FUN_002b8d80(param_1,2,300);
      return;
    }
    piVar3[0x91] = param_4;
    break;
  case 0x9313:
    local_4 = param_4;
    iVar2 = FUN_002602a0();
    if (iVar2 < param_4) {
      FUN_002b8d80(param_1,2,0xa4);
      return;
    }
    if (local_4 != 0) {
      uVar4 = 0;
      if (DAT_013b73c0 != 0) {
        uVar4 = DAT_013b73c0 & 0x3fffff | 0x1000000;
      }
      cVar1 = FUN_002bb620(param_1,2,uVar4,&local_4);
      if (cVar1 == '\0') {
        return;
      }
    }
    *(char *)(piVar3 + 0x92) = (char)param_4;
    *(char *)((long)piVar3 + 0x249) = (char)local_4;
    break;
  case 0x9314:
    if (param_4 == 0) {
      *(undefined1 *)((long)piVar3 + 0x24a) = 0;
      return;
    }
    if (param_4 == 1) {
      *(undefined1 *)((long)piVar3 + 0x24a) = 1;
      return;
    }
    FUN_002b8d80(param_1,2,0x41);
    return;
  default:
    FUN_002b8d80(param_1,1,0xb);
    return;
  }
  if (((char)piVar3[0x88] == '\0') && (piVar3[0x7a] == 0)) {
    iVar2 = FUN_002f12e0(piVar3,1,0);
    if (iVar2 == 0) {
      *(undefined1 *)(piVar3 + 0x88) = 1;
    }
    else {
      FUN_002b8dc0(param_1,iVar2);
    }
  }
  return;
}

