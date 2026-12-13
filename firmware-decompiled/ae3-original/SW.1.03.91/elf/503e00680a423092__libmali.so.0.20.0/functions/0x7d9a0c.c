// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007d9a0c
// address: 0x7d9a0c
// body: available
// range: 0x7d9a0c-0x7d9c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007d9a0c(long param_1,char *param_2,undefined1 param_3,undefined8 param_4)

{
  size_t __n;
  ulong uVar1;
  size_t *psVar2;
  size_t *__dest;
  long *plVar4;
  long *plVar3;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_8;
  
  if (param_2 == (char *)0x0) {
    __n = 0;
  }
  else {
    __n = strlen(param_2);
  }
  uVar1 = FUN_010054c4(param_1 + 0x300,param_2,__n);
  lVar8 = *(long *)(param_1 + 0x300);
  lVar6 = *(long *)(lVar8 + (uVar1 & 0xffffffff) * 8);
  if ((lVar6 == 0) || (lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + -1;
    }
    psVar2 = malloc(__n + 0x11);
    if (psVar2 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar2 = __n;
      psVar2[1] = 0;
    }
    __dest = psVar2 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,param_2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar8 + (uVar1 & 0xffffffff) * 8) = psVar2;
    *(int *)(param_1 + 0x30c) = *(int *)(param_1 + 0x30c) + 1;
    uVar1 = FUN_01005994(param_1 + 0x300,uVar1 & 0xffffffff);
    lVar6 = *(long *)(*(long *)(param_1 + 0x300) + (uVar1 & 0xffffffff) * 8);
    if ((lVar6 == 0) || (lVar6 == -8)) {
      plVar3 = (long *)(*(long *)(param_1 + 0x300) + (uVar1 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar4 = plVar3 + 1;
          lVar6 = *plVar3;
          plVar3 = plVar4;
        } while (lVar6 == 0);
      } while (lVar6 == -8);
      uVar1 = *(ulong *)(lVar6 + 8);
      goto joined_r0x007d9b28;
    }
  }
  uVar1 = *(ulong *)(lVar6 + 8);
joined_r0x007d9b28:
  if (uVar1 == 0) {
    puVar7 = *(undefined8 **)(param_1 + 200);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar7;
    }
    local_8 = 0;
    uVar5 = FUN_007d7150(param_3,param_4);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *(undefined2 *)((long)puVar7 + 0x3a) = 1;
    *(undefined2 *)(puVar7 + 3) = 0x11;
    *(undefined4 *)((long)puVar7 + 0x1c) = 0xffffffff;
    puVar7[4] = 0;
    puVar7[5] = uVar5;
    puVar7[6] = 0;
    *(undefined2 *)(puVar7 + 7) = 0;
    *(undefined4 *)((long)puVar7 + 0x3c) = 0;
    puVar7[8] = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,puVar7 + 8);
    }
    *(undefined1 *)(puVar7 + 9) = 0;
    *(undefined2 *)((long)puVar7 + 0x1a) = 0;
    puVar7[10] = param_2;
    *(byte *)((long)puVar7 + 0x49) = *(byte *)((long)puVar7 + 0x49) & 0xf0;
    *(undefined1 *)(puVar7 + 0xb) = 0;
    *(undefined8 **)(lVar6 + 8) = puVar7;
    lVar8 = *(long *)(param_1 + 0xb8);
    puVar7[2] = (long *)(param_1 + 0xb8);
    puVar7[1] = lVar8;
    *(undefined8 **)(lVar8 + 8) = puVar7 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar7 + 1;
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar1;
  return auVar9;
}

