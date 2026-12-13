// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a111ec
// address: 0xa111ec
// body: available
// range: 0xa111ec-0xa1157b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a111ec(long param_1,undefined8 param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  byte bVar14;
  int iVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_30 = auStack_20;
  local_28 = 0;
  local_24 = 4;
  uVar18 = (ulong)param_3;
  if (param_5 != 0) {
    FUN_009f9c40(param_5,&local_30,param_4,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(param_1 + 0x10));
  }
  plVar8 = *(long **)(param_1 + 8);
  lVar19 = 0;
  pcVar10 = *(code **)(**(long **)(*plVar8 + 0x10) + 0x70);
  if (pcVar10 == (code *)&LAB_005bb30c) {
    if (-1 < (int)param_3) goto LAB_00a11278;
LAB_00a11554:
    puVar17 = *(uint **)(plVar8[3] + (uVar18 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar19 = (*pcVar10)();
    plVar8 = *(long **)(param_1 + 8);
    if ((int)param_3 < 0) goto LAB_00a11554;
LAB_00a11278:
    puVar17 = *(uint **)(plVar8[0x1f] + uVar18 * 8);
  }
  if (puVar17 == (uint *)0x0) {
LAB_00a1130c:
    if (local_30 != auStack_20) {
      free(local_30);
    }
    return;
  }
  bVar3 = *(byte *)((long)puVar17 + 3);
  if ((char)bVar3 < '\0') {
    puVar17 = *(uint **)(puVar17 + 6);
    if (puVar17 == (uint *)0x0) goto LAB_00a1130c;
    bVar3 = *(byte *)((long)puVar17 + 3);
    while ((char)bVar3 < '\0') {
      puVar17 = *(uint **)(puVar17 + 6);
      if (puVar17 == (uint *)0x0) goto LAB_00a1130c;
      bVar3 = *(byte *)((long)puVar17 + 3);
    }
  }
  do {
    uVar7 = (ulong)bVar3;
    if ((bVar3 & 1) == 0) {
      bVar3 = *(byte *)((long)puVar17 + 3);
      *(byte *)((long)puVar17 + 3) = bVar3 & 0xfb;
      uVar7 = (ulong)(bVar3 & 0xfb);
      if ((bVar3 & 0x30) != 0) goto LAB_00a112f4;
      bVar14 = bVar3 & 1;
      if ((bVar3 & 1) != 0) goto LAB_00a112e0;
      if (param_4 == 0xffffffff) {
        uVar9 = (ulong)(*puVar17 >> 8) & 0xfff;
        if ((int)uVar9 != 0) goto LAB_00a1135c;
        goto LAB_00a1136c;
      }
      uVar9 = (ulong)(*puVar17 >> 8) & 0xfff;
      if ((int)uVar9 != 0) {
LAB_00a1135c:
        uVar6 = *(uint *)(*(long *)(lVar19 + 0xe8) + uVar9 * 4);
        goto LAB_00a11364;
      }
      puVar20 = *(ulong **)(puVar17 + 2);
      uVar11 = puVar20[5];
      uVar9 = (long)((long)puVar17 - uVar11) >> 5;
      iVar15 = (int)uVar9;
      if ((*(short *)puVar20[3] != 0) && (*(short *)puVar20[3] != 0x2d)) {
LAB_00a11488:
        lVar16 = (uVar9 & 0xffffffff) * 0x20;
        uVar6 = 0;
        lVar13 = uVar11 + lVar16;
        if ((*(char *)(uVar11 + lVar16) == '\0') &&
           (((*(byte *)(lVar13 + 3) & 1) == 0 && ((*(byte *)(lVar13 + 2) & 0xf0) != 0)))) {
          uVar7 = FUN_00a5a980(puVar20);
          uVar7 = (ulong)*(byte *)(puVar20[5] + (uVar7 & 0xffffffff) * 0x20 + 3);
          goto LAB_00a11398;
        }
        goto LAB_00a1139c;
      }
LAB_00a114cc:
      uVar7 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x10) + 0x108) +
                         (ulong)*(uint *)(*(long *)(uVar11 + (ulong)(iVar15 + 1) * 0x20 + 0x10) +
                                         0x30) * 0x10 + 8);
LAB_00a11444:
      FUN_00a11010(param_1,param_2,uVar7,uVar18,local_30,local_28);
    }
    else if ((bVar3 & 0x30) == 0) {
LAB_00a112e0:
      if (((*puVar17 >> 8 & 0xfff) != 0) && (param_4 == 0xffffffff)) {
        bVar14 = 1;
        uVar6 = ~*(uint *)(*(long *)(lVar19 + 0xe8) + (ulong)(*puVar17 >> 8 & 0xfff) * 4);
LAB_00a11364:
        if ((uVar6 & param_4) != 0) {
LAB_00a1136c:
          puVar20 = *(ulong **)(puVar17 + 2);
          uVar11 = puVar20[5];
          uVar9 = (long)((long)puVar17 - uVar11) >> 5;
          iVar15 = (int)uVar9;
          if ((*(short *)puVar20[3] == 0) || (*(short *)puVar20[3] == 0x2d)) goto LAB_00a114cc;
          if (bVar14 == 0) goto LAB_00a11488;
LAB_00a11398:
          uVar6 = (uint)(uVar7 >> 6) & 1;
LAB_00a1139c:
          uVar4 = *(ushort *)((long)puVar20 + 0x36);
          puVar12 = puVar20;
          uVar5 = uVar4;
          while ((uVar5 >> 2 & 1) != 0) {
            puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffff8);
            uVar5 = *(ushort *)((long)puVar12 + 0x36);
          }
          while ((uVar4 >> 3 & 1) != 0) {
            puVar20 = (ulong *)puVar20[1];
            uVar4 = *(ushort *)((long)puVar20 + 0x36);
          }
          while (((ulong *)puVar20[1] != puVar12 && ((ushort)(*(short *)puVar12[3] - 0xcU) < 2))) {
            puVar12 = (ulong *)puVar12[1];
          }
          uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + 0x100);
          lVar13 = *(long *)(*(long *)(param_1 + 0x10) + 0xf0);
          if (uVar2 == 0) {
LAB_00a11528:
            lVar16 = lVar13 + (ulong)uVar2 * 0x10;
          }
          else {
            uVar7 = (ulong)(((uint)((ulong)puVar12 >> 4) & 0xfffffff ^ (uint)puVar12 >> 9) &
                           uVar2 - 1);
            lVar16 = lVar13 + uVar7 * 0x10;
            puVar20 = *(ulong **)(lVar13 + uVar7 * 0x10);
            if (puVar12 != puVar20) {
              if (puVar20 != (ulong *)&DAT_fffffffffffffff8) {
                iVar15 = 1;
                do {
                  uVar1 = (int)uVar7 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar7 = (ulong)(uVar1 & uVar2 - 1);
                  lVar16 = lVar13 + uVar7 * 0x10;
                  puVar20 = *(ulong **)(lVar13 + uVar7 * 0x10);
                  if (puVar12 == puVar20) goto LAB_00a11430;
                } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
              }
              goto LAB_00a11528;
            }
          }
LAB_00a11430:
          uVar7 = 2;
          if (uVar6 == 0) {
            uVar7 = 4;
          }
          uVar7 = uVar7 | *(ulong *)(lVar16 + 8) & 0xfffffffffffffff8;
          goto LAB_00a11444;
        }
      }
    }
LAB_00a112f4:
    puVar17 = *(uint **)(puVar17 + 6);
    while( true ) {
      if (puVar17 == (uint *)0x0) goto LAB_00a1130c;
      bVar3 = *(byte *)((long)puVar17 + 3);
      if (-1 < (char)bVar3) break;
      puVar17 = *(uint **)(puVar17 + 6);
    }
  } while( true );
}

