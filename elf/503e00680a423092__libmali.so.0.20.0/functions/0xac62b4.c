// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ac62b4
// address: 0xac62b4
// body: available
// range: 0xac62b4-0xac678f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac62b4(long param_1,long param_2,uint param_3,long *param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *__ptr;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  int iVar17;
  short *psVar18;
  long lVar19;
  void *__src;
  long lVar20;
  size_t __n;
  long lVar21;
  uint local_5c;
  uint *local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  lVar10 = *(long *)(param_1 + 0x358) + ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) * 8;
  iVar17 = *(int *)(lVar10 + 4);
  if (iVar17 == 0) {
    iVar17 = *(int *)(param_1 + 0x350);
    *(int *)(param_1 + 0x350) = iVar17 + 1;
    *(int *)(lVar10 + 4) = iVar17;
  }
  lVar10 = *(long *)(param_1 + 600);
  __ptr = local_40;
  local_48 = 0;
  local_44 = 8;
  local_50 = __ptr;
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xac65a4);
    (*pcVar4)();
  }
  uVar5 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_3 * 0x18 + 0x10);
  lVar19 = (ulong)(uVar5 >> 4) * 2;
  psVar18 = (short *)(*(long *)(lVar10 + 0x38) + lVar19 + 2);
  sVar3 = *(short *)(*(long *)(lVar10 + 0x38) + lVar19) + (short)param_3 * ((ushort)uVar5 & 0xf);
  if (psVar18 != (short *)0x0) {
    do {
      lVar10 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),param_2,sVar3);
      FUN_00b66720(lVar10,0xffffffff);
      uVar5 = *(uint *)(lVar10 + 0x78);
      uVar8 = (ulong)local_48;
      __n = (ulong)uVar5 << 3;
      __src = *(void **)(lVar10 + 0x70);
      uVar16 = (long)__n >> 3;
      if (local_44 - uVar8 < uVar16) {
        FUN_00ffe354(&local_50,__ptr,uVar16 + uVar8,8);
        uVar8 = (ulong)local_48;
      }
      if ((ulong)uVar5 != 0) {
        memcpy(local_50 + uVar8 * 8,__src,__n);
        uVar8 = (ulong)local_48;
      }
      local_48 = (int)uVar8 + (int)uVar16;
      sVar3 = *psVar18 + sVar3;
    } while ((*psVar18 != 0) && (psVar18 = psVar18 + 1, psVar18 != (short *)0x0));
    __ptr = local_50;
    if (local_48 != 0) {
      lVar19 = 0;
      lVar10 = param_1 + 0x378;
      lVar21 = ((ulong)(local_48 - 1) + 1) * 8;
      do {
        while( true ) {
          lVar20 = *(long *)(__ptr + lVar19);
          uVar5 = *(uint *)(lVar20 + 0x70);
          if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + (ulong)(uVar5 & 0x7fffffff) * 4
                      ) == 0) break;
          uVar6 = *(uint *)(param_1 + 0x388);
          uVar13 = *(uint *)(param_2 + 0x70);
          lVar12 = *(long *)(param_1 + 0x378);
          local_5c = uVar5;
          if (uVar6 == 0) {
LAB_00ac66b8:
            uVar6 = uVar6 * 2;
LAB_00ac66c0:
            FUN_00ac5090(lVar10,uVar6);
            FUN_00ac1928(lVar10,&local_5c,&local_58);
            iVar11 = *(int *)(param_1 + 0x380) + 1;
            puVar9 = local_58;
LAB_00ac668c:
            *(int *)(param_1 + 0x380) = iVar11;
            if (*puVar9 != 0xffffffff) {
              *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + -1;
            }
            *puVar9 = local_5c;
            puVar9[1] = 0;
            puVar9[2] = 0;
          }
          else {
            uVar7 = uVar6 - 1 & uVar5 * 0x25;
            puVar15 = (uint *)(lVar12 + (ulong)uVar7 * 0xc);
            uVar14 = *(uint *)(lVar12 + (ulong)uVar7 * 0xc);
            puVar9 = puVar15;
            if (uVar5 != uVar14) {
              if (uVar14 != 0xffffffff) {
                iVar11 = 1;
                puVar15 = (uint *)0x0;
                do {
                  if ((puVar15 == (uint *)0x0) && (uVar14 == 0xfffffffe)) {
                    puVar15 = puVar9;
                  }
                  uVar7 = uVar7 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar7 = uVar7 & uVar6 - 1;
                  puVar9 = (uint *)(lVar12 + (ulong)uVar7 * 0xc);
                  uVar14 = *(uint *)(lVar12 + (ulong)uVar7 * 0xc);
                  if (uVar5 == uVar14) goto LAB_00ac6488;
                } while (uVar14 != 0xffffffff);
                if (puVar15 == (uint *)0x0) {
                  puVar15 = puVar9;
                }
              }
              iVar11 = *(int *)(param_1 + 0x380) + 1;
              if (uVar6 * 3 <= (uint)(iVar11 * 4)) goto LAB_00ac66b8;
              puVar9 = puVar15;
              if ((uVar6 - *(int *)(param_1 + 900)) - iVar11 <= uVar6 >> 3) goto LAB_00ac66c0;
              goto LAB_00ac668c;
            }
          }
LAB_00ac6488:
          puVar9[1] = uVar13;
          uVar5 = *(uint *)(param_1 + 0x388);
          lVar12 = *(long *)(param_1 + 0x378);
          if (uVar5 == 0) {
LAB_00ac6624:
            uVar5 = uVar5 * 2;
LAB_00ac6628:
            FUN_00ac5090(lVar10,uVar5);
            FUN_00ac1928(lVar10,&local_5c,&local_58);
            iVar11 = *(int *)(param_1 + 0x380) + 1;
            puVar9 = local_58;
LAB_00ac65f8:
            *(int *)(param_1 + 0x380) = iVar11;
            if (*puVar9 != 0xffffffff) {
              *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + -1;
            }
            *puVar9 = local_5c;
            puVar9[1] = 0;
            puVar9[2] = 0;
          }
          else {
            uVar6 = uVar5 - 1 & local_5c * 0x25;
            puVar15 = (uint *)(lVar12 + (ulong)uVar6 * 0xc);
            uVar13 = *(uint *)(lVar12 + (ulong)uVar6 * 0xc);
            puVar9 = puVar15;
            if (local_5c != uVar13) {
              if (uVar13 != 0xffffffff) {
                iVar11 = 1;
                puVar15 = (uint *)0x0;
                do {
                  if ((puVar15 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                    puVar15 = puVar9;
                  }
                  uVar6 = uVar6 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar6 = uVar6 & uVar5 - 1;
                  puVar9 = (uint *)(lVar12 + (ulong)uVar6 * 0xc);
                  uVar13 = *(uint *)(lVar12 + (ulong)uVar6 * 0xc);
                  if (local_5c == uVar13) goto LAB_00ac64c4;
                } while (uVar13 != 0xffffffff);
                if (puVar15 == (uint *)0x0) {
                  puVar15 = puVar9;
                }
              }
              iVar11 = *(int *)(param_1 + 0x380) + 1;
              if (uVar5 * 3 <= (uint)(iVar11 * 4)) goto LAB_00ac6624;
              puVar9 = puVar15;
              if ((uVar5 - *(int *)(param_1 + 900)) - iVar11 <= uVar5 >> 3) goto LAB_00ac6628;
              goto LAB_00ac65f8;
            }
          }
LAB_00ac64c4:
          puVar9[2] = param_3;
          FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),lVar20);
          *(int *)(*(long *)(param_1 + 0x358) + ((ulong)*(uint *)(lVar20 + 0x70) & 0x7fffffff) * 8 +
                  4) = iVar17;
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13bb278,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_013bb278 = DAT_013bb278 + 1;
            }
          } while (cVar1 != '\0');
          if (DAT_013bb27c == '\0') {
            FUN_01002ae4(&PTR_s_regalloc_013bb260);
          }
          uVar5 = *(uint *)(param_4 + 1);
          if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
            FUN_00ffe354(param_4,param_4 + 2,0,4);
            uVar5 = *(uint *)(param_4 + 1);
          }
          lVar19 = lVar19 + 8;
          *(undefined4 *)(*param_4 + (ulong)uVar5 * 4) = *(undefined4 *)(lVar20 + 0x70);
          *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          __ptr = local_50;
          if (lVar19 == lVar21) goto LAB_00ac6554;
        }
        lVar19 = lVar19 + 8;
      } while (lVar19 != lVar21);
    }
  }
LAB_00ac6554:
  if (__ptr != local_40) {
    free(__ptr);
  }
  return;
}

