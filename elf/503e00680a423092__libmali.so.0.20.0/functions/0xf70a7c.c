// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f70a7c
// address: 0xf70a7c
// body: available
// range: 0xf70a7c-0xf70f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f70a7c(long param_1,void *param_2,ulong param_3,char param_4,char param_5)

{
  uint uVar1;
  undefined **__src;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  size_t *psVar6;
  size_t *__dest;
  undefined8 uVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  ulong *__dest_00;
  long *plVar10;
  size_t __n;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined1 *local_128;
  uint local_120;
  uint local_11c;
  undefined1 auStack_118 [128];
  undefined **local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 **local_70;
  undefined1 local_8;
  
  if (param_5 == '\0') {
    if (*(char *)(param_1 + 0x4c2) != '\0') {
      __n = *(size_t *)(*(long *)(param_1 + 0x10) + 0x58);
      if ((__n <= param_3) && (param_5 = '\x01', __n != 0)) {
        iVar3 = memcmp(param_2,*(void **)(*(long *)(param_1 + 0x10) + 0x50),__n);
        param_5 = iVar3 == 0;
      }
    }
  }
  else if (*(char *)(param_1 + 0x4c3) == '\0') {
    uVar7 = FUN_00f6c50c(param_1,0,1);
    return uVar7;
  }
  local_120 = 0;
  puVar8 = auStack_118;
  local_11c = 0x80;
  local_128 = puVar8;
  if (param_3 < 0x81) {
    uVar11 = 0;
    if (param_3 == 0) goto LAB_00f70afc;
  }
  else {
    FUN_00ffe354(&local_128,puVar8,param_3,1);
    puVar8 = local_128 + local_120;
  }
  memcpy(puVar8,param_2,param_3);
  uVar11 = local_120;
LAB_00f70afc:
  uVar1 = (uint)param_3;
  local_120 = uVar11 + uVar1;
  uVar4 = FUN_010054c4(param_1 + 0x2f8,param_2,param_3);
  lVar14 = *(long *)(param_1 + 0x2f8);
  lVar12 = *(long *)(lVar14 + (uVar4 & 0xffffffff) * 8);
  if ((lVar12 == 0) || (lVar12 == -8)) {
    if (lVar12 == -8) {
      *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + -1;
    }
    puVar9 = malloc(param_3 + 0x11);
    if (puVar9 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *puVar9 = param_3;
      *(undefined4 *)(puVar9 + 1) = 0;
    }
    __dest_00 = puVar9 + 2;
    if (param_3 != 0) {
      __dest_00 = memcpy(__dest_00,param_2,param_3);
    }
    *(undefined1 *)((long)__dest_00 + param_3) = 0;
    *(ulong **)(lVar14 + (uVar4 & 0xffffffff) * 8) = puVar9;
    *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
    uVar4 = FUN_01005994(param_1 + 0x2f8,uVar4 & 0xffffffff);
    lVar12 = *(long *)(*(long *)(param_1 + 0x2f8) + (uVar4 & 0xffffffff) * 8);
    if ((lVar12 == 0) || (lVar12 == -8)) {
      plVar10 = (long *)(*(long *)(param_1 + 0x2f8) + (uVar4 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar13 = plVar10 + 1;
          lVar12 = *plVar10;
          plVar10 = plVar13;
        } while (lVar12 == 0);
      } while (lVar12 == -8);
    }
  }
  plVar10 = (long *)(param_1 + 0x2d8);
  if (param_4 == '\0') goto LAB_00f70c3c;
  uVar4 = (ulong)local_120;
  bVar2 = param_3 <= uVar4;
  if (!bVar2 || uVar4 == param_3) goto LAB_00f70bc8;
LAB_00f70b58:
  do {
    local_120 = uVar1;
    while( true ) {
      do {
        local_78 = 1;
        local_80 = 0;
        local_98 = &PTR_LAB_013968c0;
        local_88 = (undefined *)0x0;
        local_90 = 0;
        local_70 = &local_128;
        FUN_0101efd8(&local_98,0,0,0);
        iVar3 = *(int *)(lVar12 + 8);
        *(int *)(lVar12 + 8) = iVar3 + 1;
        FUN_0101f034(&local_98,iVar3);
        local_98 = (undefined **)&DAT_013b0710;
        FUN_0101eec8(&local_98);
LAB_00f70c3c:
        uVar11 = local_120;
        local_90 = 0x8000000000;
        local_98 = &local_88;
        if (local_120 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulong)local_120;
          if (uVar4 < 0x81) {
            uVar5 = uVar4;
          }
          else {
            FUN_00ffe354(&local_98,&local_88,uVar4,1);
            uVar5 = (ulong)local_120;
          }
          if (uVar5 != 0) {
            memcpy(local_98,local_128,uVar5);
          }
          local_90 = CONCAT44(local_90._4_4_,uVar11);
        }
        __src = local_98;
        local_8 = 1;
        uVar5 = FUN_010054c4(plVar10,local_98,uVar4);
        plVar13 = (long *)(*plVar10 + (uVar5 & 0xffffffff) * 8);
        lVar14 = *plVar13;
        if ((lVar14 == 0) || (lVar14 == -8)) {
          if (lVar14 == -8) {
            *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + -1;
          }
          psVar6 = (size_t *)FUN_005c90c4(*(undefined8 *)(param_1 + 0x2f0),uVar4 + 0x11,8);
          __dest = psVar6 + 2;
          *psVar6 = uVar4;
          *(undefined1 *)(psVar6 + 1) = 1;
          if (uVar4 != 0) {
            __dest = memcpy(__dest,__src,uVar4);
          }
          *(undefined1 *)((long)__dest + uVar4) = 0;
          *plVar13 = (long)psVar6;
          *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2e4) + 1;
          uVar4 = FUN_01005994(plVar10,uVar5 & 0xffffffff);
          plVar13 = (long *)(*(long *)(param_1 + 0x2d8) + (uVar4 & 0xffffffff) * 8);
          lVar12 = *(long *)(*(long *)(param_1 + 0x2d8) + (uVar4 & 0xffffffff) * 8);
          plVar10 = plVar13;
          if (lVar12 == 0) goto LAB_00f70d78;
          bVar2 = lVar12 == -8;
          goto LAB_00f70d08;
        }
        if (local_98 != &local_88) {
          free(local_98);
        }
        lVar14 = *plVar13;
        if (*(char *)(lVar14 + 8) == '\0') goto LAB_00f70d24;
        uVar4 = (ulong)local_120;
        bVar2 = param_3 <= uVar4;
        if (param_3 < uVar4) goto LAB_00f70b58;
LAB_00f70bc8:
      } while (bVar2);
      if (local_11c < param_3) {
        FUN_00ffe354(&local_128,auStack_118,param_3,1);
        uVar4 = (ulong)local_120;
      }
      puVar8 = local_128 + uVar4;
      if (puVar8 == local_128 + param_3) break;
      do {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != local_128 + param_3);
      local_120 = uVar1;
    }
  } while( true );
LAB_00f70d08:
  plVar10 = plVar13;
  if (!bVar2) {
    if (local_98 != &local_88) {
      free(local_98);
    }
    lVar14 = *plVar13;
LAB_00f70d24:
    *(undefined1 *)(lVar14 + 8) = 1;
    uVar7 = FUN_00f6c50c(param_1,*plVar13,param_5);
    if (local_128 != auStack_118) {
      free(local_128);
    }
    return uVar7;
  }
LAB_00f70d78:
  do {
    plVar13 = plVar10 + 1;
    bVar2 = *plVar13 == -8;
    if (*plVar13 != 0) break;
    plVar13 = plVar10 + 2;
    bVar2 = *plVar13 == -8;
    plVar10 = plVar13;
  } while (*plVar13 == 0);
  goto LAB_00f70d08;
}

