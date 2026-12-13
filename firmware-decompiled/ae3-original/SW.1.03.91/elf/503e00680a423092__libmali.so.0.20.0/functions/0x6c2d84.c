// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_006c2d84
// address: 0x6c2d84
// body: available
// range: 0x6c2d84-0x6c2f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c2d84(undefined4 *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  char *__s;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  *param_1 = 2;
  uVar7 = param_2[1];
  *(undefined8 *)(param_1 + 2) = *param_2;
  *(undefined8 *)(param_1 + 4) = uVar7;
  uVar7 = param_2[3];
  *(undefined8 *)(param_1 + 6) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar7;
  switch(*(undefined1 *)(param_1 + 2)) {
  case 1:
    *param_1 = 0;
    uVar6 = (uint)param_1[2] >> 8 & 0xfff;
    if (uVar6 == 1) {
      *(ulong *)(param_1 + 10) = (ulong)(uint)param_1[6];
    }
    else if (uVar6 == 2) {
      *(ulong *)(param_1 + 10) = (ulong)(uint)param_1[7];
    }
    else {
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 6);
    }
    break;
  case 3:
    *param_1 = 0;
    uVar6 = (uint)param_1[2] >> 8 & 0xfff;
    lVar2 = *(long *)(param_1 + 6);
    if (uVar6 == 1) {
      lVar4 = FUN_00fcdc28();
      if (*(long *)(lVar2 + 0x20) == lVar4) {
        lVar2 = *(long *)(lVar2 + 0x28) + 8;
      }
      else {
        lVar2 = lVar2 + 0x20;
      }
      uVar6 = FUN_00fd130c(lVar2);
      *(ulong *)(param_1 + 10) = (ulong)uVar6;
    }
    else if (uVar6 == 2) {
      lVar4 = FUN_00fcdc28();
      if (*(long *)(lVar2 + 0x20) == lVar4) {
        lVar2 = *(long *)(lVar2 + 0x28) + 8;
      }
      else {
        lVar2 = lVar2 + 0x20;
      }
      uVar8 = FUN_00fd130c(lVar2);
      *(ulong *)(param_1 + 10) = uVar8 >> 0x20;
    }
    else {
      lVar5 = *(long *)(lVar2 + 0x20);
      lVar4 = FUN_00fcdbec();
      if (lVar5 == lVar4) {
        lVar4 = FUN_00fcdc28();
        if (lVar5 == lVar4) {
          lVar2 = *(long *)(lVar2 + 0x28) + 8;
        }
        else {
          lVar2 = lVar2 + 0x20;
        }
        uVar6 = FUN_00fd12c8(lVar2);
        *(ulong *)(param_1 + 10) = (ulong)uVar6;
      }
      else {
        lVar4 = FUN_00fcdc28();
        if (lVar5 == lVar4) {
          lVar2 = *(long *)(lVar2 + 0x28) + 8;
        }
        else {
          lVar2 = lVar2 + 0x20;
        }
        uVar7 = FUN_00fd130c(lVar2);
        *(undefined8 *)(param_1 + 10) = uVar7;
      }
    }
    break;
  case 9:
    __s = *(char **)(param_1 + 6);
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(__s);
    }
    cVar1 = FUN_006cd0d4(__s,sVar3,param_1 + 10);
    if (cVar1 != '\0') {
      *param_1 = 1;
      return;
    }
    break;
  case 10:
    lVar2 = *(long *)(param_1 + 6);
    if ((*(byte *)(lVar2 + 0x20) & 0xf) == 0) {
      cVar1 = FUN_00ec8d54();
      if (cVar1 == '\0') {
        lVar2 = *(long *)(param_1 + 6);
      }
      else {
        lVar2 = *(long *)(param_1 + 6);
        *param_1 = 3;
      }
    }
    auVar9 = FUN_00f0c9c8(lVar2);
    cVar1 = FUN_006cd0d4(auVar9._0_8_,auVar9._8_8_,param_1 + 10);
    if (cVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  return;
}

