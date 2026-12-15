// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00327e80
// address: 0x327e80
// body: available
// range: 0x327e80-0x32865f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00327e80(long *param_1,undefined1 *param_2,uint param_3,uint param_4,undefined1 param_5,
            undefined1 param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  short sVar20;
  long lVar21;
  long lVar22;
  long *local_378;
  uint local_350;
  long local_340;
  undefined8 local_338 [2];
  undefined8 local_328;
  undefined1 auStack_318 [496];
  undefined1 auStack_128 [296];
  
  uVar19 = (ulong)param_3;
  if (*(int *)((long)param_1 + 0x2d9fc) == 0) {
    return 0;
  }
  uVar3 = param_4 | 2;
  if (*(char *)((long)param_1 + 0x2da2c) == '\0') {
    uVar3 = param_4;
  }
  bVar5 = param_3 == 0xffffffff;
  if (bVar5) {
    param_2 = auStack_318;
    FUN_003352e0(param_2,param_1 + 0x19,0);
    cVar9 = FUN_00342780(auStack_128);
  }
  else {
    cVar9 = FUN_00342780(param_2 + 0x1f0);
  }
  bVar7 = true;
  if (cVar9 == '\0') {
    bVar7 = true;
    cVar9 = FUN_00342780(param_2 + 400);
    if ((((cVar9 == '\0') && (((uint)(*(ulong *)(param_2 + 0x10) >> 0x17) & 0xf) != 0xc)) &&
        (((uint)(*(ulong *)(param_2 + 0x70) >> 0x17) & 0xf) != 0xc)) &&
       (((uint)(*(ulong *)(param_2 + 0xd0) >> 0x17) & 0xf) != 0xc)) {
      bVar7 = ((uint)(*(ulong *)(param_2 + 0x130) >> 0x17) & 0xf) == 0xc;
    }
  }
  local_378 = param_1 + 0x19;
  bVar6 = false;
  if ((*(uint *)((long)param_1 + 0x434) & 0x1ff0000) == 0) {
    bVar6 = (int)param_1[0x1b] == 1;
  }
  local_350 = param_3 + 1;
  if (bVar5) {
    uVar19 = 0;
    local_350 = *(uint *)((long)param_1 + 0x2d9fc);
  }
  if ((uint)uVar19 < local_350) {
    lVar21 = 0;
    iVar14 = (uint)uVar19 * 4 + 1;
    if (bVar5) goto LAB_003280ac;
LAB_00327f84:
    param_2[0x312] = bVar6 & param_2[0x312];
    if (param_2[0x314] == '\0') goto LAB_003280d4;
LAB_00327f9c:
    lVar15 = FUN_003348c0(*param_1 + 8,param_2 + 0x2e8);
    lVar22 = lVar21;
    lVar21 = lVar15;
    if (lVar15 != 0) {
      do {
        sVar20 = (short)iVar14;
        puVar1 = param_2 + 0x2a0;
        iVar11 = FUN_0033d2e0(*(undefined4 *)(param_2 + 0x2e4),*(undefined4 *)(param_2 + 0x2e0),
                              puVar1,*param_1 + 0x10,*param_1 + 0x148,param_1[0x8c],param_1[0x8d]);
        if (iVar11 != 0) break;
        FUN_0033d1a0(*(undefined4 *)(param_2 + 0x2e4),*(undefined4 *)(param_2 + 0x2e0),lVar21,puVar1
                     ,*param_1 + 0x10);
        FUN_0033d260(puVar1,*(undefined8 *)(*param_1 + 0x510));
        if ((int)param_1[0x1351] != 0) {
          sVar20 = sVar20 + 1;
        }
        *(short *)(lVar21 + 0x12) = sVar20;
        uVar17 = (ulong)*(uint *)((long)param_1 + 0x9ad4) + 0x1f >> 5;
        if (uVar17 == 0) {
LAB_00328050:
          uVar10 = FUN_003496c0(param_1 + 0x90);
        }
        else {
          uVar18 = 0;
          iVar11 = *(int *)((long)param_1 + 0x9ab4);
          while (iVar11 == 0) {
            uVar18 = uVar18 + 1;
            if (uVar17 <= uVar18) goto LAB_00328050;
            iVar11 = *(int *)((long)param_1 + (ulong)uVar18 * 4 + 0x9ab4);
          }
          uVar10 = 1;
        }
        param_2[0x315] = uVar10;
        FUN_0034e5c0(local_338);
        iVar11 = FUN_00327b00(param_1,param_2,0,uVar19,local_338);
        if (iVar11 != 0) break;
        uVar18 = (int)uVar19 + 1;
        uVar19 = (ulong)uVar18;
        *(undefined8 *)(lVar21 + 0x28) = local_328;
        iVar14 = iVar14 + 4;
        *(long *)(lVar21 + 0x18) = lVar22;
        if (local_350 <= uVar18) {
          lVar22 = *param_1;
          uVar19 = 0;
          uVar18 = *(uint *)(param_1 + 0x1b);
          bVar5 = true;
          iVar11 = 0;
          local_338[0] = 0;
          local_340 = lVar21;
          iVar14 = 0;
          if (uVar18 != 0) goto LAB_00328320;
          goto LAB_003283e4;
        }
        if (!bVar5) goto LAB_00327f84;
LAB_003280ac:
        FUN_003352e0(param_2,local_378,uVar19);
        param_2[0x312] = bVar6 & param_2[0x312];
        if (param_2[0x314] != '\0') goto LAB_00327f9c;
LAB_003280d4:
        lVar22 = 0;
        uVar18 = *(uint *)(param_1 + 0x8e);
        if (*(uint *)(param_1 + 0x8e) < *(uint *)(param_2 + 0x2e8)) {
          uVar18 = *(uint *)(param_2 + 0x2e8);
        }
        *(uint *)(param_2 + 0x2e8) = uVar18;
        uVar12 = *(uint *)((long)param_1 + 0x474);
        if (*(uint *)((long)param_1 + 0x474) < *(uint *)(param_2 + 0x2ec)) {
          uVar12 = *(uint *)(param_2 + 0x2ec);
        }
        *(uint *)(param_2 + 0x2ec) = uVar12;
        uVar13 = *(uint *)(param_2 + 0x2f0);
        if (*(uint *)(param_1 + 0x8f) < *(uint *)(param_2 + 0x2f0)) {
          uVar13 = *(uint *)(param_1 + 0x8f);
        }
        if (uVar13 < uVar18) {
          uVar13 = uVar18;
        }
        *(uint *)(param_2 + 0x2f0) = uVar13;
        uVar18 = *(uint *)(param_2 + 0x2f4);
        if (*(uint *)((long)param_1 + 0x47c) < *(uint *)(param_2 + 0x2f4)) {
          uVar18 = *(uint *)((long)param_1 + 0x47c);
        }
        if (uVar18 < uVar12) {
          uVar18 = uVar12;
        }
        *(uint *)(param_2 + 0x2f4) = uVar18;
        if ((uint)uVar19 < *(uint *)(param_1 + 0x51fa)) {
          lVar22 = param_1[0x51fb] + uVar19 * 0xe0;
        }
        cVar9 = FUN_0034e3a0(lVar22,2);
        if ((cVar9 == '\0') && (cVar9 = FUN_0034e400(lVar22,2), cVar9 == '\0')) goto LAB_00327f9c;
        param_2[0x313] = 1;
        *(undefined4 *)(param_2 + 0x2e8) = *(undefined4 *)(lVar22 + 0xd0);
        *(undefined4 *)(param_2 + 0x2ec) = *(undefined4 *)(lVar22 + 0xd4);
        *(int *)(param_2 + 0x2f0) = *(int *)(lVar22 + 0xd8) + -1;
        *(int *)(param_2 + 0x2f4) = *(int *)(lVar22 + 0xdc) + -1;
        lVar15 = FUN_003348c0(*param_1 + 8,param_2 + 0x2e8);
        lVar22 = lVar21;
        lVar21 = lVar15;
        if (lVar15 == 0) break;
      } while( true );
    }
    goto LAB_003281b8;
  }
  if ((uVar3 & 1) == 0) {
    bVar5 = false;
    goto LAB_003281c4;
  }
  goto LAB_003281d4;
LAB_003283d4:
  uVar18 = *(uint *)(param_1 + 0x1b);
  while (uVar12 = (int)uVar19 + 1, uVar19 = (ulong)uVar12, iVar14 = iVar11, uVar12 < uVar18) {
LAB_00328320:
    bVar6 = iVar14 == 0;
    uVar12 = *(uint *)(param_1 + uVar19 * 0xc + 0x27);
    bVar8 = uVar12 != 0;
    bVar5 = bVar6;
    iVar11 = iVar14;
    if (bVar6 && bVar8) {
      uVar17 = 0;
      uVar18 = uVar12;
      do {
        if (uVar18 <= (uint)uVar17) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x3283b0);
          (*pcVar4)();
        }
        lVar21 = param_1[uVar19 * 0xc + 0x28] + uVar17 * 0x30;
        lVar15 = *(long *)(lVar21 + 0x10);
        if ((lVar15 == 0) || (lVar15 = FUN_00391de0(lVar15,0,0), lVar15 == 0)) {
          iVar11 = 0;
          bVar5 = bVar6 && bVar8;
          if (!bVar6 || !bVar8) goto LAB_003283d4;
        }
        else {
          iVar11 = FUN_00323e80(param_1,*(undefined8 *)(lVar21 + 0x10),1);
          bVar5 = iVar11 == 0;
          if (!bVar5) goto LAB_003283d4;
        }
        uVar18 = (uint)uVar17 + 1;
        uVar17 = (ulong)uVar18;
        if (uVar12 <= uVar18) goto LAB_003283d4;
        uVar18 = *(uint *)(param_1 + uVar19 * 0xc + 0x27);
      } while( true );
    }
  }
LAB_003283e4:
  uVar18 = *(uint *)(param_1 + 0x57);
  if ((bool)(bVar5 & uVar18 != 0)) {
    uVar19 = 0;
    uVar12 = uVar18;
    do {
      if (uVar12 <= (uint)uVar19) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x32845c);
        (*pcVar4)();
      }
      lVar21 = param_1[0x58] + uVar19 * 0x30;
      lVar15 = *(long *)(lVar21 + 0x10);
      if ((lVar15 == 0) || (lVar15 = FUN_00391de0(lVar15,0,0), lVar15 == 0)) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_00323e80(param_1,*(undefined8 *)(lVar21 + 0x10),1);
        if (iVar11 != 0) break;
      }
      uVar12 = (uint)uVar19 + 1;
      uVar19 = (ulong)uVar12;
      if (uVar18 <= uVar12) break;
      uVar12 = *(uint *)(param_1 + 0x57);
    } while( true );
  }
  uVar18 = *(uint *)(param_1 + 99);
  if (uVar18 == 0) {
LAB_0032850c:
    if (iVar11 == 0) {
LAB_00328510:
      lVar21 = param_1[3];
      if (lVar21 != 0) {
        if (*(char *)((long)param_1 + 0x2da2c) == '\0') {
          iVar14 = FUN_0033f900(*param_1,1);
          if (iVar14 != 0) goto LAB_003281b8;
          lVar21 = param_1[3];
          if (lVar21 != 0) goto LAB_00328524;
        }
        else {
LAB_00328524:
          piVar2 = (int *)(lVar21 + 0x28);
          do {
            iVar14 = *piVar2;
            cVar9 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar14 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar14 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar21 + 0x20))(lVar21 + 0x20);
          }
        }
        param_1[3] = 0;
      }
      if (param_1[5] != 0) {
        iVar14 = FUN_0033f900(*param_1,1);
        if (iVar14 != 0) goto LAB_003281b8;
        lVar21 = param_1[5];
        if (lVar21 != 0) {
          piVar2 = (int *)(lVar21 + 0x28);
          do {
            iVar14 = *piVar2;
            cVar9 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar14 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar14 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar21 + 0x20))(lVar21 + 0x20);
          }
        }
        param_1[5] = 0;
      }
      iVar14 = FUN_003430e0(param_1,&local_340,param_5);
      if ((((iVar14 == 0) && (iVar14 = FUN_00323f60(param_1,1), iVar14 == 0)) &&
          (iVar14 = FUN_00334820(lVar22 + 8,local_340,param_5,bVar7,param_6,local_338), iVar14 == 0)
          ) && (iVar14 = FUN_00325560(param_1,1,local_338[0],param_1 + 3,uVar3), iVar14 == 0)) {
        bVar5 = false;
        if ((uVar3 & 1) == 0) goto LAB_003281c4;
        goto LAB_003281d4;
      }
    }
  }
  else if (iVar11 == 0) {
    uVar12 = 1;
    uVar13 = uVar18;
    do {
      if (uVar13 <= uVar12 - 1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x3284e8);
        (*pcVar4)();
      }
      lVar21 = param_1[100] + (ulong)(uVar12 - 1) * 0x30;
      lVar15 = *(long *)(lVar21 + 0x10);
      if ((lVar15 == 0) || (lVar15 = FUN_00391de0(lVar15,0,0), lVar15 == 0)) {
        if (uVar18 <= uVar12) goto LAB_00328510;
      }
      else {
        iVar11 = FUN_00323e80(param_1,*(undefined8 *)(lVar21 + 0x10),1);
        if (uVar18 <= uVar12) goto LAB_0032850c;
        if (iVar11 != 0) break;
      }
      uVar13 = *(uint *)(param_1 + 99);
      uVar12 = uVar12 + 1;
    } while( true );
  }
LAB_003281b8:
  bVar5 = true;
  if ((uVar3 & 1) != 0) {
    uVar16 = 1;
    goto LAB_003281f0;
  }
LAB_003281c4:
  *(undefined1 *)(param_1 + 0x5b1b) = 0;
  uVar16 = 1;
  if (bVar5) goto LAB_003281f0;
LAB_003281d4:
  lVar21 = FUN_0033fde0(*param_1,3);
  if (lVar21 == 0) {
    uVar16 = 2;
  }
  else {
    uVar16 = FUN_00340560(param_1 + 0x12,lVar21);
  }
LAB_003281f0:
  *(int *)(param_1 + 0x1336) = (int)param_1[0x1336] + 1;
  return uVar16;
}

