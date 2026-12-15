// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0070112c
// address: 0x70112c
// body: available
// range: 0x70112c-0x7016bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070112c(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  short *psVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  uint local_c;
  long local_8;
  
  if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
    if ((*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 5 & 1) == 0) goto LAB_00701484;
  }
  else {
    cVar6 = FUN_00a59d64(param_2,0x20,1);
    if (cVar6 == '\0') {
LAB_00701484:
      if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
        uVar9 = (uint)(*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0x1c) & 1;
      }
      else {
        uVar9 = FUN_00a59d64(param_2,0x10000000,1);
        uVar9 = uVar9 & 0xff;
      }
      if (uVar9 == 0) {
        pcVar4 = *(code **)(**(long **)(param_1 + 0x18) + 0x270);
        if ((pcVar4 == (code *)&LAB_00661724) ||
           (cVar6 = (*pcVar4)(*(long **)(param_1 + 0x18),param_2), cVar6 == '\0')) {
          bVar5 = **(short **)(param_2 + 0x18) == 1;
          goto LAB_0070117c;
        }
      }
    }
  }
  bVar5 = true;
LAB_0070117c:
  iVar1 = *(int *)(param_2 + 0x30);
  if (iVar1 != 0) {
    lVar16 = 0;
    do {
      lVar13 = *(long *)(param_2 + 0x28) + lVar16;
      if (((*(char *)(*(long *)(param_2 + 0x28) + lVar16) == '\0') &&
          ((*(byte *)(lVar13 + 3) & 1) == 0)) && (uVar9 = *(uint *)(lVar13 + 4), uVar9 != 0)) {
        plVar15 = *(long **)(param_1 + 0x48);
        lVar10 = *plVar15;
        local_c = uVar9;
        if (lVar10 == 0) {
LAB_0070144c:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x701454);
          (*pcVar4)();
        }
        uVar7 = 0xffffffff;
        uVar8 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar9 * 0x18 + 0x10);
        lVar14 = (ulong)(uVar8 >> 4) * 2;
        uVar3 = *(short *)(*(long *)(lVar10 + 0x38) + lVar14) + (short)uVar9 * ((ushort)uVar8 & 0xf)
        ;
        psVar11 = (short *)(*(long *)(lVar10 + 0x38) + lVar14 + 2);
        while (psVar11 != (short *)0x0) {
          uVar8 = *(uint *)(plVar15[4] + (ulong)uVar3 * 0xc + 8);
          if (uVar8 != 0xffffffff) {
            if (uVar7 == 0xffffffff) {
              uVar7 = uVar8;
            }
            else if (uVar8 != uVar7) {
              uVar7 = FUN_006feed4(plVar15,uVar7);
            }
          }
          sVar2 = *psVar11;
          uVar3 = sVar2 + uVar3;
          psVar11 = psVar11 + 1;
          if (sVar2 == 0) {
            psVar11 = (short *)0x0;
          }
        }
        if (uVar7 == 0xffffffff) {
          plVar12 = (long *)plVar15[2];
          uVar7 = (int)((long)plVar12 - plVar15[1] >> 4) * -0x49249249;
          if (plVar12 == (long *)plVar15[3]) {
            FUN_00700f38(plVar15 + 1,&local_c);
          }
          else {
            if (plVar12 == (long *)0x0) {
              lVar10 = 0;
            }
            else {
              *plVar12 = (long)(plVar12 + 2);
              plVar12[10] = (long)(plVar12 + 0xc);
              *(uint *)(plVar12 + 0xc) = local_c;
              *(undefined4 *)(plVar12 + 1) = 0;
              *(undefined4 *)((long)plVar12 + 0xc) = 8;
              *(undefined4 *)(plVar12 + 0xb) = 1;
              *(undefined4 *)((long)plVar12 + 0x5c) = 2;
              *(undefined1 *)(plVar12 + 0xd) = 1;
              lVar10 = plVar15[2];
            }
            plVar15[2] = lVar10 + 0x70;
          }
        }
        else {
          FUN_006ff504(plVar15,plVar15[1] + (ulong)uVar7 * 0x70,local_c);
        }
        lVar10 = *plVar15;
        if (lVar10 == 0) goto LAB_0070144c;
        uVar8 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)local_c * 0x18 + 0x10);
        lVar14 = (ulong)(uVar8 >> 4) * 2;
        psVar11 = (short *)(*(long *)(lVar10 + 0x38) + lVar14);
        uVar3 = *(short *)(*(long *)(lVar10 + 0x38) + lVar14) +
                (short)local_c * ((ushort)uVar8 & 0xf);
        do {
          psVar11 = psVar11 + 1;
          if (psVar11 == (short *)0x0) break;
          lVar10 = plVar15[4] + (ulong)uVar3 * 0xc;
          *(undefined4 *)(plVar15[4] + (ulong)uVar3 * 0xc) = 0xffffffff;
          if (*(int *)(lVar10 + 8) == -1) {
            *(undefined4 *)(lVar10 + 4) = param_3;
          }
          *(uint *)(lVar10 + 8) = uVar7;
          uVar3 = *psVar11 + uVar3;
        } while (*psVar11 != 0);
        lVar14 = plVar15[1];
        lVar10 = lVar14 + (ulong)uVar7 * 0x70;
        uVar8 = *(uint *)(lVar10 + 8);
        local_8 = lVar13;
        if (*(uint *)(lVar10 + 0xc) <= uVar8) {
          FUN_00ffe354(lVar10,lVar10 + 0x10,0,8);
          uVar8 = *(uint *)(lVar10 + 8);
        }
        *(long *)(*(long *)(lVar14 + (ulong)uVar7 * 0x70) + (ulong)uVar8 * 8) = local_8;
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
        if (bVar5) {
          plVar15 = *(long **)(param_1 + 0x48);
          lVar13 = *plVar15;
          if (lVar13 == 0) goto LAB_0070144c;
          uVar8 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar9 * 0x18 + 0x10);
          lVar10 = (ulong)(uVar8 >> 4) * 2;
          psVar11 = (short *)(*(long *)(lVar13 + 0x38) + lVar10 + 2);
          uVar3 = *(short *)(*(long *)(lVar13 + 0x38) + lVar10) +
                  (short)uVar9 * ((ushort)uVar8 & 0xf);
          if (psVar11 != (short *)0x0) {
            do {
              uVar9 = *(uint *)(plVar15[4] + (ulong)uVar3 * 0xc + 8);
              if (uVar9 != 0xffffffff) {
                lVar13 = (ulong)uVar9 * 0x70;
                goto LAB_0070143c;
              }
              uVar3 = uVar3 + *psVar11;
            } while ((*psVar11 != 0) && (psVar11 = psVar11 + 1, psVar11 != (short *)0x0));
          }
          lVar13 = 0x6fffffff90;
LAB_0070143c:
          *(undefined1 *)(plVar15[1] + lVar13 + 0x68) = 0;
        }
      }
      lVar16 = lVar16 + 0x20;
    } while (lVar16 != ((ulong)(iVar1 - 1) + 1) * 0x20);
    if ((**(short **)(param_2 + 0x18) == 6) && (iVar1 = *(int *)(param_2 + 0x30), iVar1 != 0)) {
      lVar16 = 0;
      uVar9 = 0;
      do {
        uVar8 = uVar9;
        if (((*(char *)(*(long *)(param_2 + 0x28) + lVar16) == '\0') &&
            (uVar7 = *(uint *)(*(long *)(param_2 + 0x28) + lVar16 + 4), uVar7 != 0)) &&
           (uVar8 = uVar7, uVar9 != 0)) {
          plVar15 = *(long **)(param_1 + 0x48);
          lVar13 = *plVar15;
          if (lVar13 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x701648);
            (*pcVar4)();
          }
          uVar8 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar7 * 0x18 + 0x10);
          lVar10 = (ulong)(uVar8 >> 4) * 2;
          psVar11 = (short *)(*(long *)(lVar13 + 0x38) + lVar10 + 2);
          uVar3 = *(short *)(*(long *)(lVar13 + 0x38) + lVar10) +
                  (short)uVar7 * ((ushort)uVar8 & 0xf);
          if (psVar11 != (short *)0x0) {
            do {
              uVar8 = *(uint *)(plVar15[4] + (ulong)uVar3 * 0xc + 8);
              if (uVar8 != 0xffffffff) {
                lVar13 = (ulong)uVar8 * 0x70;
                goto LAB_00701630;
              }
              uVar3 = uVar3 + *psVar11;
            } while ((*psVar11 != 0) && (psVar11 = psVar11 + 1, psVar11 != (short *)0x0));
          }
          lVar13 = 0x6fffffff90;
LAB_00701630:
          *(undefined1 *)(plVar15[1] + lVar13 + 0x68) = 0;
          uVar8 = uVar9;
        }
        lVar16 = lVar16 + 0x20;
        uVar9 = uVar8;
      } while (lVar16 != ((ulong)(iVar1 - 1) + 1) * 0x20);
    }
  }
  return;
}

