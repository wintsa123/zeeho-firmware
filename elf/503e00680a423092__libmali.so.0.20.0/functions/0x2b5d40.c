// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002b5d40
// address: 0x2b5d40
// body: available
// range: 0x2b5d40-0x2b5ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b5f14 to 0x53b240 FUN_0053b240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b5f68 to 0x53b240 FUN_0053b240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b5ff8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5d40(long param_1,long *param_2,uint param_3,int param_4,char param_5)

{
  ulong *puVar1;
  bool bVar2;
  ulong uVar3;
  ulong *puVar4;
  
  if (*param_2 == 0) {
    puVar4 = (ulong *)0x0;
  }
  else {
    puVar4 = (ulong *)(*param_2 + -0x10);
  }
  bVar2 = false;
  if (param_5 == '\0') {
    if (param_3 < 2) {
      bVar2 = false;
      while (bVar2 < (puVar4 != (ulong *)0x0)) {
        bVar2 = (int)puVar4[1] == param_4;
        if (bVar2) {
          *puVar4 = *puVar4 & 0xffffffffffffffe0;
        }
        puVar1 = puVar4 + 2;
        puVar4 = (ulong *)(*puVar1 - 0x10);
        if (*puVar1 == 0) {
          puVar4 = (ulong *)0x0;
        }
      }
    }
    else {
      uVar3 = (ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5);
      while (bVar2 < (puVar4 != (ulong *)0x0)) {
        bVar2 = (int)puVar4[1] == param_4;
        if (bVar2) {
          *puVar4 = *puVar4 & ~(0x10L << (uVar3 & 0x3f)) &
                              (0xfL << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
        }
        puVar1 = puVar4 + 2;
        puVar4 = (ulong *)(*puVar1 - 0x10);
        if (*puVar1 == 0) {
          puVar4 = (ulong *)0x0;
        }
      }
    }
  }
  else if (param_3 < 2) {
    while (bVar2 < (puVar4 != (ulong *)0x0)) {
      bVar2 = (int)puVar4[1] == param_4;
      if (bVar2) {
        *puVar4 = *puVar4 | 0x1f;
      }
      puVar1 = puVar4 + 2;
      puVar4 = (ulong *)(*puVar1 - 0x10);
      if (*puVar1 == 0) {
        puVar4 = (ulong *)0x0;
      }
    }
  }
  else {
    do {
      if ((puVar4 != (ulong *)0x0) <= bVar2) break;
      bVar2 = (int)puVar4[1] == param_4;
      if (bVar2) {
        *puVar4 = *puVar4 | 0x1fL << ((ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5) & 0x3f);
      }
      puVar1 = puVar4 + 2;
      puVar4 = (ulong *)(*puVar1 - 0x10);
    } while (*puVar1 != 0);
  }
  if (bVar2) {
    return;
  }
  puVar4 = (ulong *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x20);
  if (puVar4 == (ulong *)0x0) {
    FUN_002b8d80(param_1,6,1);
    return;
  }
  *(int *)(puVar4 + 1) = param_4;
  *puVar4 = 0xf7bdef7bdef;
  if (param_5 == '\0') {
    if (param_3 < 2) {
      uVar3 = 0xf7bdef7bde0;
    }
    else {
      uVar3 = (0xfL << ((ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5) & 0x3f) ^
              0xffffffffffffffffU) & 0xf7bdef7bdef;
    }
  }
  else {
    if (1 < param_3) {
      *puVar4 = 0x10L << ((ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5) & 0x3f) |
                0xf7bdef7bdef;
      FUN_0053b240(param_2,puVar4 + 2);
      return;
    }
    uVar3 = 0xf7bdef7bdff;
  }
  *puVar4 = uVar3;
  FUN_0053b240(param_2,puVar4 + 2);
  return;
}

