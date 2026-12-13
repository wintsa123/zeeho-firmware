// 功能：功能未能确认；可见将 2 写入 puVar11 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_005cd74c
// address: 0x5cd74c
// body: available
// range: 0x5cd74c-0x5cdacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005cd74c(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined1 *__ptr;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong local_60;
  ulong *local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  local_48 = 0;
  puVar8 = *(ulong **)(param_2 + 0x30);
  puVar10 = *(ulong **)(param_2 + 0x38);
  local_44 = 8;
  if (puVar8 == puVar10) {
    __ptr = local_50;
  }
  else {
    do {
      while( true ) {
        uVar9 = puVar8[1];
        lVar12 = *(long *)(*(long *)(uVar9 + 0x20) + 0x38);
        puVar11 = *(undefined8 **)(lVar12 + 0x30);
        if (puVar11 == (undefined8 *)0x0) {
          puVar11 = (undefined8 *)FUN_005c90c4(lVar12 + 0x78,200,8);
          FUN_005c8d90(puVar11,lVar12);
          *puVar11 = &PTR_FUN_01363020;
          *(undefined4 *)(puVar11 + 0xc) = 2;
          *(undefined4 *)(puVar11 + 0xe) = 0;
          puVar11[0xf] = 0;
          puVar11[0x12] = 0;
          puVar11[0x10] = puVar11 + 0xe;
          puVar11[0x11] = puVar11 + 0xe;
          *(undefined4 *)(puVar11 + 0x14) = 0;
          puVar11[0x15] = 0;
          puVar11[0x18] = 0;
          puVar11[0x16] = puVar11 + 0x14;
          puVar11[0x17] = puVar11 + 0x14;
          uVar4 = 4;
          if (*(char *)(*(long *)(lVar12 + 0x10) + 0x188) == '\0') {
            uVar4 = 8;
          }
          *(undefined4 *)((long)puVar11 + 0x5c) = uVar4;
          *(undefined8 **)(lVar12 + 0x30) = puVar11;
        }
        uVar3 = FUN_006d1cd8(uVar9);
        local_60 = CONCAT62(local_60._2_6_,uVar3);
        cVar2 = FUN_005f42bc(puVar11,uVar9,&local_58,&local_60);
        if ((cVar2 == '\0') || (((uint)local_58 >> 7 & 1) == 0)) break;
        local_58 = puVar8;
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,auStack_40,0,8);
        }
        puVar8 = puVar8 + 0x25;
        *(ulong **)(local_50 + (ulong)local_48 * 8) = local_58;
        local_48 = local_48 + 1;
        if (puVar10 == puVar8) goto LAB_005cd834;
      }
      puVar8 = puVar8 + 0x25;
    } while (puVar10 != puVar8);
LAB_005cd834:
    uVar9 = (ulong)local_48;
    __ptr = local_50;
    if (local_48 != 0) {
      do {
        while( true ) {
          uVar6 = uVar9 & 0xffffffff;
          uVar1 = *(uint *)(param_1 + 2);
          uVar9 = uVar6 - 1;
          lVar12 = *param_1;
          local_60 = *(ulong *)(__ptr + uVar6 * 8 + -8);
          local_48 = (uint)uVar9;
          if (uVar1 != 0) break;
LAB_005cda20:
          uVar1 = uVar1 * 2;
LAB_005cda24:
          FUN_005cd5c0(param_1,uVar1);
          FUN_005cd31c(param_1,&local_60,&local_58);
          iVar5 = (int)param_1[1] + 1;
          puVar8 = local_58;
LAB_005cd8f4:
          *(int *)(param_1 + 1) = iVar5;
          if (*puVar8 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
          }
          *puVar8 = local_60;
          puVar8 = *(ulong **)(local_60 + 0x70);
          puVar10 = puVar8 + (ulong)*(uint *)(local_60 + 0x78) * 2;
          if (puVar8 == puVar10) {
            uVar9 = (ulong)local_48;
            __ptr = local_50;
            if (local_48 == 0) goto LAB_005cd890;
          }
          else {
            do {
              uVar9 = *puVar8;
              puVar8 = puVar8 + 2;
              local_58 = (ulong *)(uVar9 & 0xfffffffffffffff8);
              if (local_44 <= local_48) {
                FUN_00ffe354(&local_50,auStack_40,0,8);
              }
              *(ulong **)(local_50 + (ulong)local_48 * 8) = local_58;
              uVar9 = (ulong)local_48 + 1;
              local_48 = (uint)uVar9;
            } while (puVar10 != puVar8);
            __ptr = local_50;
            if (local_48 == 0) {
              local_48 = 0;
              goto LAB_005cd890;
            }
          }
        }
        uVar6 = (ulong)(((uint)(local_60 >> 4) & 0xfffffff ^ (uint)local_60 >> 9) & uVar1 - 1);
        puVar8 = (ulong *)(lVar12 + uVar6 * 8);
        uVar7 = *(ulong *)(lVar12 + uVar6 * 8);
        if (local_60 != uVar7) {
          if (uVar7 != 0xfffffffffffffff8) {
            iVar5 = 1;
            puVar10 = (ulong *)0x0;
            do {
              uVar6 = (ulong)((int)uVar6 + iVar5 & uVar1 - 1);
              if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                puVar10 = puVar8;
              }
              uVar7 = *(ulong *)(lVar12 + uVar6 * 8);
              iVar5 = iVar5 + 1;
              puVar8 = (ulong *)(lVar12 + uVar6 * 8);
              if (local_60 == uVar7) goto LAB_005cd88c;
            } while (uVar7 != 0xfffffffffffffff8);
            if (puVar10 != (ulong *)0x0) {
              puVar8 = puVar10;
            }
          }
          iVar5 = (int)param_1[1] + 1;
          if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_005cda20;
          if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar5 <= uVar1 >> 3) goto LAB_005cda24;
          goto LAB_005cd8f4;
        }
LAB_005cd88c:
      } while (local_48 != 0);
    }
  }
LAB_005cd890:
  if (__ptr != auStack_40) {
    free(__ptr);
  }
  return;
}

