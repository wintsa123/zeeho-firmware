// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002dc9a0
// address: 0x2dc9a0
// body: available
// range: 0x2dc9a0-0x2dcadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002dc9a0(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *__s;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  
  __s = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0xb38);
  if (__s == (undefined8 *)0x0) {
    __s = (undefined8 *)0x0;
  }
  else {
    memset(__s,0,0xb38);
    *(undefined4 *)(__s + 2) = param_2;
    *(undefined4 *)(__s + 1) = 1;
    *__s = FUN_002dc5a0;
    uVar4 = 0;
    piVar5 = (int *)(__s + 10);
    do {
      uVar3 = uVar4 & 0x1f;
      piVar5[-8] = 0;
      piVar5[-7] = 0;
      uVar4 = uVar4 + 1;
      piVar5[-2] = 0x10;
      *piVar5 = 1 << (ulong)uVar3;
      piVar5 = piVar5 + 0xc;
    } while (uVar4 != 0x10);
    puVar2 = __s + 0x109;
    puVar6 = __s + 0x65;
    iVar7 = 0;
    do {
      *(char *)((long)puVar6 + 9) = (char)iVar7;
      *(undefined4 *)puVar6 = 0x1406;
      *(undefined1 *)((long)puVar6 + 4) = 3;
      *(undefined1 *)((long)puVar6 + 5) = 4;
      *(undefined1 *)((long)puVar6 + 6) = 0x10;
      FUN_00361600(puVar2,iVar7);
      iVar1 = iVar7 + 1;
      FUN_00361620(puVar2,iVar7,1);
      puVar6 = puVar6 + 5;
      iVar7 = iVar1;
    } while (iVar1 != 0x10);
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined1 *)((long)__s + 0x3cd) = 0;
      *(undefined4 *)(__s + 0x79) = 0x1401;
      *(undefined1 *)((long)__s + 0x3f5) = 0;
      FUN_003615c0(puVar2,0xe);
    }
    FUN_00361680(puVar2);
    *(undefined4 *)(__s + 0xb5) = 0;
    *(undefined4 *)(__s + 0xb6) = 0;
    *(undefined4 *)((long)__s + 0x5ac) = 0x3ffff;
  }
  return __s;
}

