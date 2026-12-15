// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a1fdf4
// address: 0xa1fdf4
// body: available
// range: 0xa1fdf4-0xa20437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a1fdf4(long param_1,long param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  undefined1 *puVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 *__ptr;
  int iVar15;
  char *pcVar16;
  undefined8 uVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  undefined8 *puVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  long local_678;
  undefined1 *local_610;
  uint local_608;
  uint local_604;
  undefined1 local_600 [1536];
  
  plVar26 = (long *)0x0;
  lVar27 = *(long *)(param_2 + 0x38);
  pcVar18 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar18 == (code *)&LAB_005bb30c) {
    pcVar18 = *(code **)(**(long **)(param_2 + 0x10) + 0x30);
  }
  else {
    plVar26 = (long *)(*pcVar18)();
    pcVar18 = *(code **)(**(long **)(param_2 + 0x10) + 0x30);
  }
  if (pcVar18 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(1000,0xa1fe5c);
    (*pcVar18)();
  }
  lVar13 = (*pcVar18)();
  lVar25 = *(long *)(param_2 + 0x148);
  iVar5 = *(int *)(lVar13 + 8);
  __ptr = local_600;
  local_608 = 0;
  local_604 = 0x40;
  local_610 = __ptr;
  if (lVar25 != param_2 + 0x140) {
    iVar22 = 0;
    do {
      puVar9 = local_610;
      for (puVar21 = *(undefined8 **)(lVar25 + 0x20); local_610 = puVar9,
          (undefined8 *)(lVar25 + 0x18) != puVar21; puVar21 = (undefined8 *)puVar21[1]) {
        uVar7 = *(ushort *)puVar21[3];
        iVar29 = iVar22;
        if ((((1 < (ushort)(uVar7 - 0xc)) && ((uVar7 & 0xfffb) != 0x13)) && (uVar7 != 0x15)) &&
           (*(int *)(puVar21 + 6) != 0)) {
          pcVar16 = (char *)puVar21[5];
          if (*pcVar16 != '\x05') {
            pcVar2 = pcVar16 + ((ulong)(*(int *)(puVar21 + 6) - 1) + 1) * 0x20;
            do {
              pcVar16 = pcVar16 + 0x20;
              if (pcVar16 == pcVar2) goto LAB_00a1ff60;
            } while (*pcVar16 != '\x05');
          }
          iVar24 = *(int *)(pcVar16 + 0x10);
          if (*(char *)(*(long *)(lVar27 + 8) +
                        (ulong)(uint)(iVar24 + *(int *)(lVar27 + 0x20)) * 0x28 + 0x20) != '\0') {
            lVar13 = *(long *)(*(long *)(param_1 + 0x70) + (long)iVar24 * 8);
            if ((*(code **)(*plVar26 + 0x160) != (code *)&LAB_005bb2cc) &&
               (cVar11 = (**(code **)(*plVar26 + 0x160))(plVar26,puVar21,lVar13), cVar11 != '\0')) {
              iVar29 = iVar22 + 1;
              if (local_604 <= local_608) {
                FUN_00ffe354(&local_610,__ptr,0,0x18);
              }
              plVar4 = (long *)(local_610 + (ulong)local_608 * 0x18);
              *plVar4 = (long)puVar21;
              plVar4[1] = lVar13;
              plVar4[2] = CONCAT44(iVar22,iVar24);
              local_608 = local_608 + 1;
            }
          }
        }
LAB_00a1ff60:
        if (((uint)*puVar21 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0) {
            puVar21 = (undefined8 *)puVar21[1];
          }
        }
        puVar9 = local_610;
        iVar22 = iVar29;
      }
      lVar25 = *(long *)(lVar25 + 8);
    } while (param_2 + 0x140 != lVar25);
    uVar23 = (ulong)local_608 * 0x18;
    __ptr = puVar9 + uVar23;
    if (__ptr == puVar9) {
      uVar17 = *(undefined8 *)(param_2 + 0x148);
      uVar10 = local_608;
    }
    else {
      FUN_00a1fa50(puVar9,__ptr,(0x3f - LZCOUNT(((long)uVar23 >> 3) * -0x5555555555555555)) * 2);
      if (uVar23 < 0x198) {
        FUN_00a1f6f8(puVar9,__ptr);
      }
      else {
        puVar1 = puVar9 + 0x180;
        FUN_00a1f6f8(puVar9,puVar1);
        for (; __ptr != puVar1; puVar1 = puVar1 + 0x18) {
          FUN_00a1f4a4(puVar1);
        }
      }
      uVar17 = *(undefined8 *)(param_2 + 0x148);
      __ptr = local_610;
      uVar10 = local_608;
    }
    local_608 = uVar10;
    if (0 < (int)uVar10) {
      lVar13 = 0;
      local_678 = 0;
      uVar12 = 0;
      iVar29 = 0;
      iVar22 = 1;
      do {
        lVar25 = *(long *)(__ptr + lVar13);
        iVar24 = *(int *)(lVar25 + 0x30);
        iVar6 = *(int *)(__ptr + lVar13 + 0x10);
        if (iVar24 != 0) {
          pcVar16 = *(char **)(lVar25 + 0x28);
          iVar15 = 0;
          do {
            if ((*pcVar16 == '\x05') && (iVar6 == *(int *)(pcVar16 + 0x10))) {
              iVar24 = iVar15;
              break;
            }
            iVar15 = iVar15 + 1;
            pcVar16 = pcVar16 + 0x20;
          } while (iVar15 != iVar24);
        }
        lVar20 = 0;
        if (iVar5 == 1) {
          lVar20 = *(long *)(lVar27 + 0x288);
        }
        lVar3 = lVar20 + *(long *)(__ptr + lVar13 + 8);
        if (iVar29 == 0) {
LAB_00a200c8:
          lVar19 = 0;
          if (*(code **)(*plVar26 + 0x158) != (code *)&LAB_005bb2c4) {
            lVar19 = (**(code **)(*plVar26 + 0x158))(plVar26,lVar25,iVar24);
            lVar3 = lVar19 + lVar3;
          }
          if ((iVar22 < (int)uVar10) &&
             (cVar11 = (**(code **)(*plVar26 + 0x178))
                                 (plVar26,*(undefined8 *)(local_610 + lVar13 + 0x18),uVar12,
                                  (lVar20 + *(long *)(local_610 + lVar13 + 0x20)) - lVar3),
             cVar11 != '\0')) {
            lVar28 = -lVar19;
            uVar14 = FUN_00a5a00c(lVar25);
            uVar14 = (**(code **)(*plVar26 + 0x98))(plVar26,uVar14,0);
            uVar12 = FUN_00a828cc(*(undefined8 *)(param_2 + 0x28),uVar14,"",0);
            (**(code **)(*plVar26 + 0x168))(plVar26,uVar17,uVar12,iVar6,lVar19);
            do {
              cVar11 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(0x13badb8,0x10);
              if (bVar8) {
                cVar11 = ExclusiveMonitorsStatus();
                DAT_013badb8 = DAT_013badb8 + 1;
              }
            } while (cVar11 != '\0');
            local_678 = lVar3;
            if (DAT_013badbc == '\0') {
              FUN_01002ae4(&PTR_s_localstackalloc_013bada0);
            }
            goto LAB_00a201e0;
          }
        }
        else {
          lVar28 = lVar3 - local_678;
          cVar11 = (**(code **)(*plVar26 + 0x178))(plVar26,lVar25,uVar12,lVar28);
          if (cVar11 == '\0') goto LAB_00a200c8;
LAB_00a201e0:
          (**(code **)(*plVar26 + 0x170))(plVar26,lVar25,uVar12,lVar28);
          do {
            cVar11 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(0x13badf8,0x10);
            if (bVar8) {
              cVar11 = ExclusiveMonitorsStatus();
              DAT_013badf8 = DAT_013badf8 + 1;
            }
          } while (cVar11 != '\0');
          iVar29 = 1;
          if (DAT_013badfc == '\0') {
            FUN_01002ae4();
          }
        }
        lVar13 = lVar13 + 0x18;
        bVar8 = iVar22 < (int)uVar10;
        __ptr = local_610;
        iVar22 = iVar22 + 1;
      } while (bVar8);
      goto LAB_00a20244;
    }
  }
  iVar29 = 0;
LAB_00a20244:
  if (__ptr != local_600) {
    free(__ptr);
  }
  return iVar29;
}

