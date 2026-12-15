// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f722d4
// address: 0xf722d4
// body: available
// range: 0xf722d4-0xf72863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f722d4(long param_1,char *param_2,size_t param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6,undefined4 param_7,long param_8,undefined4 param_9,
            undefined8 param_10)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  size_t *psVar8;
  size_t *psVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  char *local_18;
  size_t local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = FUN_010054c4(param_1 + 0x2a0);
  lVar13 = *(long *)(param_1 + 0x2a0);
  lVar12 = *(long *)(lVar13 + (uVar3 & 0xffffffff) * 8);
  if ((lVar12 == 0) || (lVar12 == -8)) {
    if (lVar12 == -8) {
      *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + -1;
    }
    psVar8 = (size_t *)FUN_005c90c4(*(undefined8 *)(param_1 + 0x2b8),param_3 + 0x11,8);
    *psVar8 = param_3;
    psVar8[1] = 0;
    psVar9 = psVar8 + 2;
    if (param_3 != 0) {
      psVar9 = memcpy(psVar9,param_2,param_3);
    }
    *(undefined1 *)((long)psVar9 + param_3) = 0;
    *(size_t **)(lVar13 + (uVar3 & 0xffffffff) * 8) = psVar8;
    *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
    uVar3 = FUN_01005994(param_1 + 0x2a0,uVar3 & 0xffffffff);
    plVar6 = (long *)(*(long *)(param_1 + 0x2a0) + (uVar3 & 0xffffffff) * 8);
    lVar12 = *(long *)(*(long *)(param_1 + 0x2a0) + (uVar3 & 0xffffffff) * 8);
    do {
      plVar7 = plVar6;
      if (lVar12 == 0) goto LAB_00f72630;
      do {
        plVar7 = plVar6;
        if (lVar12 != -8) goto LAB_00f72334;
LAB_00f72630:
        plVar6 = plVar7 + 1;
        lVar12 = *plVar6;
      } while (lVar12 != 0);
      plVar6 = plVar7 + 2;
      lVar12 = *plVar6;
    } while( true );
  }
LAB_00f72334:
  puVar14 = *(ulong **)(lVar12 + 8);
  if (puVar14 != (ulong *)0x0) {
    puVar4 = (undefined *)(*puVar14 & 0xfffffffffffffff8);
    if (puVar4 != (undefined *)0x0) goto LAB_00f72348;
    if ((*(byte *)((long)puVar14 + 9) & 0xc) == 8) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
      uVar3 = FUN_00f7ffc8(puVar14[3]);
      *puVar14 = uVar3 | *puVar14 & 7;
      puVar14 = *(ulong **)(lVar12 + 8);
      if (uVar3 != 0) {
        puVar4 = (undefined *)(*puVar14 & 0xfffffffffffffff8);
        if (puVar4 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar14 + 9) & 0xc) == 8) {
            *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
            uVar3 = FUN_00f7ffc8(puVar14[3]);
            *puVar14 = uVar3 | *puVar14 & 7;
            if (uVar3 != 0) {
              puVar4 = (undefined *)(uVar3 & 0xfffffffffffffff8);
              if ((puVar4 == (undefined *)0x0) && ((*(byte *)((long)puVar14 + 9) & 0xc) == 8)) {
                *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
                puVar4 = (undefined *)FUN_00f7ffc8(puVar14[3]);
                *puVar14 = (ulong)puVar4 | *puVar14 & 7;
              }
              goto LAB_00f72348;
            }
          }
        }
        else {
LAB_00f72348:
          if (PTR_DAT_013bca28 != puVar4) {
            puVar14 = *(ulong **)(lVar12 + 8);
            uVar3 = *puVar14 & 0xfffffffffffffff8;
            if (uVar3 == 0) {
              if ((*(byte *)((long)puVar14 + 9) & 0xc) != 8) goto LAB_00f7268c;
              *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
              uVar3 = FUN_00f7ffc8(puVar14[3]);
              *puVar14 = uVar3 | *puVar14 & 7;
            }
            if (uVar3 == 0) {
LAB_00f7268c:
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0xf72694);
              (*pcVar1)();
            }
            puVar14 = *(ulong **)(lVar12 + 8);
            if (*(ulong **)(*(long *)(uVar3 + 0x18) + 8) == puVar14) goto LAB_00f723b4;
          }
        }
        local_18 = "invalid symbol redefinition";
        local_7 = 1;
        local_8 = 3;
        FUN_00f6d3ac(param_1,0,&local_18);
        puVar14 = *(ulong **)(lVar12 + 8);
      }
    }
LAB_00f723b4:
    if (puVar14 != (ulong *)0x0) {
      uVar3 = *puVar14 & 0xfffffffffffffff8;
      if (uVar3 == 0) {
        if ((*(byte *)((long)puVar14 + 9) & 0xc) != 8) goto LAB_00f7248c;
        *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
        uVar3 = FUN_00f7ffc8(puVar14[3]);
        *puVar14 = uVar3 | *puVar14 & 7;
      }
      if (uVar3 == 0) {
        puVar14 = *(ulong **)(lVar12 + 8);
        goto LAB_00f7248c;
      }
    }
  }
  local_18 = param_2;
  local_10 = param_3;
  uVar3 = FUN_010054c4(param_1 + 0x2d8,param_2,param_3);
  lVar13 = *(long *)(param_1 + 0x2d8);
  uVar11 = *(ulong *)(lVar13 + (uVar3 & 0xffffffff) * 8);
  bVar2 = uVar11 != 0 && uVar11 != 0xfffffffffffffff8;
  if (uVar11 == 0 || uVar11 == 0xfffffffffffffff8) {
    if (uVar11 == 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e8) + -1;
    }
    psVar8 = (size_t *)FUN_005c90c4(*(undefined8 *)(param_1 + 0x2f0),param_3 + 0x11,8);
    *psVar8 = param_3;
    *(undefined1 *)(psVar8 + 1) = 0;
    psVar9 = psVar8 + 2;
    if (param_3 != 0) {
      psVar9 = memcpy(psVar9,param_2,param_3);
    }
    *(undefined1 *)((long)psVar9 + param_3) = 0;
    *(size_t **)(lVar13 + (uVar3 & 0xffffffff) * 8) = psVar8;
    *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2e4) + 1;
    uVar3 = FUN_01005994(param_1 + 0x2d8,uVar3 & 0xffffffff);
    uVar11 = *(ulong *)(*(long *)(param_1 + 0x2d8) + (uVar3 & 0xffffffff) * 8);
    if ((uVar11 == 0) || (uVar11 == 0xfffffffffffffff8)) {
      puVar14 = (ulong *)(*(long *)(param_1 + 0x2d8) + (uVar3 & 0xffffffff) * 8 + 8);
      do {
        do {
          puVar10 = puVar14 + 1;
          uVar11 = *puVar14;
          puVar14 = puVar10;
        } while (uVar11 == 0);
      } while (uVar11 == 0xfffffffffffffff8);
    }
    bVar2 = uVar11 != 0;
  }
  puVar14 = (ulong *)FUN_00f9add8(0x28,uVar11,param_1);
  *(undefined2 *)((long)puVar14 + 0xc) = 0;
  *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xc0;
  *puVar14 = (ulong)bVar2 << 2;
  *(undefined4 *)(puVar14 + 2) = 0;
  *(ushort *)(puVar14 + 1) = (ushort)puVar14[1] & 0xfe00 | (ushort)puVar14[1] & 0x3f | 0x80;
  puVar14[3] = 0;
  *(byte *)((long)puVar14 + 9) = *(byte *)((long)puVar14 + 9) & 0xf1;
  *(uint *)(puVar14 + 1) = (uint)puVar14[1] & 0xfffe0fff;
  if (bVar2) {
    puVar14[-1] = uVar11;
  }
  puVar14[4] = 0;
  if (*(long *)(lVar12 + 8) == 0) {
    *(ulong **)(lVar12 + 8) = puVar14;
  }
LAB_00f7248c:
  FUN_00f9b2dc(puVar14,0);
  FUN_00f9b454(puVar14,3);
  puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 0x100,200,8);
  FUN_00f904b8(puVar5,1,param_6,puVar14);
  puVar5[0x13] = param_2;
  *puVar5 = &PTR_FUN_01395980;
  *(undefined4 *)(puVar5 + 0x16) = param_9;
  puVar5[0x14] = param_3;
  *(undefined4 *)(puVar5 + 0x15) = param_4;
  *(undefined4 *)((long)puVar5 + 0xac) = param_5;
  *(undefined4 *)((long)puVar5 + 0xb4) = param_7;
  puVar5[0x17] = param_8;
  puVar5[0x18] = param_10;
  if (param_8 != 0) {
    FUN_00f9b61c(param_8);
  }
  plVar6 = operator_new(0xe0);
  FUN_00f83f88(plVar6,1,0,0);
  *(undefined1 *)(plVar6 + 6) = 0;
  plVar6[8] = (long)(plVar6 + 10);
  *(undefined4 *)((long)plVar6 + 0x4c) = 0x20;
  *(undefined1 *)((long)plVar6 + 0x31) = 0;
  plVar6[7] = 0;
  *(undefined4 *)(plVar6 + 9) = 0;
  *(undefined4 *)(plVar6 + 0xf) = 0;
  plVar6[0xe] = (long)(plVar6 + 0x10);
  *(undefined4 *)((long)plVar6 + 0x7c) = 4;
  plVar7 = (long *)puVar5[0xd];
  lVar12 = *plVar7;
  *plVar6 = lVar12;
  plVar6[1] = (long)plVar7;
  *(long **)(lVar12 + 8) = plVar6;
  *plVar7 = (long)plVar6;
  plVar6[3] = (long)puVar5;
  *puVar14 = (ulong)plVar6 | *puVar14 & 7;
  return puVar5;
}

