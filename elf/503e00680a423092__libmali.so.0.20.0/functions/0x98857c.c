// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0098857c
// address: 0x98857c
// body: available
// range: 0x98857c-0x988843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0098857c(long *param_1)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  
  lVar5 = param_1[2];
  lVar6 = param_1[3];
  if (lVar5 == lVar6) {
LAB_00988818:
    if ((int)param_1[7] == *(int *)((long)param_1 + 0x44)) {
      param_1[1] = 0;
    }
    else {
      param_1[6] = 0;
      param_1[5] = param_1[1];
      *(int *)(param_1 + 7) = *(int *)((long)param_1 + 0x44);
    }
    return param_1;
  }
  puVar13 = (undefined8 *)param_1[4];
  do {
    if ((undefined8 *)(lVar5 + 0x18) != puVar13) {
      do {
        if (((char)param_1[8] == '\0') && ((int)param_1[7] != *(int *)((long)param_1 + 0x44))) {
          if (((*(ushort *)((long)puVar13 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar13 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(puVar13[3] + 8) >> 5 & 1) != 0) goto LAB_00988734;
          }
          else {
            cVar4 = FUN_00a59d64(puVar13,0x20,1);
            if (cVar4 != '\0') {
LAB_00988734:
              cVar4 = FUN_009862d8(puVar13);
              if (cVar4 == '\0') {
                puVar13 = (undefined8 *)param_1[4];
                param_1[5] = param_1[1];
                param_1[6] = 0;
                *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x44);
                param_1[1] = 0;
                if (puVar13 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0x988818);
                  (*pcVar3)();
                }
                if (((uint)*puVar13 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
                    puVar13 = (undefined8 *)puVar13[1];
                  }
                }
                goto LAB_0098877c;
              }
            }
          }
          puVar7 = (undefined8 *)param_1[4];
          if (*(short *)puVar13[3] == 3) {
            uVar11 = param_1[1];
            uVar9 = *(ulong *)(puVar13[5] + 0x10);
            puVar13 = puVar7;
            if (uVar9 == uVar11) goto LAB_00988708;
LAB_0098861c:
            uVar1 = *(uint *)(*param_1 + 0x58);
            lVar6 = *(long *)(*param_1 + 0x48);
            puVar7 = puVar13;
            if (uVar1 != 0) {
              uVar8 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar1 - 1;
              lVar12 = (ulong)uVar8 * 0x18;
              if (uVar9 == *(ulong *)(lVar6 + lVar12)) {
LAB_00988650:
                lVar12 = lVar6 + lVar12;
                if (lVar12 != lVar6 + (ulong)uVar1 * 0x18) {
                  iVar10 = *(int *)(lVar12 + 8);
                  *(undefined1 *)(param_1 + 8) = 1;
                  if ((int)param_1[7] != iVar10) {
                    *(int *)(param_1 + 7) = iVar10;
                    param_1[5] = uVar11;
                    param_1[6] = uVar9;
                    param_1[1] = *(long *)(lVar12 + 0x10);
                    if (puVar13 == (undefined8 *)0x0) goto LAB_00988710;
                    if (((uint)*puVar13 >> 2 & 1) == 0) {
                      uVar2 = *(ushort *)((long)puVar13 + 0x36);
                      while ((uVar2 >> 3 & 1) != 0) {
                        puVar13 = (undefined8 *)puVar13[1];
                        uVar2 = *(ushort *)((long)puVar13 + 0x36);
                      }
                    }
LAB_0098877c:
                    param_1[4] = puVar13[1];
                    return param_1;
                  }
                  param_1[1] = *(long *)(lVar12 + 0x10);
                }
              }
              else if (*(ulong *)(lVar6 + lVar12) != 0xfffffffffffffff8) {
                iVar10 = 1;
                do {
                  uVar8 = uVar8 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar8 = uVar8 & uVar1 - 1;
                  lVar12 = (ulong)uVar8 * 0x18;
                  if (uVar9 == *(ulong *)(lVar6 + lVar12)) goto LAB_00988650;
                } while (*(ulong *)(lVar6 + lVar12) != 0xfffffffffffffff8);
              }
            }
          }
joined_r0x0098870c:
          puVar13 = puVar7;
          if (puVar13 == (undefined8 *)0x0) {
LAB_00988710:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x988718);
            (*pcVar3)();
          }
        }
        else if (*(short *)puVar13[3] == 3) {
          uVar11 = param_1[1];
          uVar9 = *(ulong *)(puVar13[5] + 0x10);
          if (uVar9 != uVar11) goto LAB_0098861c;
LAB_00988708:
          *(undefined1 *)(param_1 + 8) = 0;
          puVar7 = puVar13;
          goto joined_r0x0098870c;
        }
        if (((uint)*puVar13 >> 2 & 1) == 0) {
          uVar2 = *(ushort *)((long)puVar13 + 0x36);
          while ((uVar2 >> 3 & 1) != 0) {
            puVar13 = (undefined8 *)puVar13[1];
            uVar2 = *(ushort *)((long)puVar13 + 0x36);
          }
        }
        puVar13 = (undefined8 *)puVar13[1];
        param_1[4] = (long)puVar13;
      } while ((undefined8 *)(lVar5 + 0x18) != puVar13);
      lVar5 = param_1[2];
      lVar6 = param_1[3];
    }
    lVar5 = *(long *)(lVar5 + 8);
    param_1[2] = lVar5;
    if (lVar5 == lVar6) goto LAB_00988818;
    puVar13 = *(undefined8 **)(lVar5 + 0x20);
    param_1[4] = (long)puVar13;
  } while( true );
}

