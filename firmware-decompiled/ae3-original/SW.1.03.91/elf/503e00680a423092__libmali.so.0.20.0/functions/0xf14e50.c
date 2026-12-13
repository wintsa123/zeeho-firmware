// 功能：功能未能确认；检查 bVar4 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f14e50
// address: 0xf14e50
// body: available
// range: 0xf14e50-0xf1510f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f14e50(long *param_1,char *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  char *local_20;
  char *local_18;
  long *local_10;
  char local_8;
  undefined1 local_7;
  
  cVar3 = FUN_00ec8d54(param_2);
  if (((cVar3 != '\0') && ((param_2[0x20] & 0xfU) != 9)) && ((param_2[0x20] & 0xfU) != 0)) {
    lVar6 = *param_1;
    local_18 = "Global is external, but doesn\'t have external or weak linkage!";
LAB_00f14e98:
    local_7 = 1;
    local_8 = 3;
    FUN_00f12934(lVar6,param_1 + 9,&local_18);
LAB_00f14eb0:
    if (*param_1 != 0) {
      FUN_00f1304c(param_1,param_2);
    }
    return;
  }
  uVar5 = FUN_00ec7ecc(param_2);
  if (0x20000000 < uVar5) {
    local_7 = 1;
    local_18 = "huge alignment values are unsupported";
    local_8 = 3;
    FUN_00f12934(*param_1,param_1 + 9,&local_18);
    if (param_2 == (char *)0x0) {
      return;
    }
    goto LAB_00f14eb0;
  }
  if ((param_2[0x20] & 0xfU) == 6) {
    local_8 = param_2[0x10];
    if (local_8 != '\x03') {
      lVar6 = *param_1;
      local_18 = "Only global variables can have appending linkage!";
      goto LAB_00f14e98;
    }
    local_20 = param_2;
    if (*(char *)(*(long *)(param_2 + 0x18) + 8) != '\x0e') {
      local_7 = 1;
      local_18 = "Only global arrays can have appending linkage!";
      FUN_00f14dbc(param_1,&local_18,&local_20);
      return;
    }
LAB_00f14f78:
    cVar3 = FUN_00ec8d54(param_2);
    if (cVar3 != '\0') goto LAB_00f14efc;
  }
  else {
    if ((param_2[0x20] & 0xfU) != 1) goto LAB_00f14f78;
LAB_00f14efc:
    lVar6 = FUN_00ec7f5c(param_2);
    if (lVar6 != 0) {
      local_18 = "Declaration may not be in a Comdat!";
      goto LAB_00f14f20;
    }
  }
  bVar1 = param_2[0x21];
  if ((bVar1 & 3) == 1) {
    if ((bVar1 >> 6 & 1) != 0) {
      local_7 = 1;
      local_18 = "GlobalValue with DLLImport Storage is dso_local!";
      local_8 = 3;
      local_20 = param_2;
      FUN_00f14d28(param_1,&local_18);
      return;
    }
    cVar3 = FUN_00ec8d54(param_2);
    if (cVar3 == '\0') {
      bVar4 = param_2[0x20];
      uVar5 = bVar4 & 0xf;
    }
    else {
      bVar4 = param_2[0x20];
      uVar5 = bVar4 & 0xf;
      if ((bVar4 & 0xf) == 0) goto LAB_00f14fac;
    }
    bVar2 = uVar5 != 1;
    uVar5 = 1;
    if (bVar2) {
      local_18 = "Global is marked as dllimport, but not external";
      goto LAB_00f14f20;
    }
  }
  else {
    bVar4 = param_2[0x20];
    uVar5 = bVar4 & 0xf;
    if (uVar5 - 7 < 2) {
      if ((bVar1 >> 6 & 1) != 0) goto LAB_00f14fc4;
      local_18 = "GlobalValue with private or internal linkage must be dso_local!";
      goto LAB_00f14f20;
    }
  }
LAB_00f14fac:
  if (((uVar5 == 9) || ((bVar4 & 0x30) == 0)) || (((byte)param_2[0x21] >> 6 & 1) != 0)) {
LAB_00f14fc4:
    local_18 = param_2;
    local_10 = param_1;
    FUN_00f131c0(param_2,param_1 + 0x8c,FUN_00f13468,&local_18);
    return;
  }
  local_18 = "GlobalValue with non default visibility must be dso_local!";
LAB_00f14f20:
  local_7 = 1;
  local_8 = 3;
  local_20 = param_2;
  FUN_00f14d28(param_1,&local_18);
  return;
}

