// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d2660
// address: 0x2d2660
// body: available
// range: 0x2d2660-0x2d2b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d2660(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong local_30;
  ulong local_8;
  
  uVar18 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  iVar10 = FUN_002d1fa0();
  if (iVar10 == 1) {
    lVar17 = FUN_002cc5a0(uVar18,uVar3,param_1);
    piVar1 = (int *)(lVar17 + 8);
    do {
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
LAB_002d2964:
    lVar12 = FUN_002cc5a0(uVar18,uVar3,param_1);
  }
  else {
    lVar12 = FUN_00390960(*(undefined8 *)(param_1 + 0x40));
    if (lVar12 == 0) {
      lVar17 = 0;
      goto LAB_002d26cc;
    }
    lVar17 = lVar12;
    if (iVar10 != 3) goto LAB_002d2964;
  }
  piVar1 = (int *)(lVar12 + 8);
  do {
    cVar9 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
LAB_002d26cc:
  puVar13 = *(undefined8 **)(param_1 + 0x48);
  if (puVar13 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar13 + 1);
    do {
      iVar10 = *piVar1;
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar10 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar10 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)();
    }
  }
  puVar13 = *(undefined8 **)(param_1 + 0x50);
  if (puVar13 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar13 + 1);
    do {
      iVar10 = *piVar1;
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar10 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar10 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)();
    }
  }
  *(long *)(param_1 + 0x48) = lVar17;
  *(long *)(param_1 + 0x50) = lVar12;
  if (lVar17 != 0) {
    lVar17 = param_1 + 0x5c8;
    iVar10 = *(int *)(param_1 + 0x38);
    uVar11 = FUN_0053ec00(lVar17,3);
    uVar19 = (ulong)uVar11;
    if (-1 < (int)uVar11) {
      do {
        while( true ) {
          lVar12 = *(long *)(param_1 + 0x48);
          iVar2 = (int)uVar19 + iVar10 * 0x60;
          lVar16 = *(long *)(param_1 + 0x18);
          if (lVar12 != 0) break;
LAB_002d27fc:
          uVar11 = FUN_0053ec40(lVar17,uVar19);
          uVar19 = (ulong)uVar11;
          if ((int)uVar11 < 0) {
            return;
          }
        }
        iVar4 = *(int *)(param_1 + 0x38);
        if ((*(int *)(lVar16 + 0x10) != 1) ||
           (lVar14 = *(long *)(lVar16 + uVar19 * 8 + 0x12af0), lVar14 == 0)) {
          uVar11 = *(uint *)(param_1 + 0x3c) >> 1 & 0x1f;
          uVar11 = uVar11 & (&DAT_01095210)[iVar4] & ((uVar11 ^ 2) >> 1 | 0xfffffffe);
          if (uVar11 >> 4 == 0) {
            if (((uVar11 & 1) != 0) && ((uVar11 >> 2 & 1) != 0)) goto LAB_002d2830;
          }
          else {
            lVar12 = *(long *)(param_1 + 0x50);
            if (((uVar11 & 1) != 0) && ((uVar11 >> 2 & 1) != 0)) {
LAB_002d2830:
              if ((uVar11 >> 3 & 1) != 0) {
                uVar6 = *(byte *)(param_1 + 0x5a0) - 1;
                uVar11 = uVar6 & 0xff;
                if (*(uint *)(param_1 + 0x5a4) < (uVar6 & 0xff)) {
                  uVar11 = *(uint *)(param_1 + 0x5a4);
                }
                uVar11 = uVar11 * *(byte *)(param_1 + 0x5a1);
                if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                    (uint)*(byte *)(param_1 + 0x5a1) <= uVar11) {
LAB_002d2a50:
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0x2d2a5c);
                  (*pcVar8)();
                }
                lVar14 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar11 * 8);
                uVar11 = *(uint *)(lVar14 + 0x10);
                local_30 = local_30 & 0xffffffff00000000 | (ulong)uVar11;
                if ((uVar11 < 0x8d) &&
                   ((*(uint *)(&DAT_013b73ac + (ulong)uVar11 * 0x10) >> 0xd & 1) != 0)) {
                  uVar18 = FUN_002f9ac0(local_30,*(undefined8 *)(lVar14 + 0x18));
                  cVar9 = FUN_002f9f20(uVar18,0);
                  if (cVar9 != '\0') goto LAB_002d27c4;
                }
              }
              lVar12 = FUN_002cc5a0(lVar16,iVar4,param_1);
            }
LAB_002d27c4:
            if (lVar12 == 0) goto LAB_002d27fc;
            lVar16 = *(long *)(param_1 + 0x18);
          }
          FUN_00360a40(lVar16 + 0x667d0,iVar2,lVar12);
          FUN_00360b00(lVar16 + 0x667d0,iVar2,param_1 + 0x620);
          goto LAB_002d27fc;
        }
        uVar6 = *(uint *)(lVar14 + 0x44);
        uVar11 = (uVar6 & 7) << 2 | (uVar6 & 7) >> 2;
        if ((iVar4 == 2) && ((uVar6 & 7) >> 2 == 0)) {
          lVar15 = FUN_00360b40(lVar14 + 0x60);
          if (((*(byte *)(lVar15 + 2) & 0xf) != 9) || (*(byte *)(lVar15 + 1) >> 4 != 9)) {
            uVar11 = uVar11 | 1;
          }
          FUN_00360b60(lVar14 + 0x60,0);
        }
        uVar11 = uVar11 & (&DAT_01095240)[iVar4];
        if (((uVar11 & 5) == 4) && ((*(uint *)(param_1 + 0x3c) >> 1 & 3) == 1)) {
          if ((uVar11 >> 3 & 1) != 0) {
            uVar7 = *(byte *)(param_1 + 0x5a0) - 1;
            uVar6 = uVar7 & 0xff;
            if (*(uint *)(param_1 + 0x5a4) < (uVar7 & 0xff)) {
              uVar6 = *(uint *)(param_1 + 0x5a4);
            }
            uVar6 = uVar6 * *(byte *)(param_1 + 0x5a1);
            if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                (uint)*(byte *)(param_1 + 0x5a1) <= uVar6) goto LAB_002d2a50;
            lVar14 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar6 * 8);
            uVar6 = *(uint *)(lVar14 + 0x10);
            local_8 = local_8 & 0xffffffff00000000 | (ulong)uVar6;
            if ((uVar6 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar6 * 0x10) >> 0xd & 1) != 0)
               ) {
              uVar18 = FUN_002f9ac0(local_8,*(undefined8 *)(lVar14 + 0x18));
              cVar9 = FUN_002f9f20(uVar18,0);
              if ((cVar9 != '\0') && ((uVar11 & 1) == 0)) goto LAB_002d28f0;
            }
          }
LAB_002d2998:
          lVar12 = FUN_002cc5a0(lVar16,iVar4,param_1);
joined_r0x002d28f8:
          if (lVar12 == 0) goto LAB_002d27fc;
        }
        else {
          if ((uVar11 & 1) != 0) goto LAB_002d2998;
LAB_002d28f0:
          if (uVar11 >> 4 != 0) {
            lVar12 = *(long *)(param_1 + 0x50);
            goto joined_r0x002d28f8;
          }
        }
        FUN_00360a40(*(long *)(param_1 + 0x18) + 0x667d0,iVar2,lVar12);
        uVar11 = FUN_0053ec40(lVar17,uVar19);
        uVar19 = (ulong)uVar11;
      } while (-1 < (int)uVar11);
    }
  }
  return;
}

