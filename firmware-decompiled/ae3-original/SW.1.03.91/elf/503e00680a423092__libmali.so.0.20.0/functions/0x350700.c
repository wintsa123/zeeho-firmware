// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00350700
// address: 0x350700
// body: available
// range: 0x350700-0x3509af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00350700(long param_1,int *param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *__s;
  
  __s = (undefined8 *)FUN_003a45c0(param_1 + 0x804e8,0x340);
  if (__s == (undefined8 *)0x0) {
    __s = (undefined8 *)0x0;
  }
  else {
    memset(__s,0,0x340);
    __s[2] = param_1;
    *__s = FUN_00350100;
    *(undefined4 *)(__s + 1) = 1;
    __s[0x67] = param_2;
    if (((*(int *)(__s + 0x66) == 0) || (*(int *)(__s + 0x66) != *param_2)) ||
       (*(int *)((long)__s + 0x334) != param_2[1])) {
      __s[0x66] = *(undefined8 *)param_2;
    }
    *(undefined1 *)(__s + 0x65) = 0;
    *(undefined1 *)((long)__s + 0x329) = 0;
    *(undefined1 *)((long)__s + 0x32a) = 0;
    *(undefined4 *)(__s + 0x5c) = *(undefined4 *)(param_3 + 0x2c8);
    *(undefined4 *)(__s + 0x62) = *(undefined4 *)(param_3 + 0x2f8);
    *(undefined4 *)((long)__s + 0x2ec) = *(undefined4 *)(param_3 + 0x2d4);
    *(undefined4 *)((long)__s + 0x2e4) = *(undefined4 *)(param_3 + 0x2cc);
    iVar2 = *(int *)(param_3 + 0x2d0);
    if (iVar2 == 1) {
      iVar2 = 3;
    }
    *(int *)(__s + 0x5d) = iVar2;
    uVar1 = *(undefined8 *)(param_3 + 0x18);
    __s[5] = *(undefined8 *)(param_3 + 0x10);
    __s[6] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x28);
    __s[7] = *(undefined8 *)(param_3 + 0x20);
    __s[8] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x38);
    __s[9] = *(undefined8 *)(param_3 + 0x30);
    __s[10] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x48);
    __s[0xb] = *(undefined8 *)(param_3 + 0x40);
    __s[0xc] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x78);
    __s[0x11] = *(undefined8 *)(param_3 + 0x70);
    __s[0x12] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x88);
    __s[0x13] = *(undefined8 *)(param_3 + 0x80);
    __s[0x14] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x98);
    __s[0x15] = *(undefined8 *)(param_3 + 0x90);
    __s[0x16] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xa8);
    __s[0x17] = *(undefined8 *)(param_3 + 0xa0);
    __s[0x18] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xd8);
    __s[0x1d] = *(undefined8 *)(param_3 + 0xd0);
    __s[0x1e] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xe8);
    __s[0x1f] = *(undefined8 *)(param_3 + 0xe0);
    __s[0x20] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0xf8);
    __s[0x21] = *(undefined8 *)(param_3 + 0xf0);
    __s[0x22] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x108);
    __s[0x23] = *(undefined8 *)(param_3 + 0x100);
    __s[0x24] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x138);
    __s[0x29] = *(undefined8 *)(param_3 + 0x130);
    __s[0x2a] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x148);
    __s[0x2b] = *(undefined8 *)(param_3 + 0x140);
    __s[0x2c] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x158);
    __s[0x2d] = *(undefined8 *)(param_3 + 0x150);
    __s[0x2e] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x168);
    __s[0x2f] = *(undefined8 *)(param_3 + 0x160);
    __s[0x30] = uVar1;
    *(undefined4 *)(__s + 0x5e) = *(undefined4 *)(param_3 + 0x2d8);
    uVar1 = *(undefined8 *)(param_3 + 600);
    __s[0x4d] = *(undefined8 *)(param_3 + 0x250);
    __s[0x4e] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x268);
    __s[0x4f] = *(undefined8 *)(param_3 + 0x260);
    __s[0x50] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x278);
    __s[0x51] = *(undefined8 *)(param_3 + 0x270);
    __s[0x52] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x288);
    __s[0x53] = *(undefined8 *)(param_3 + 0x280);
    __s[0x54] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x198);
    __s[0x35] = *(undefined8 *)(param_3 + 400);
    __s[0x36] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x1a8);
    __s[0x37] = *(undefined8 *)(param_3 + 0x1a0);
    __s[0x38] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x1b8);
    __s[0x39] = *(undefined8 *)(param_3 + 0x1b0);
    __s[0x3a] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x1c8);
    __s[0x3b] = *(undefined8 *)(param_3 + 0x1c0);
    __s[0x3c] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x1f8);
    __s[0x41] = *(undefined8 *)(param_3 + 0x1f0);
    __s[0x42] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x208);
    __s[0x43] = *(undefined8 *)(param_3 + 0x200);
    __s[0x44] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x218);
    __s[0x45] = *(undefined8 *)(param_3 + 0x210);
    __s[0x46] = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x228);
    __s[0x47] = *(undefined8 *)(param_3 + 0x220);
    __s[0x48] = uVar1;
    *(undefined4 *)((long)__s + 0x2f4) = *(undefined4 *)(param_3 + 0x2dc);
    *(undefined4 *)(__s + 0x5f) = *(undefined4 *)(param_3 + 0x2e0);
    *(undefined4 *)((long)__s + 0x2fc) = *(undefined4 *)(param_3 + 0x2e4);
    *(undefined4 *)(__s + 0x60) = 0;
    *(undefined4 *)((long)__s + 0x304) = 0;
    *(int *)(__s + 0x61) = *(int *)(param_3 + 0x2dc) + -1;
    *(int *)((long)__s + 0x30c) = *(int *)(param_3 + 0x2e0) + -1;
    *(undefined4 *)(__s + 99) = *(undefined4 *)(param_3 + 0x300);
    __s[100] = *(undefined8 *)(param_3 + 0x308);
    FUN_0033d2a0(__s + 0x57);
    iVar2 = FUN_00350480(__s,param_3);
    if (iVar2 == 0) {
      if (__s[0x33] != 0) {
        *(uint *)(__s + 0x62) = *(uint *)(__s + 0x62) | 0x1000000;
      }
      if (__s[0x3f] == 0) {
        return __s;
      }
      *(uint *)(__s + 0x62) = *(uint *)(__s + 0x62) | 0xff0000;
    }
    else {
      FUN_00350100(__s);
      __s = (undefined8 *)0x0;
    }
  }
  return __s;
}

