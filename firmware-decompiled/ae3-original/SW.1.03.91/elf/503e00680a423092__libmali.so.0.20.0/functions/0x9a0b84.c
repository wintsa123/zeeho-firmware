// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009a0b84
// address: 0x9a0b84
// body: available
// range: 0x9a0b84-0x9a11d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009a0b84(long param_1,long param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  code *pcVar12;
  undefined2 uVar13;
  long lVar14;
  ulong *puVar15;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  char *pcVar21;
  size_t sVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  undefined4 local_cc;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  ulong local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 auStack_50 [52];
  undefined4 local_1c;
  undefined8 local_8;
  
  lVar17 = param_1 + 0x58;
  sVar3 = *(short *)(*(long *)(param_2 + 8) + 0x20);
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x30;
  lVar14 = *(long *)(param_1 + 0x58);
  uVar13 = 5;
  if (sVar3 == 0) {
    uVar13 = 0x34;
  }
  lVar6 = (lVar14 + 0xfU & 0xfffffffffffffff0) - lVar14;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar14) < lVar6 + 0x30U) {
    uVar23 = *(uint *)(param_1 + 0x70);
    sVar22 = 0x40000000000;
    if (uVar23 >> 7 < 0x1e) {
      sVar22 = 0x1000L << ((ulong)(uVar23 >> 7) & 0x3f);
    }
    pvVar7 = malloc(sVar22);
    if (pvVar7 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar23 = *(uint *)(param_1 + 0x70);
    }
    local_68 = pvVar7;
    if (*(uint *)(param_1 + 0x74) <= uVar23) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar23 = *(uint *)(param_1 + 0x70);
    }
    puVar15 = (ulong *)((long)pvVar7 + 0xfU & 0xfffffffffffffff0);
    *(undefined ***)(*(long *)(param_1 + 0x68) + (ulong)uVar23 * 8) = local_68;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar7 + sVar22;
    *(ulong **)(param_1 + 0x58) = puVar15 + 6;
  }
  else {
    puVar15 = (ulong *)(lVar14 + lVar6);
    *(ulong **)(param_1 + 0x58) = puVar15 + 6;
  }
  puVar15[1] = 0;
  *puVar15 = (ulong)puVar15 | 4;
  *(undefined4 *)(puVar15 + 2) = 0;
  *(undefined4 *)(puVar15 + 3) = 0xffffffff;
  *(undefined4 *)((long)puVar15 + 0x14) = 0;
  *(undefined2 *)((long)puVar15 + 0x1c) = uVar13;
  *(undefined1 *)((long)puVar15 + 0x1e) = 0;
  puVar15[4] = 0;
  puVar15[5] = 0;
  FUN_00982018(param_1,*(undefined8 *)(param_2 + 8),puVar15);
  if (param_3 != '\0') {
    FUN_0099f4a4(param_1,param_2,puVar15);
    return puVar15;
  }
  uVar23 = *(uint *)(param_2 + 0x24);
  if (uVar23 != 0xffffffff) {
    uVar4 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    uVar13 = 0x17;
    if (uVar4 < 4) {
      uVar13 = 6;
    }
    local_68 = (undefined **)CONCAT26(uVar13,0x200000009);
    local_60 = (undefined1 *)(ulong)uVar23;
    FUN_0097e44c(puVar15 + 1,lVar17,&local_68);
    return puVar15;
  }
  lVar14 = *(long *)(param_2 + 0x28);
  if (lVar14 == 0) {
    if (*(int *)(param_2 + 0x38) != 0) {
      puVar8 = (undefined8 *)FUN_0099fae0(lVar17);
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      FUN_0097d18c(&local_68,*(undefined8 *)(param_1 + 0xc0),param_1,puVar8);
      auVar24 = FUN_00966a28(param_2);
      puVar19 = auVar24._0_8_;
      puVar1 = puVar19 + auVar24._8_8_ * 4;
      if (puVar1 != puVar19) {
        do {
          local_cc = 0;
          lVar17 = *(long *)(puVar19 + 2);
          pcVar12 = *(code **)(**(long **)(*(long *)(*(long *)(param_1 + 0xc0) + 0x90) + 0x10) +
                              0x30);
          if (pcVar12 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1000,0x9a0f78);
            (*pcVar12)();
          }
          plVar10 = (long *)(*pcVar12)();
          iVar5 = (**(code **)(*plVar10 + 0xb0))
                            (plVar10,*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x90),*puVar19,
                             &local_cc);
          FUN_0097a1d8(&local_68,lVar17);
          local_c8 = (undefined8 *)(long)iVar5;
          local_b0 = 0x800000002;
          local_a8 = 0x23;
          local_b0._0_4_ = 2;
          pvVar7 = *(void **)(lVar17 + 0x18);
          pvVar16 = *(void **)(lVar17 + 0x20);
          sVar22 = (long)pvVar16 - (long)pvVar7;
          uVar18 = (long)sVar22 >> 3;
          local_b8 = &local_a8;
          local_a0 = local_c8;
          if (6 < uVar18) {
            FUN_00ffe354(&local_b8,&local_a8,uVar18 + 2,8);
          }
          uVar11 = (ulong)(uint)local_b0;
          if (pvVar7 != pvVar16) {
            memcpy(local_b8 + uVar11,pvVar7,sVar22);
            uVar11 = local_b0 & 0xffffffff;
          }
          plVar10 = *(long **)(param_1 + 0xc0);
          local_b0 = CONCAT44(local_b0._4_4_,(int)(uVar11 + uVar18));
          local_c0 = local_b8 + (uVar11 + uVar18 & 0xffffffff);
          local_1c = 2;
          local_c8 = local_b8;
          if (*(code **)(*plVar10 + 0xb8) == (code *)&LAB_005b8190) {
LAB_009a10a0:
            uVar9 = 0;
            pcVar12 = *(code **)(**(long **)(plVar10[0x12] + 0x10) + 0x70);
            if (pcVar12 != (code *)&LAB_005bb30c) {
              uVar9 = (*pcVar12)(*(long **)(plVar10[0x12] + 0x10),0);
            }
            FUN_0097989c(&local_68,uVar9,&local_c8,local_cc,0);
          }
          else {
            lVar17 = (**(code **)(*plVar10 + 0xb8))();
            if (lVar17 == 0) {
              plVar10 = *(long **)(param_1 + 0xc0);
              goto LAB_009a10a0;
            }
            FUN_00980e58(param_1,puVar8,lVar17);
          }
          FUN_00979d10(&local_68,&local_c8,0);
          if (local_b8 != &local_a8) {
            free(local_b8);
          }
          puVar19 = puVar19 + 4;
        } while (puVar19 != puVar1);
      }
      FUN_0097a164(&local_68);
      FUN_00980788(param_1,puVar15,2,local_8);
      local_68 = &PTR___cxa_pure_virtual_013a52b0;
      if (local_60 != auStack_50) {
        free(local_60);
      }
    }
  }
  else {
    pcVar21 = *(char **)(lVar14 + 0x28);
    cVar2 = *pcVar21;
    if (cVar2 == '\0') {
      local_68 = (undefined **)CONCAT44(*(undefined4 *)(pcVar21 + 4),(undefined4)local_68);
      local_68 = (undefined **)CONCAT71(local_68._1_7_,pcVar21[0x20] != '\x01');
      if (*(int *)(param_2 + 0x38) == 0) {
        FUN_009a04d0(param_1,puVar15,2,&local_68);
      }
      else {
        FUN_009a06cc(param_1,param_2,puVar15,2,&local_68);
      }
    }
    else if (cVar2 == '\x01') {
      if (((*(int *)(param_2 + 0x38) == 0) ||
          (lVar6 = *(long *)(*(long *)(param_2 + 0x30) + 8), lVar6 == 0)) ||
         ((int)(*(long *)(lVar6 + 0x20) - *(long *)(lVar6 + 0x18) >> 3) == 0)) {
        uVar9 = FUN_00966884(param_2);
        FUN_0097ece4(param_1,puVar15,pcVar21,uVar9);
      }
      else {
        puVar8 = (undefined8 *)FUN_0099fae0(lVar17);
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        FUN_0097d18c(&local_68,*(undefined8 *)(param_1 + 0xc0),param_1,puVar8);
        FUN_0097a1d8(&local_68,lVar6);
        FUN_00979614(&local_68,*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x10));
        local_b8 = *(undefined8 **)(lVar6 + 0x18);
        local_b0 = *(undefined8 *)(lVar6 + 0x20);
        FUN_00979d10(&local_68,&local_b8,0);
        FUN_0097a164(&local_68);
        FUN_00980788(param_1,puVar15,2,local_8);
        local_68 = &PTR___cxa_pure_virtual_013a52b0;
        if (local_60 != auStack_50) {
          free(local_60);
        }
      }
    }
    else if (cVar2 == '\x03') {
      FUN_0097f4cc(param_1,puVar15,pcVar21);
    }
    else if (cVar2 == '\x02') {
      uVar20 = *(undefined8 *)(pcVar21 + 0x10);
      uVar9 = FUN_00966884(param_2);
      FUN_0097f8d8(param_1,puVar15,uVar20,uVar9);
    }
  }
  return puVar15;
}

