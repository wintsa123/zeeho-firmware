// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00701c54
// address: 0x701c54
// body: available
// range: 0x701c54-0x70219f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00701c54(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  short *psVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  uint local_c;
  long local_8;
  
  iVar1 = *(int *)(param_2 + 0x30);
  if (iVar1 != 0) {
    lVar15 = 0;
    do {
      lVar9 = *(long *)(param_2 + 0x28) + lVar15;
      if (((*(char *)(*(long *)(param_2 + 0x28) + lVar15) == '\0') &&
          ((*(byte *)(lVar9 + 3) & 1) != 0)) && (uVar8 = *(uint *)(lVar9 + 4), uVar8 != 0)) {
        plVar14 = *(long **)(param_1 + 0x48);
        lVar10 = *plVar14;
        local_c = uVar8;
        if (lVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x701f08);
          (*pcVar5)();
        }
        uVar7 = 0xffffffff;
        uVar2 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar8 * 0x18 + 0x10);
        lVar13 = (ulong)(uVar2 >> 4) * 2;
        uVar4 = *(short *)(*(long *)(lVar10 + 0x38) + lVar13) + (short)uVar8 * ((ushort)uVar2 & 0xf)
        ;
        psVar12 = (short *)(*(long *)(lVar10 + 0x38) + lVar13 + 2);
        while (psVar12 != (short *)0x0) {
          uVar8 = *(uint *)(plVar14[4] + (ulong)uVar4 * 0xc + 8);
          if (uVar8 != 0xffffffff) {
            if (uVar7 == 0xffffffff) {
              uVar7 = uVar8;
            }
            else if (uVar8 != uVar7) {
              uVar7 = FUN_006feed4(plVar14,uVar7);
            }
          }
          sVar3 = *psVar12;
          uVar4 = sVar3 + uVar4;
          psVar12 = psVar12 + 1;
          if (sVar3 == 0) {
            psVar12 = (short *)0x0;
          }
        }
        if (uVar7 == 0xffffffff) {
          plVar11 = (long *)plVar14[2];
          uVar7 = (int)((long)plVar11 - plVar14[1] >> 4) * -0x49249249;
          if (plVar11 == (long *)plVar14[3]) {
            FUN_00700f38(plVar14 + 1,&local_c);
          }
          else {
            if (plVar11 == (long *)0x0) {
              lVar10 = 0;
            }
            else {
              *plVar11 = (long)(plVar11 + 2);
              plVar11[10] = (long)(plVar11 + 0xc);
              *(uint *)(plVar11 + 0xc) = local_c;
              *(undefined4 *)(plVar11 + 1) = 0;
              *(undefined4 *)((long)plVar11 + 0xc) = 8;
              *(undefined4 *)(plVar11 + 0xb) = 1;
              *(undefined4 *)((long)plVar11 + 0x5c) = 2;
              *(undefined1 *)(plVar11 + 0xd) = 1;
              lVar10 = plVar14[2];
            }
            plVar14[2] = lVar10 + 0x70;
          }
        }
        else {
          FUN_006ff504(plVar14,plVar14[1] + (ulong)uVar7 * 0x70,local_c);
        }
        lVar10 = *plVar14;
        if (lVar10 == 0) goto LAB_00701ef8;
        uVar8 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)local_c * 0x18 + 0x10);
        lVar13 = (ulong)(uVar8 >> 4) * 2;
        psVar12 = (short *)(*(long *)(lVar10 + 0x38) + lVar13);
        uVar4 = *(short *)(*(long *)(lVar10 + 0x38) + lVar13) +
                (short)local_c * ((ushort)uVar8 & 0xf);
        do {
          psVar12 = psVar12 + 1;
          if (psVar12 == (short *)0x0) break;
          lVar10 = plVar14[4] + (ulong)uVar4 * 0xc;
          *(undefined4 *)(plVar14[4] + (ulong)uVar4 * 0xc) = 0xffffffff;
          if (*(int *)(lVar10 + 8) == -1) {
            *(int *)(lVar10 + 4) = param_3 + 1;
          }
          *(uint *)(lVar10 + 8) = uVar7;
          uVar4 = *psVar12 + uVar4;
        } while (*psVar12 != 0);
        lVar13 = plVar14[1];
        lVar10 = lVar13 + (ulong)uVar7 * 0x70;
        uVar8 = *(uint *)(lVar10 + 8);
        local_8 = lVar9;
        if (*(uint *)(lVar10 + 0xc) <= uVar8) {
          FUN_00ffe354(lVar10,lVar10 + 0x10,0,8);
          uVar8 = *(uint *)(lVar10 + 8);
        }
        *(long *)(*(long *)(lVar13 + (ulong)uVar7 * 0x70) + (ulong)uVar8 * 8) = local_8;
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
      }
      lVar15 = lVar15 + 0x20;
    } while (lVar15 != ((ulong)(iVar1 - 1) + 1) * 0x20);
    iVar1 = *(int *)(param_2 + 0x30);
    if (iVar1 != 0) {
      lVar15 = 0;
      do {
        lVar9 = *(long *)(param_2 + 0x28) + lVar15;
        if (((*(char *)(*(long *)(param_2 + 0x28) + lVar15) == '\0') &&
            ((*(byte *)(lVar9 + 3) & 1) != 0)) && (uVar8 = *(uint *)(lVar9 + 4), uVar8 != 0)) {
          if ((*(byte *)(lVar9 + 2) & 0xf0) == 0) {
            plVar14 = *(long **)(param_1 + 0x48);
            lVar9 = *plVar14;
            if (lVar9 == 0) {
LAB_00701ef8:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x701f00);
              (*pcVar5)();
            }
            uVar2 = *(uint *)(*(long *)(lVar9 + 8) + (ulong)uVar8 * 0x18 + 0x10);
            lVar10 = (ulong)(uVar2 >> 4) * 2;
            uVar4 = *(short *)(*(long *)(lVar9 + 0x38) + lVar10) +
                    (short)uVar8 * ((ushort)uVar2 & 0xf);
            for (psVar12 = (short *)(*(long *)(lVar9 + 0x38) + lVar10 + 2); psVar12 != (short *)0x0;
                psVar12 = psVar12 + 1) {
              *(int *)(plVar14[4] + (ulong)uVar4 * 0xc) = param_3;
              uVar4 = *psVar12 + uVar4;
              if (*psVar12 == 0) break;
            }
          }
          if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)
             ) {
            if ((*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 5 & 1) == 0) goto LAB_00701fe8;
          }
          else {
            cVar6 = FUN_00a59d64(param_2,0x20,1);
            if (cVar6 == '\0') {
LAB_00701fe8:
              if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
                if ((*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0x1d & 1) == 0) goto LAB_0070200c;
              }
              else {
                cVar6 = FUN_00a59d64(param_2,0x20000000,1);
                if (cVar6 == '\0') {
LAB_0070200c:
                  pcVar5 = *(code **)(**(long **)(param_1 + 0x18) + 0x270);
                  if (((pcVar5 == (code *)&LAB_00661724) ||
                      (cVar6 = (*pcVar5)(*(long **)(param_1 + 0x18),param_2), cVar6 == '\0')) &&
                     (**(short **)(param_2 + 0x18) != 1)) goto LAB_00701d24;
                }
              }
            }
          }
          plVar14 = *(long **)(param_1 + 0x48);
          lVar9 = *plVar14;
          if (lVar9 == 0) goto LAB_00701ef8;
          uVar2 = *(uint *)(*(long *)(lVar9 + 8) + (ulong)uVar8 * 0x18 + 0x10);
          lVar10 = (ulong)(uVar2 >> 4) * 2;
          psVar12 = (short *)(*(long *)(lVar9 + 0x38) + lVar10 + 2);
          uVar4 = *(short *)(*(long *)(lVar9 + 0x38) + lVar10) +
                  (short)uVar8 * ((ushort)uVar2 & 0xf);
          if (psVar12 != (short *)0x0) {
            do {
              uVar8 = *(uint *)(plVar14[4] + (ulong)uVar4 * 0xc + 8);
              if (uVar8 != 0xffffffff) {
                lVar9 = (ulong)uVar8 * 0x70;
                goto LAB_00701fc8;
              }
              uVar4 = uVar4 + *psVar12;
            } while ((*psVar12 != 0) && (psVar12 = psVar12 + 1, psVar12 != (short *)0x0));
          }
          lVar9 = 0x6fffffff90;
LAB_00701fc8:
          *(undefined1 *)(plVar14[1] + lVar9 + 0x68) = 0;
        }
LAB_00701d24:
        lVar15 = lVar15 + 0x20;
      } while (lVar15 != ((ulong)(iVar1 - 1) + 1) * 0x20);
    }
  }
  return;
}

