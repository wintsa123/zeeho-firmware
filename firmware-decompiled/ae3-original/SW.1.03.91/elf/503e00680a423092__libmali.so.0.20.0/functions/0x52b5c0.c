// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0052b5c0
// address: 0x52b5c0
// body: available
// range: 0x52b5c0-0x52b987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0052b5c0(undefined8 param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  void *__src;
  ushort *puVar9;
  void *__dest;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  uVar7 = *(uint *)(param_4 + 0x14);
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      while ((puVar9 = *(ushort **)(*(long *)(param_4 + 0x18) + (ulong)uVar8 * 8),
             puVar9 == (ushort *)0x0 || ((*puVar9 & 0x1ff) != 0x61))) {
LAB_0052b604:
        uVar8 = uVar8 + 1;
        if (uVar7 <= uVar8) goto LAB_0052b6a0;
      }
      lVar5 = **(long **)(puVar9 + 0xc);
      if (lVar5 == 0) {
        if ((((**(int **)(puVar9 + 4) != 0x2d) && (**(int **)(puVar9 + 4) != 0xc)) ||
            (lVar5 = *(long *)(puVar9 + 0x18), **(int **)(param_3 + 0x118) != 1)) ||
           ((uVar1 = *(uint *)(lVar5 + 100) & 0xfff8000, uVar1 != 0x100000 && (uVar1 != 0x20000))))
        goto LAB_0052b604;
        cVar2 = FUN_003d4a40(param_6,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18));
        if (cVar2 == '\0') {
          lVar5 = FUN_003f5140(param_1,*(undefined8 *)(puVar9 + 0x18));
          if (lVar5 == 0) {
            return false;
          }
          FUN_003f5c00(lVar5,puVar9);
          lVar6 = FUN_0052b3c0(param_1,param_2,*(undefined8 *)(puVar9 + 4),puVar9,0);
          if (lVar6 == 0) {
            return false;
          }
          lVar5 = FUN_003f4f60(param_1,lVar5,0x3d,lVar6);
          if (lVar5 == 0) {
            return false;
          }
          goto LAB_0052b670;
        }
      }
      else {
        lVar6 = FUN_003f5140(param_1,*(undefined8 *)(puVar9 + 0x18));
        if (lVar6 == 0) {
          return false;
        }
        FUN_003f5c00(lVar6,puVar9);
        lVar5 = FUN_003f4f60(param_1,lVar6,0x3d,lVar5);
        if (lVar5 == 0) {
          return false;
        }
LAB_0052b670:
        FUN_003f5c00(lVar5,puVar9);
        iVar3 = FUN_003f4c20(param_2,param_5,lVar5,param_1);
        if (iVar3 == 0) {
          return false;
        }
      }
      uVar7 = *(uint *)(param_4 + 0x14);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
LAB_0052b6a0:
  if (**(int **)(param_3 + 0x118) == 2) {
    for (plVar4 = *(long **)(param_3 + 0x20); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      __src = (void *)plVar4[1];
      if (((*(uint *)((long)__src + 100) & 0xfff8000) == 0x1000000) &&
         ((*(byte *)((long)__src + 0x13a) & 1) != 0)) {
        plVar4 = *(long **)(param_3 + 0x68);
        if (plVar4 == (long *)0x0) goto LAB_0052b818;
        __dest = (void *)plVar4[1];
        if ((*(uint *)((long)__dest + 100) & 0xfff8000) == 0x1000000) goto LAB_0052b90c;
        goto LAB_0052b810;
      }
    }
  }
  return true;
LAB_0052b818:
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
                                *(byte *)((long)__src + 0x138) & 0x1f,
                                *(undefined4 *)((long)__src + 0xc),
                                *(undefined4 *)((long)__src + 0x134),0);
  if (__dest == (void *)0x0) {
    return false;
  }
  memcpy(__dest,__src,0x140);
  *(undefined4 *)((long)__dest + 0x134) = 0;
  *(undefined4 *)((long)__dest + 0xc) = 0x19;
  *(byte *)((long)__dest + 0x138) = *(byte *)((long)__dest + 0x138) & 0xe0 | 4;
  lVar5 = FUN_003d5480(param_1,0x10);
  if (lVar5 == 0) {
    return false;
  }
  *(void **)(lVar5 + 8) = __dest;
  FUN_003d54a0(param_3 + 0x68,lVar5);
  lVar5 = FUN_003f58e0(param_1,__dest,0);
  if (lVar5 == 0) {
    return false;
  }
  *(undefined8 *)(lVar5 + 8) = *(undefined8 *)((long)__dest + 0x20);
  iVar3 = FUN_003f4d00(param_2,*(undefined8 *)(param_3 + 0x108),lVar5,param_1);
  if (iVar3 == 0) {
    return false;
  }
  iVar3 = FUN_00513fc0(*(undefined8 *)(*(long *)(param_3 + 0x108) + 0x30),
                       *(undefined8 *)((long)__dest + 0x10),*(undefined8 *)((long)__dest + 0x18),
                       __dest);
  if (iVar3 == 0) {
    return false;
  }
  goto LAB_0052b90c;
  while (__dest = (void *)plVar4[1], (*(uint *)((long)__dest + 100) & 0xfff8000) != 0x1000000) {
LAB_0052b810:
    plVar4 = (long *)*plVar4;
    if (plVar4 == (long *)0x0) goto LAB_0052b818;
  }
LAB_0052b90c:
  lVar5 = FUN_003f5140(param_1,__dest);
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 8) = *(undefined8 *)((long)__dest + 0x20);
    lVar6 = FUN_003f5140(param_1,__src);
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 8) = *(undefined8 *)((long)__src + 0x20);
      lVar5 = FUN_003f4f60(param_1,lVar6,0x3d,lVar5);
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 8) = *(undefined8 *)((long)__dest + 0x20);
        iVar3 = FUN_003f4c20(param_2,param_5,lVar5,param_1);
        return iVar3 != 0;
      }
    }
  }
  return false;
}

