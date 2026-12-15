// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_005d7714
// address: 0x5d7714
// body: available
// range: 0x5d7714-0x5d7b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_005d7714(long param_1,long param_2,undefined8 param_3,char param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  void *pvVar10;
  code *pcVar11;
  long lVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte bVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 local_230;
  undefined8 local_228;
  void *local_220;
  undefined8 local_218;
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  local_204 = 8;
  local_208 = 0;
  pcVar11 = *(code **)(**(long **)(param_1 + 0x80) + 0x70);
  if (pcVar11 == (code *)&LAB_005c41dc) {
    lVar17 = (*(long **)(param_1 + 0x80))[0x32];
  }
  else {
    lVar17 = (*pcVar11)();
  }
  puVar18 = *(undefined8 **)(param_2 + 0x20);
  bVar16 = 0;
  if (puVar18 != (undefined8 *)(param_2 + 0x18)) {
    bVar16 = 0;
    do {
      iVar6 = FUN_006d1cd8(puVar18);
      if ((iVar6 + 0x13U & 0x1f) < 2) {
        cVar3 = FUN_005d4cc8(param_1,puVar18);
        if (cVar3 == '\0') {
          *(undefined1 *)(param_1 + 0x88) = 0;
          bVar16 = 1;
          local_228 = 0;
          local_220 = (void *)0x0;
          local_218 = 0;
          local_230 = 0x207000000;
          FUN_00a627bc(puVar18,&local_230);
        }
        else {
          if (local_204 <= local_208) {
            FUN_005d2cec(&local_210,0);
          }
          uVar7 = (ulong)local_208;
          uVar14 = *(undefined8 *)(param_1 + 0x70);
          puVar9 = local_210 + uVar7 * 0x40;
          uVar15 = *(undefined8 *)(param_1 + 0x80);
          if (puVar9 != (undefined1 *)0x0) {
            *(undefined8 **)(local_210 + uVar7 * 0x40) = puVar18;
            puVar9[0x10] = 0;
            puVar9[0x20] = 0;
            if (puVar18 != (undefined8 *)0x0) {
              puVar9[0x10] = 1;
              local_230 = puVar18[3];
              *(undefined8 *)(puVar9 + 8) = local_230;
              local_228 = CONCAT44(6,(undefined4)local_228);
              local_228 = local_228 & 0xffffffffffff0000;
              local_220 = (void *)CONCAT44(local_220._4_4_,1);
              FUN_005d06a8(&local_230,0xf);
              lVar8 = 0x1fffffffe0;
              if ((int)local_220 == 0xf) {
                lVar8 = (local_228 & 0xffff) << 5;
              }
              lVar12 = puVar18[5];
              puVar9[0x20] = 1;
              *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(lVar12 + lVar8 + 0x10);
            }
            FUN_005d167c(puVar9 + 0x28,puVar18,uVar14,lVar17,uVar15);
            uVar7 = (ulong)local_208;
          }
          local_208 = (uint)(uVar7 + 1);
          uVar7 = (uVar7 + 1) * 0x40 & 0x3fffffffc0;
          if (*(char *)(param_1 + 0xa8) == '\0') {
            uVar14 = *(undefined8 *)(local_210 + (uVar7 - 0x10));
            *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(local_210 + (uVar7 - 0x18));
            *(undefined8 *)(param_1 + 0x98) = uVar14;
            *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(local_210 + (uVar7 - 8));
            bVar2 = false;
            *(undefined1 *)(param_1 + 0xa8) = 1;
            iVar6 = *(int *)(param_1 + 0x98);
            if (iVar6 == *(int *)(local_210 + (uVar7 - 0x10))) {
LAB_005d79f8:
              if (iVar6 == 0) {
LAB_005d7ad4:
                bVar2 = (*(uint *)(local_210 + (uVar7 - 0x10)) & 0xfffffffd) == 0;
              }
              else if (local_210[uVar7 - 0xb] == *(char *)(param_1 + 0x9d)) {
                if ((*(char *)(param_1 + 0x9d) != '\0') ||
                   (bVar2 = false, *(int *)(param_1 + 0xa0) == *(int *)(local_210 + (uVar7 - 8))))
                goto LAB_005d7ad4;
              }
              else {
                bVar2 = false;
              }
            }
          }
          else {
            iVar6 = *(int *)(param_1 + 0x98);
            bVar2 = false;
            if (iVar6 == *(int *)(local_210 + (uVar7 - 0x10))) goto LAB_005d79f8;
          }
          bVar16 = 1;
          *(byte *)(param_1 + 0x88) = bVar2 & *(byte *)(param_1 + 0x88);
        }
      }
      if (puVar18 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1000,0x5d7990);
        (*pcVar11)();
      }
      if (((uint)*puVar18 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar18 + 0x36) >> 3 & 1) != 0) {
          puVar18 = (undefined8 *)puVar18[1];
        }
      }
      puVar18 = (undefined8 *)puVar18[1];
    } while ((undefined8 *)(param_2 + 0x18) != puVar18);
  }
  puVar9 = local_210;
  if (local_208 != 0) {
    puVar1 = local_210 + (ulong)local_208 * 0x40;
    FUN_005d3f54(&local_230,local_210,puVar1);
    if (local_220 == (void *)0x0) {
      FUN_005d1c68(puVar9,puVar1);
    }
    else {
      FUN_005d7294(puVar9,puVar1,local_220,local_228,0);
    }
    pvVar10 = (void *)((long)local_220 + local_228 * 0x40);
    pvVar13 = local_220;
    if (local_220 != pvVar10) {
      do {
        pvVar13 = (void *)((long)pvVar13 + 0x40);
      } while (pvVar10 != pvVar13);
      pvVar10 = local_220;
    }
    operator_delete(pvVar10,(nothrow_t *)&std::nothrow);
    uVar5 = 0;
    if ((param_4 != '\0') && (*(char *)(*(long *)(param_1 + 0x80) + 0xe9) != '\0')) {
      uVar5 = FUN_005d5f4c(param_1,param_3,&local_210);
    }
    if (local_208 != 0) {
      FUN_005d11e4(param_1,&local_210,uVar5);
    }
    FUN_005d520c(param_1,param_2,&local_210);
  }
  bVar4 = FUN_005d3400(param_1,param_2);
  for (puVar9 = local_210 + (ulong)local_208 * 0x40; local_210 != puVar9; puVar9 = puVar9 + -0x40) {
  }
  if (local_210 != auStack_200) {
    free(local_210);
  }
  return bVar4 | bVar16;
}

