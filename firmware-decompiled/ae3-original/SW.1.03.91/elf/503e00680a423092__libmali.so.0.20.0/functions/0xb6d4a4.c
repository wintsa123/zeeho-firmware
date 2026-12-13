// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b6d4a4
// address: 0xb6d4a4
// body: available
// range: 0xb6d4a4-0xb6d8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00b6d4a4(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  uVar8 = *(uint *)(param_2 + 0x70);
  if ((int)uVar8 < 0) {
    puVar6 = *(uint **)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) +
                        ((ulong)uVar8 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar6 = *(uint **)(*(long *)(*(long *)(param_1 + 0x18) + 0xf8) + (ulong)uVar8 * 8);
  }
  if (puVar6 == (uint *)0x0) {
    return '\0';
  }
  uVar8 = (uint)*(byte *)((long)puVar6 + 3);
  if ((char)*(byte *)((long)puVar6 + 3) < '\0') {
    puVar6 = *(uint **)(puVar6 + 6);
    if (puVar6 == (uint *)0x0) {
      return '\0';
    }
    uVar8 = (uint)*(byte *)((long)puVar6 + 3);
    if ((char)*(byte *)((long)puVar6 + 3) < '\0') {
      do {
        puVar6 = *(uint **)(puVar6 + 6);
        if (puVar6 == (uint *)0x0) {
          return '\0';
        }
        uVar8 = (uint)*(byte *)((long)puVar6 + 3);
      } while ((char)*(byte *)((long)puVar6 + 3) < '\0');
    }
  }
  puVar15 = (ulong *)0x0;
  puVar16 = (ulong *)0x0;
  do {
    puVar11 = *(ulong **)(puVar6 + 2);
    if ((uVar8 & 1) == 0) {
      if ((uVar8 >> 4 & 1) == 0) {
        if ((puVar16 != puVar11) && (puVar16 != (ulong *)0x0)) {
          return '\0';
        }
        if ((*puVar6 >> 8 & 0xfff) != 0) {
          return '\0';
        }
        puVar16 = puVar11;
      }
    }
    else {
      if ((puVar11 != puVar15) && (puVar15 != (ulong *)0x0)) {
        return '\0';
      }
      if (((uint)*(undefined8 *)(puVar11[3] + 8) >> 0x10 & 1) == 0) {
        return '\0';
      }
      puVar15 = puVar11;
    }
    do {
      puVar6 = *(uint **)(puVar6 + 6);
      if (puVar6 == (uint *)0x0) {
        if (puVar16 == (ulong *)0x0 || puVar15 == (ulong *)0x0) {
          return '\0';
        }
        uVar2 = *(ushort *)((long)puVar15 + 0x36);
        lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
        puVar11 = puVar15;
        puVar7 = puVar15;
        if ((uVar2 >> 2 & 1) != 0) {
          do {
            puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
          } while ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0);
        }
        while ((uVar2 >> 3 & 1) != 0) {
          uVar2 = *(ushort *)((long)puVar11[1] + 0x36);
          puVar11 = (ulong *)puVar11[1];
        }
        while ((puVar7 != (ulong *)puVar11[1] && ((ushort)(*(short *)puVar7[3] - 0xcU) < 2))) {
          puVar7 = (ulong *)puVar7[1];
        }
        uVar8 = *(uint *)(lVar13 + 0x100);
        lVar13 = *(long *)(lVar13 + 0xf0);
        if (uVar8 == 0) {
LAB_00b6d750:
          lVar12 = lVar13 + (ulong)uVar8 * 0x10;
        }
        else {
          uVar9 = (ulong)(((uint)((ulong)puVar7 >> 4) & 0xfffffff ^ (uint)puVar7 >> 9) & uVar8 - 1);
          lVar12 = lVar13 + uVar9 * 0x10;
          puVar11 = *(ulong **)(lVar13 + uVar9 * 0x10);
          if (puVar7 != puVar11) {
            if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar1 = (int)uVar9 + iVar10;
                iVar10 = iVar10 + 1;
                uVar9 = (ulong)(uVar1 & uVar8 - 1);
                lVar12 = lVar13 + uVar9 * 0x10;
                puVar11 = *(ulong **)(lVar13 + uVar9 * 0x10);
                if (puVar7 == puVar11) goto LAB_00b6d5f4;
              } while (puVar11 != (ulong *)&DAT_fffffffffffffff8);
            }
            goto LAB_00b6d750;
          }
        }
LAB_00b6d5f4:
        uVar2 = *(ushort *)((long)puVar16 + 0x36);
        puVar11 = puVar16;
        puVar7 = puVar16;
        if ((uVar2 >> 2 & 1) != 0) {
          do {
            puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
          } while ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0);
        }
        while ((uVar2 >> 3 & 1) != 0) {
          uVar2 = *(ushort *)((long)puVar11[1] + 0x36);
          puVar11 = (ulong *)puVar11[1];
        }
        while (((ulong *)puVar11[1] != puVar7 && ((ushort)(*(short *)puVar7[3] - 0xcU) < 2))) {
          puVar7 = (ulong *)puVar7[1];
        }
        if (uVar8 != 0) {
          uVar9 = (ulong)(((uint)((ulong)puVar7 >> 4) & 0xfffffff ^ (uint)puVar7 >> 9) & uVar8 - 1);
          lVar14 = lVar13 + uVar9 * 0x10;
          puVar11 = *(ulong **)(lVar13 + uVar9 * 0x10);
          if (puVar7 == puVar11) goto LAB_00b6d680;
          if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar1 = (int)uVar9 + iVar10;
              iVar10 = iVar10 + 1;
              uVar9 = (ulong)(uVar1 & uVar8 - 1);
              lVar14 = lVar13 + uVar9 * 0x10;
              puVar11 = *(ulong **)(lVar13 + uVar9 * 0x10);
              if (puVar11 == puVar7) goto LAB_00b6d680;
            } while (puVar11 != (ulong *)&DAT_fffffffffffffff8);
          }
        }
        lVar14 = lVar13 + (ulong)uVar8 * 0x10;
LAB_00b6d680:
        cVar5 = FUN_00b6cdfc(param_1,puVar15,*(undefined8 *)(lVar12 + 8),*(undefined8 *)(lVar14 + 8)
                            );
        if (cVar5 == '\0') {
          return '\0';
        }
        cVar5 = FUN_00a5bf68(puVar15,0);
        if (cVar5 == '\0') {
          return '\0';
        }
        local_30 = auStack_20;
        local_28 = 0;
        local_24 = 8;
        uVar9 = FUN_00a5a550(puVar16,*(undefined4 *)(param_2 + 0x70),&local_30);
        if (((uVar9 >> 8 & 0xff) == 0) &&
           (lVar13 = FUN_00b2623c(*(undefined8 *)(param_1 + 0x30),puVar16,local_30,local_28,puVar15,
                                  *(undefined8 *)(param_1 + 0x20)), lVar13 != 0)) {
          FUN_00ad16a8(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x98),puVar16,lVar13);
          FUN_00a5a078(puVar16);
          FUN_00a5ff9c(puVar15,*(undefined4 *)(param_2 + 0x70),0,0);
          uVar8 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar8) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            uVar8 = *(uint *)(param_3 + 1);
          }
          *(ulong **)(*param_3 + (ulong)uVar8 * 8) = puVar15;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x13bb998,0x10);
            if (bVar4) {
              cVar3 = ExclusiveMonitorsStatus();
              DAT_013bb998 = DAT_013bb998 + 1;
            }
          } while (cVar3 != '\0');
          if (DAT_013bb99c == '\0') {
            FUN_01002ae4();
          }
        }
        else {
          cVar5 = '\0';
        }
        if (local_30 == auStack_20) {
          return cVar5;
        }
        free(local_30);
        return cVar5;
      }
      uVar8 = (uint)*(byte *)((long)puVar6 + 3);
    } while ((char)*(byte *)((long)puVar6 + 3) < '\0');
  } while( true );
}

