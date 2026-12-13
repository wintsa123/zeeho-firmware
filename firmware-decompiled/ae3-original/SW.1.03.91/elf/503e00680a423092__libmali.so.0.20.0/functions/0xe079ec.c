// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00e079ec
// address: 0xe079ec
// body: available
// range: 0xe079ec-0xe07ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e079ec(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  void *__dest;
  short sVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *pvVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  size_t sVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  FUN_00df63ac(param_2,param_1[5],param_1[4]);
  plVar14 = (long *)*param_2;
  puVar16 = (undefined8 *)*plVar14;
  if (*(short *)(puVar16 + 3) == 0) {
    lVar13 = plVar14[1];
    sVar2 = *(short *)(lVar13 + 0x18);
    while (sVar2 == 0) {
      uVar10 = FUN_00ec4f80(*param_1);
      lVar17 = puVar16[4];
      lVar13 = *(long *)(lVar13 + 0x20) + 0x18;
      iVar7 = FUN_00fd9598(lVar17 + 0x18,lVar13);
      lVar17 = lVar17 + 0x18;
      if (iVar7 < 1) {
        lVar17 = lVar13;
      }
      uVar10 = FUN_00e954ac(uVar10,lVar17);
      puVar16 = (undefined8 *)*param_2;
      uVar10 = FUN_00de9978(param_1,uVar10);
      *puVar16 = uVar10;
      uVar12 = *(uint *)(param_2 + 1);
      plVar14 = (long *)*param_2;
      sVar15 = (long)plVar14 + ((ulong)uVar12 * 8 - (long)(plVar14 + 2));
      if ((long)sVar15 >> 3 != 0) {
        memmove(plVar14 + 1,plVar14 + 2,sVar15);
        plVar14 = (long *)*param_2;
        uVar12 = *(uint *)(param_2 + 1);
      }
      *(uint *)(param_2 + 1) = uVar12 - 1;
      if (uVar12 - 1 == 1) {
        return (undefined8 *)*plVar14;
      }
      lVar13 = plVar14[1];
      puVar16 = (undefined8 *)*plVar14;
      sVar2 = *(short *)(lVar13 + 0x18);
    }
    lVar13 = puVar16[4];
    uVar12 = *(uint *)(lVar13 + 0x20);
    if (uVar12 < 0x41) {
      if (*(ulong *)(lVar13 + 0x18) != 0) {
        bVar4 = *(ulong *)(lVar13 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar12) & 0x3f);
        goto LAB_00e07c80;
      }
LAB_00e07de0:
      FUN_00be44b0(param_2,plVar14);
      uVar9 = 0;
    }
    else {
      uVar8 = FUN_00fd9f6c(lVar13 + 0x18);
      if (uVar12 == uVar8) goto LAB_00e07de0;
      uVar8 = FUN_00fda17c(lVar13 + 0x18);
      bVar4 = uVar12 == uVar8;
LAB_00e07c80:
      if (bVar4) {
        return puVar16;
      }
      uVar9 = 1;
    }
    uVar12 = *(uint *)(param_2 + 1);
    if (uVar12 == 1) goto LAB_00e07c94;
  }
  else {
    uVar12 = *(uint *)(param_2 + 1);
    uVar9 = 0;
  }
  if ((uint)uVar9 < uVar12) {
    lVar13 = *param_2;
    lVar17 = *(long *)(lVar13 + uVar9 * 8);
    uVar3 = *(ushort *)(lVar17 + 0x18);
    while (uVar3 < 8) {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar8;
      if (uVar12 <= uVar8) goto LAB_00e07a38;
      lVar17 = *(long *)(lVar13 + (ulong)uVar8 * 8);
      uVar3 = *(ushort *)(lVar17 + 0x18);
    }
    if (uVar3 == 8) {
      do {
        FUN_00be44b0(param_2,lVar13 + uVar9 * 8);
        FUN_00be3d2c(param_2,*(long *)(lVar17 + 0x20),
                     *(long *)(lVar17 + 0x20) + *(long *)(lVar17 + 0x28) * 8);
        lVar13 = *param_2;
        lVar17 = *(long *)(lVar13 + uVar9 * 8);
      } while (*(short *)(lVar17 + 0x18) == 8);
      puVar16 = (undefined8 *)FUN_00e07ea8(param_1,param_2);
      return puVar16;
    }
  }
LAB_00e07a38:
  uVar8 = uVar12 - 1;
  if (uVar8 != 0) {
    uVar12 = 0;
    do {
      while( true ) {
        lVar13 = *param_2;
        uVar1 = uVar12 + 1;
        lVar17 = (ulong)uVar12 * 8;
        if (*(long *)(lVar13 + (ulong)uVar12 * 8) != *(long *)(lVar13 + (ulong)uVar1 * 8)) break;
LAB_00e07a4c:
        pvVar11 = (void *)(lVar13 + lVar17 + 0x10);
        __dest = (void *)(lVar13 + lVar17 + 8);
        sVar15 = (lVar13 + (ulong)*(uint *)(param_2 + 1) * 8) - (long)pvVar11;
        if ((long)sVar15 >> 3 != 0) {
          memmove(__dest,pvVar11,sVar15);
          lVar13 = *param_2;
        }
        *(int *)(param_2 + 1) = (int)((long)((long)__dest + (sVar15 - lVar13)) >> 3);
LAB_00e07a84:
        uVar8 = uVar8 - 1;
        if (uVar8 == uVar12) goto LAB_00e07aec;
      }
      cVar5 = FUN_00e07760(param_1,0x23);
      if (cVar5 != '\0') {
        lVar13 = *param_2;
        goto LAB_00e07a4c;
      }
      cVar5 = FUN_00e07760(param_1,0x25,*(undefined8 *)(*param_2 + (ulong)uVar12 * 8),
                           *(undefined8 *)(*param_2 + (ulong)uVar1 * 8));
      if (cVar5 != '\0') {
        FUN_00de5628(param_2,*param_2 + lVar17,*param_2 + lVar17 + 8);
        goto LAB_00e07a84;
      }
      uVar12 = uVar1;
    } while (uVar8 != uVar1);
LAB_00e07aec:
    uVar12 = *(uint *)(param_2 + 1);
  }
  if (uVar12 != 1) {
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 0x20;
    FUN_00fec53c(&local_90,8);
    lVar13 = param_2[1];
    if ((int)lVar13 != 0) {
      lVar17 = 0;
      do {
        puVar16 = (undefined8 *)(*param_2 + lVar17);
        lVar17 = lVar17 + 8;
        FUN_00fec494(&local_90,*puVar16);
      } while (lVar17 != ((ulong)((int)lVar13 - 1) + 1) * 8);
    }
    puVar16 = (undefined8 *)FUN_00fed10c(param_1 + 0x53,&local_90);
    if (puVar16 == (undefined8 *)0x0) {
      puVar16 = param_1 + 0x59;
      pvVar11 = (void *)FUN_005c90c4(puVar16,(ulong)*(uint *)(param_2 + 1) << 3,8);
      if ((ulong)*(uint *)(param_2 + 1) != 0) {
        memmove(pvVar11,(void *)*param_2,(ulong)*(uint *)(param_2 + 1) << 3);
      }
      auVar18 = FUN_00feca10(&local_90,puVar16);
      uVar12 = *(uint *)(param_2 + 1);
      puVar16 = (undefined8 *)FUN_00de9784(0x30,puVar16);
      uVar6 = FUN_00de145c(pvVar11,(ulong)uVar12);
      *puVar16 = 0;
      *(undefined2 *)((long)puVar16 + 0x1a) = uVar6;
      *(undefined2 *)(puVar16 + 3) = 8;
      puVar16[1] = auVar18._0_8_;
      *(undefined2 *)((long)puVar16 + 0x1c) = 6;
      puVar16[2] = auVar18._8_8_;
      puVar16[4] = pvVar11;
      puVar16[5] = (ulong)uVar12;
      FUN_00fecf2c(param_1 + 0x53,puVar16,0);
      FUN_00df3a94(param_1,puVar16);
    }
    if (local_90 == auStack_80) {
      return puVar16;
    }
    free(local_90);
    return puVar16;
  }
LAB_00e07c94:
  return *(undefined8 **)*param_2;
}

