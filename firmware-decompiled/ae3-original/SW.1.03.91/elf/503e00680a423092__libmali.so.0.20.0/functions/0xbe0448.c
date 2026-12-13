// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00be0448
// address: 0xbe0448
// body: available
// range: 0xbe0448-0xbe06cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00be0448(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 )

{
  void *__src;
  void *pvVar1;
  ulong __n;
  undefined1 *__src_00;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n_00;
  undefined8 uVar9;
  undefined1 *local_58;
  uint local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_2 + 0x18) == 2) {
    cVar2 = *(char *)(*(long *)(param_2 + 0x20) + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(*(long *)(param_2 + 0x20) + 0x10) + 8);
    }
    if ((cVar2 == '\v') && (*(short *)(param_3 + 0x18) == 7)) {
      if (*(long *)(param_3 + 0x28) == 2) {
        lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 8);
      }
      else {
        local_58 = auStack_48;
        __src = (void *)(*(long *)(param_3 + 0x20) + 8);
        pvVar1 = (void *)(*(long *)(param_3 + 0x20) + *(long *)(param_3 + 0x28) * 8);
        __n_00 = (long)pvVar1 - (long)__src;
        uVar7 = (long)__n_00 >> 3;
        local_50 = 0;
        local_4c = 3;
        if (uVar7 < 4) {
          uVar6 = 0;
          lVar5 = 0;
        }
        else {
          FUN_00ffe354(&local_58,local_58,uVar7,8);
          uVar6 = (ulong)local_50;
          lVar5 = uVar6 << 3;
        }
        if (__src != pvVar1) {
          memcpy(local_58 + lVar5,__src,__n_00);
          uVar6 = (ulong)local_50;
        }
        __src_00 = local_58;
        __n = (uVar6 + uVar7) * 8 & 0x7fffffff8;
        local_30 = auStack_20;
        uVar8 = (long)__n >> 3;
        local_50 = (uint)(uVar6 + uVar7);
        local_28 = 0;
        local_24 = 4;
        uVar9 = *(undefined8 *)(param_3 + 0x30);
        if (uVar8 < 5) {
          lVar5 = 0;
        }
        else {
          FUN_00ffe354(&local_30,local_30,uVar8,8);
          lVar5 = (ulong)local_28 << 3;
        }
        if (__n != 0) {
          memcpy(local_30 + lVar5,__src_00,__n);
        }
        local_28 = local_28 + (int)uVar8;
        lVar5 = FUN_00e01984(param_5,&local_30,uVar9,0);
        if (local_30 != auStack_20) {
          free(local_30);
        }
        if (local_58 != auStack_48) {
          free(local_58);
        }
      }
      if (*(short *)(lVar5 + 0x18) == 0) {
        iVar3 = FUN_00f04d88(*(undefined8 *)(param_2 + 0x20));
        FUN_00de26a4(lVar5);
        iVar4 = FUN_00f04d88();
        if (iVar3 == iVar4) {
          uVar9 = FUN_00de26a4(**(undefined8 **)(param_3 + 0x20));
          cVar2 = FUN_00e3b800(param_1,3,uVar9);
          if (cVar2 == '\0') {
            uVar9 = FUN_00de26a4(**(undefined8 **)(param_3 + 0x20));
            cVar2 = FUN_00e3b828(param_1,3,uVar9);
            if (cVar2 == '\0') {
              return '\0';
            }
          }
          if ((*(short *)(**(long **)(param_3 + 0x20) + 0x18) != 0) &&
             (cVar2 = FUN_00df2e34(param_5,**(long **)(param_3 + 0x20),param_4), cVar2 != '\0')) {
            return cVar2;
          }
        }
      }
    }
  }
  return '\0';
}

