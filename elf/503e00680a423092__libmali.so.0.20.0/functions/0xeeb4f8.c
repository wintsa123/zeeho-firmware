// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00eeb4f8
// address: 0xeeb4f8
// body: available
// range: 0xeeb4f8-0xeeba2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00eeb4f8(long param_1,long param_2)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined1 *__ptr;
  void *__ptr_00;
  uint uVar11;
  size_t __n;
  byte bVar12;
  undefined1 auVar13 [16];
  char *local_68;
  uint local_60;
  int local_5c;
  void *local_48;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_28 [2];
  long *local_18;
  long local_10;
  undefined8 local_8;
  
  cVar2 = FUN_00ec8d54(param_2);
  bVar12 = 0;
  if (cVar2 == '\0') {
    puVar6 = *(undefined8 **)(param_2 + 0x28);
    plVar7 = *(long **)(*(long *)(param_1 + 0x30) + 0x10);
    plVar10 = *(long **)(*(long *)(param_1 + 0x30) + 8);
    if (((((plVar7 != plVar10) &&
          (*(long *)(param_1 + 200) = plVar7[-1] + 0xd8, plVar10 != plVar7 + -1)) &&
         (*(long *)(param_1 + 0xd0) = plVar7[-2] + 0xd8, plVar10 != plVar7 + -2)) &&
        ((*(long *)(param_1 + 0xd8) = plVar7[-3] + 0xd8, plVar10 != plVar7 + -3 &&
         (*(long *)(param_1 + 0xe0) = plVar7[-4] + 0xd8, plVar10 != plVar7 + -4)))) &&
       ((*(long *)(param_1 + 0xe8) = plVar7[-5] + 0xd8, plVar10 != plVar7 + -5 &&
        (*(long *)(param_1 + 0xf0) = plVar7[-6] + 0xd8, plVar10 != plVar7 + -6)))) {
      *(long *)(param_1 + 0xf8) = plVar7[-7] + 0xd8;
    }
    FUN_00ec4f80(param_2);
    FUN_00ed90f4();
    lVar8 = FUN_00efcee8(param_2,"function_metadata",0x11);
    if (((lVar8 == 0) ||
        (lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10), lVar8 == 0))
       || (lVar8 = *(long *)(lVar8 + 0x78), lVar8 == 0)) {
      __n = 0;
      local_68 = "";
    }
    else {
      __n = (size_t)*(uint *)(lVar8 + 0x30);
      local_68 = *(char **)(lVar8 + 0x38);
    }
    local_34 = 0x10;
    local_48 = (void *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_60 = 0;
    plVar7 = (long *)FUN_00edb344(*puVar6);
    cVar2 = (**(code **)(*plVar7 + 0x18))(plVar7,"size-info",9);
    if (cVar2 != '\0') {
      local_5c = FUN_00ee6224(param_1 + 0x28,puVar6,&local_48);
      local_60 = FUN_00ec4f8c(param_2);
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      bVar12 = 0;
    }
    else {
      uVar11 = 0;
      bVar12 = 0;
      lVar8 = param_1 + 0x28;
      do {
        while (plVar7 = *(long **)(*(long *)(param_1 + 0x38) + (ulong)uVar11 * 8), __n != 0) {
          auVar13 = (**(code **)(*plVar7 + 0x10))(plVar7);
          if ((auVar13._8_8_ == __n) && (iVar5 = memcmp(auVar13._0_8_,local_68,__n), iVar5 == 0)) {
            local_68 = (char *)0x0;
            __n = 0;
          }
          uVar11 = uVar11 + 1;
          if (*(uint *)(param_1 + 0x40) <= uVar11) goto LAB_00eeb7ec;
        }
        auVar13 = FUN_00f0c9c8(param_2);
        FUN_00ee4604(lVar8,plVar7,4,auVar13._0_8_,auVar13._8_8_);
        if (3 < DAT_013f9998) {
          FUN_00ee96c4(lVar8,plVar7);
        }
        FUN_00ee8a48(lVar8,plVar7);
        FUN_00ff8898(local_28);
        local_28[0] = &PTR_LAB_01395180;
        local_8 = 0;
        local_18 = plVar7;
        local_10 = param_2;
        lVar9 = FUN_00f02ce8(plVar7);
        if (lVar9 == 0) {
          bVar3 = (**(code **)(*plVar7 + 0x88))(plVar7,param_2);
          if ((cVar2 == '\0') || (uVar4 = FUN_00ec4f8c(param_2), uVar4 == local_60))
          goto LAB_00eeb77c;
          FUN_00ee6700(lVar8,plVar7,puVar6,(ulong)uVar4 - (ulong)local_60,local_5c,&local_48,param_2
                      );
          local_28[0] = &PTR_LAB_01395180;
          FUN_00ff88d4(local_28);
          local_5c = local_5c + (int)((ulong)uVar4 - (ulong)local_60);
          local_60 = uVar4;
        }
        else {
          FUN_010086d0();
          bVar3 = (**(code **)(*plVar7 + 0x88))(plVar7,param_2);
          if (cVar2 != '\0') {
            uVar4 = FUN_00ec4f8c(param_2);
            if (uVar4 != local_60) {
              uVar1 = (ulong)local_60;
              FUN_00ee6700(lVar8,plVar7,puVar6,uVar4 - uVar1,local_5c,&local_48,param_2);
              local_60 = uVar4;
              local_5c = local_5c + (int)(uVar4 - uVar1);
            }
          }
          FUN_01008760(lVar9);
LAB_00eeb77c:
          local_28[0] = &PTR_LAB_01395180;
          FUN_00ff88d4(local_28);
        }
        bVar12 = bVar3 | bVar12;
        if (bVar3 != 0) {
          auVar13 = FUN_00f0c9c8(param_2);
          FUN_00ee5284(lVar8,plVar7,1,4,auVar13._0_8_,auVar13._8_8_);
        }
        if ((3 < DAT_013f9998) && (FUN_00ee97cc(lVar8,plVar7), 3 < DAT_013f9998)) {
          FUN_00ee98d4(lVar8,plVar7);
        }
        uVar11 = uVar11 + 1;
        FUN_00ee83d0(lVar8,plVar7);
        FUN_00eea244(lVar8,plVar7);
        auVar13 = FUN_00f0c9c8(param_2);
        FUN_00ee91c8(lVar8,plVar7,auVar13._0_8_,auVar13._8_8_,4);
      } while (uVar11 < *(uint *)(param_1 + 0x40));
    }
LAB_00eeb7ec:
    if ((local_3c == 0) || (local_40 == 0)) {
      free(local_48);
    }
    else {
      uVar11 = local_40 - 1;
      lVar8 = 0;
      __ptr_00 = local_48;
      do {
        __ptr = *(undefined1 **)((long)__ptr_00 + lVar8);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
          __ptr_00 = local_48;
        }
        lVar8 = lVar8 + 8;
      } while (lVar8 != ((ulong)uVar11 + 1) * 8);
      free(__ptr_00);
    }
  }
  return bVar12;
}

