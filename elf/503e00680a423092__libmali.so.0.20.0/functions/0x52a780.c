// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0052a780
// address: 0x52a780
// body: available
// range: 0x52a780-0x52a9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0052a780(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *__src;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  plVar5 = (long *)*param_5;
  iVar1 = **(int **)(param_3 + 0x118);
  *param_5 = 0;
  if (plVar5 != (long *)0x0) {
    do {
      __src = (void *)plVar5[1];
      iVar2 = *(int *)((long)__src + 0xc);
      if (((iVar2 - 6U & 0xfffffffd) == 0) || (iVar2 == 0x11)) {
        __dest = __src;
        if (((*(byte *)((long)__src + 0x138) >> 5 & 1) != 0) &&
           (1 < *(int *)((long)__src + 0x134) - 0x46U)) {
          local_50 = *(undefined8 *)((long)__src + 0x28);
          uStack_48 = *(undefined8 *)((long)__src + 0x30);
          local_40 = *(undefined8 *)((long)__src + 0x38);
          uStack_38 = *(undefined8 *)((long)__src + 0x40);
          local_30 = *(undefined8 *)((long)__src + 0x48);
          uStack_28 = *(undefined8 *)((long)__src + 0x50);
          local_20 = *(undefined8 *)((long)__src + 0x58);
          uStack_18 = *(undefined8 *)((long)__src + 0x60);
          local_10 = *(undefined8 *)((long)__src + 0x68);
          __dest = (void *)FUN_00514660(param_1,*(undefined8 *)((long)__src + 0x10),
                                        *(undefined8 *)((long)__src + 0x18),
                                        *(undefined8 *)((long)__src + 0x20),&local_50,
                                        *(byte *)((long)__src + 0x138) & 0x1f,iVar2,
                                        *(int *)((long)__src + 0x134),0);
          if (__dest == (void *)0x0) {
            return 0;
          }
          memcpy(__dest,__src,0x140);
          *(undefined4 *)((long)__src + 0xc) = 0;
          *(undefined4 *)((long)__src + 0x134) = 0;
          *(byte *)((long)__src + 0x138) = *(byte *)((long)__src + 0x138) & 0xe0 | 4;
          plVar5[1] = (long)__dest;
          lVar3 = FUN_003d5480(param_1,0x10);
          if (lVar3 == 0) {
            return 0;
          }
          *(void **)(lVar3 + 8) = __src;
          FUN_003d54a0(param_3 + 0x48,lVar3);
          lVar3 = FUN_003f58e0(param_1,__dest,0);
          if (lVar3 == 0) {
            return 0;
          }
          *(undefined8 *)(lVar3 + 8) = *(undefined8 *)((long)__dest + 0x20);
          iVar2 = FUN_003f4d00(param_2,*(undefined8 *)(param_3 + 0x108),lVar3,param_1);
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = FUN_00513fc0(*(undefined8 *)(*(long *)(param_3 + 0x108) + 0x30),
                               *(undefined8 *)((long)__dest + 0x10),
                               *(undefined8 *)((long)__dest + 0x18),__dest);
          if (iVar2 == 0) {
            return 0;
          }
          if ((iVar1 != 7) || (1 < *(int *)((long)__dest + 0x134) - 0x3aU)) {
            lVar3 = FUN_003f5140(param_1,__src);
            if (lVar3 == 0) {
              return 0;
            }
            *(undefined8 *)(lVar3 + 8) = *(undefined8 *)((long)__src + 0x20);
            lVar4 = FUN_003f5140(param_1,__dest);
            if (lVar4 == 0) {
              return 0;
            }
            *(undefined8 *)(lVar4 + 8) = *(undefined8 *)((long)__src + 0x20);
            lVar3 = FUN_003f4f60(param_1,lVar4,0x3d,lVar3);
            if (lVar3 == 0) {
              return 0;
            }
            *(undefined8 *)(lVar3 + 8) = *(undefined8 *)((long)__src + 0x20);
            iVar2 = FUN_003f4c20(param_2,param_4,lVar3,param_1);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
        lVar3 = FUN_003d5480(param_1,0x10);
        if (lVar3 == 0) {
          return 0;
        }
        *(void **)(lVar3 + 8) = __dest;
        FUN_003d54a0(param_5,lVar3);
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 1;
}

