// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b647e8
// address: 0xb647e8
// body: available
// range: 0xb647e8-0xb64bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b647e8(uint *param_1,uint param_2,long param_3,long param_4,long param_5)

{
  undefined4 *puVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  long lVar16;
  long lVar17;
  undefined1 *local_68;
  uint local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  undefined4 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = param_2;
  uVar11 = (ulong)param_1[0x82];
  param_1[1] = param_1[1] + 1;
  uVar10 = *(long *)(param_5 + 0x68) - *(long *)(param_5 + 0x60) >> 3;
  uVar13 = uVar10 & 0xffffffff;
  uVar7 = (uint)uVar10;
  if (uVar13 < uVar11) {
    param_1[0x82] = uVar7;
  }
  else if (uVar13 != uVar11) {
    if (param_1[0x83] < uVar13) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x84,uVar13,0x18);
      uVar11 = (ulong)param_1[0x82];
    }
    lVar14 = *(long *)(param_1 + 0x80);
    for (puVar1 = (undefined4 *)(lVar14 + uVar11 * 0x18);
        puVar1 != (undefined4 *)(lVar14 + uVar13 * 0x18); puVar1 = puVar1 + 6) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        *(undefined8 *)(puVar1 + 2) = 0;
        *(undefined8 *)(puVar1 + 4) = 0;
      }
    }
    param_1[0x82] = uVar7;
  }
  lVar16 = *(long *)(param_1 + 0xc);
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar14 = lVar16 + (ulong)param_1[0xe] * 0x70;
  while (lVar17 = lVar14, lVar16 != lVar14) {
    while( true ) {
      lVar14 = lVar17 + -0x70;
      if (*(void **)(lVar17 + -0x68) == (void *)(lVar17 + -0x58)) break;
      free(*(void **)(lVar17 + -0x68));
      lVar17 = lVar14;
      if (lVar16 == lVar14) goto LAB_00b64880;
    }
  }
LAB_00b64880:
  param_1[0xe] = 0;
  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xb64ad0);
    (*pcVar6)();
  }
  uVar7 = *(uint *)(*(long *)(param_4 + 8) + (ulong)*param_1 * 0x18 + 0x10);
  lVar14 = (ulong)(uVar7 >> 4) * 2;
  psVar15 = (short *)(*(long *)(param_4 + 0x38) + lVar14 + 2);
  uVar3 = *(short *)(*(long *)(param_4 + 0x38) + lVar14) + ((ushort)uVar7 & 0xf) * (short)*param_1;
  if (psVar15 != (short *)0x0) {
    uVar7 = 0;
    while( true ) {
      uVar10 = (ulong)uVar3;
      local_18 = *(undefined4 *)(param_3 + uVar10 * 0xd8);
      local_60 = 0;
      local_5c = 4;
      local_10 = 0;
      local_68 = auStack_58;
      if (param_1[0xf] <= uVar7) {
        FUN_00b645a4(param_1 + 0xc,0);
        uVar7 = param_1[0xe];
      }
      uVar5 = local_60;
      lVar14 = *(long *)(param_1 + 0xc) + (ulong)uVar7 * 0x70;
      puVar8 = local_68;
      if (lVar14 != 0) {
        *(ulong *)(*(long *)(param_1 + 0xc) + (ulong)uVar7 * 0x70) = param_3 + uVar10 * 0xd8 + 8;
        pvVar9 = (void *)(lVar14 + 0x18);
        *(void **)(lVar14 + 8) = pvVar9;
        *(undefined4 *)(lVar14 + 0x10) = 0;
        *(undefined4 *)(lVar14 + 0x14) = 4;
        if ((local_60 == 0) || ((undefined1 **)(lVar14 + 8) == &local_68)) {
        }
        else {
          puVar8 = auStack_58;
          if (local_68 == auStack_58) {
            uVar11 = (ulong)local_60;
            if (4 < uVar11) {
              FUN_00ffe354((undefined1 **)(lVar14 + 8),pvVar9,uVar11,0x10);
              pvVar9 = *(void **)(lVar14 + 8);
              uVar11 = (ulong)local_60;
              puVar8 = local_68;
            }
            if (puVar8 != puVar8 + uVar11 * 0x10) {
              memcpy(pvVar9,puVar8,uVar11 * 0x10);
              puVar8 = local_68;
            }
            *(uint *)(lVar14 + 0x10) = uVar5;
            local_60 = 0;
          }
          else {
            *(undefined1 **)(lVar14 + 8) = local_68;
            *(uint *)(lVar14 + 0x10) = local_60;
            local_60 = 0;
            *(undefined4 *)(lVar14 + 0x14) = local_5c;
            local_5c = 0;
            local_68 = auStack_58;
          }
        }
        *(undefined4 *)(lVar14 + 0x58) = local_18;
        *(undefined8 *)(lVar14 + 0x60) = local_10;
        *(undefined8 *)(lVar14 + 0x68) = local_8;
        uVar7 = param_1[0xe];
      }
      uVar7 = uVar7 + 1;
      param_1[0xe] = uVar7;
      if (puVar8 != auStack_58) {
        free(puVar8);
        uVar7 = param_1[0xe];
      }
      cVar4 = DAT_013e99b8;
      lVar16 = *(long *)(param_1 + 8);
      lVar17 = *(long *)(param_1 + 0xc);
      lVar14 = *(long *)(lVar16 + 0x228);
      plVar12 = *(long **)(lVar14 + uVar10 * 8);
      if (plVar12 == (long *)0x0) {
        plVar12 = operator_new(0x68);
        *plVar12 = (long)(plVar12 + 2);
        *(undefined4 *)(plVar12 + 1) = 0;
        *(undefined4 *)((long)plVar12 + 0xc) = 2;
        plVar12[8] = (long)(plVar12 + 10);
        *(undefined4 *)(plVar12 + 9) = 0;
        *(undefined4 *)((long)plVar12 + 0x4c) = 2;
        if (cVar4 == '\0') {
          plVar12[0xc] = 0;
        }
        else {
          pvVar9 = operator_new(0x30);
          *(undefined4 *)((long)pvVar9 + 8) = 0;
          *(undefined8 *)((long)pvVar9 + 0x10) = 0;
          *(undefined8 *)((long)pvVar9 + 0x28) = 0;
          *(long *)((long)pvVar9 + 0x18) = (long)pvVar9 + 8;
          *(long *)((long)pvVar9 + 0x20) = (long)pvVar9 + 8;
          plVar12[0xc] = (long)pvVar9;
        }
        *(long **)(lVar14 + uVar10 * 8) = plVar12;
        FUN_00a01728(lVar16,plVar12,uVar10);
      }
      *(long **)(lVar17 + (ulong)uVar7 * 0x70 + -0x10) = plVar12;
      sVar2 = *psVar15;
      if ((sVar2 == 0) || (psVar15 = psVar15 + 1, psVar15 == (short *)0x0)) break;
      uVar3 = sVar2 + uVar3;
      uVar7 = param_1[0xe];
    }
  }
  return;
}

