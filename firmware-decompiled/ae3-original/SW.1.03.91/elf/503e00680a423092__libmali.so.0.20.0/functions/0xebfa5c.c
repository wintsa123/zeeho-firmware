// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ebfa5c
// address: 0xebfa5c
// body: available
// range: 0xebfa5c-0xebfe67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebfa5c(uint *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  void *pvVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  ulong *puVar17;
  long local_80;
  uint local_78 [2];
  long local_70 [14];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar15 = (ulong)param_1[4];
    puVar17 = *(ulong **)(param_1 + 2);
    uVar6 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar6;
    puVar2 = puVar17 + uVar15 * 2;
    puVar8 = puVar17;
  }
  else {
    uVar6 = param_2 - 1 | param_2 - 1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    uVar15 = (ulong)uVar6;
    if ((*param_1 & 1) != 0) {
      lVar9 = *(long *)(param_1 + 2);
      puVar11 = param_1 + 0x22;
      if ((lVar9 == -8) || (lVar9 == -0x10)) {
        plVar16 = &local_80;
      }
      else {
        local_78[0] = param_1[4];
        plVar16 = local_70;
        local_80 = lVar9;
      }
      if (puVar11 != param_1 + 6) {
        lVar9 = *(long *)(param_1 + 6);
        if ((lVar9 != -8) && (lVar9 != -0x10)) {
          if (plVar16 != (long *)0x0) {
            *plVar16 = lVar9;
          }
          if (plVar16 != (long *)&DAT_fffffffffffffff8) {
            *(uint *)(plVar16 + 1) = param_1[8];
          }
          plVar16 = plVar16 + 2;
        }
        if (puVar11 != param_1 + 10) {
          lVar9 = *(long *)(param_1 + 10);
          if ((lVar9 != -8) && (lVar9 != -0x10)) {
            if (plVar16 != (long *)0x0) {
              *plVar16 = lVar9;
            }
            if (plVar16 != (long *)&DAT_fffffffffffffff8) {
              *(uint *)(plVar16 + 1) = param_1[0xc];
            }
            plVar16 = plVar16 + 2;
          }
          if (puVar11 != param_1 + 0xe) {
            lVar9 = *(long *)(param_1 + 0xe);
            if ((lVar9 != -8) && (lVar9 != -0x10)) {
              if (plVar16 != (long *)0x0) {
                *plVar16 = lVar9;
              }
              if (plVar16 != (long *)&DAT_fffffffffffffff8) {
                *(uint *)(plVar16 + 1) = param_1[0x10];
              }
              plVar16 = plVar16 + 2;
            }
            if (puVar11 != param_1 + 0x12) {
              lVar9 = *(long *)(param_1 + 0x12);
              if ((lVar9 != -8) && (lVar9 != -0x10)) {
                if (plVar16 != (long *)0x0) {
                  *plVar16 = lVar9;
                }
                if (plVar16 != (long *)&DAT_fffffffffffffff8) {
                  *(uint *)(plVar16 + 1) = param_1[0x14];
                }
                plVar16 = plVar16 + 2;
              }
              if (puVar11 != param_1 + 0x16) {
                lVar9 = *(long *)(param_1 + 0x16);
                if ((lVar9 != -8) && (lVar9 != -0x10)) {
                  if (plVar16 != (long *)0x0) {
                    *plVar16 = lVar9;
                  }
                  if (plVar16 != (long *)&DAT_fffffffffffffff8) {
                    *(uint *)(plVar16 + 1) = param_1[0x18];
                  }
                  plVar16 = plVar16 + 2;
                }
                if (puVar11 != param_1 + 0x1a) {
                  lVar9 = *(long *)(param_1 + 0x1a);
                  if ((lVar9 != -8) && (lVar9 != -0x10)) {
                    if (plVar16 != (long *)0x0) {
                      *plVar16 = lVar9;
                    }
                    if (plVar16 != (long *)&DAT_fffffffffffffff8) {
                      *(uint *)(plVar16 + 1) = param_1[0x1c];
                    }
                    plVar16 = plVar16 + 2;
                  }
                  if (((puVar11 != param_1 + 0x1e) &&
                      (lVar9 = *(long *)(param_1 + 0x1e), lVar9 != -8)) && (lVar9 != -0x10)) {
                    if (plVar16 != (long *)0x0) {
                      *plVar16 = lVar9;
                    }
                    if (plVar16 != (long *)&DAT_fffffffffffffff8) {
                      *(uint *)(plVar16 + 1) = param_1[0x20];
                    }
                    plVar16 = plVar16 + 2;
                  }
                }
              }
            }
          }
        }
      }
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar7 = operator_new(uVar15 << 4);
      param_1[4] = uVar6;
      *(void **)(param_1 + 2) = pvVar7;
      FUN_00ebf8fc(param_1,&local_80,plVar16);
      return;
    }
    puVar17 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar8 = operator_new(uVar15 << 4);
    param_1[4] = uVar6;
    *(ulong **)(param_1 + 2) = puVar8;
    puVar2 = puVar17 + (ulong)uVar1 * 2;
    uVar6 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar6;
  }
  if (uVar6 == 0) {
    lVar9 = uVar15 << 4;
  }
  else {
    puVar8 = (ulong *)(param_1 + 2);
    lVar9 = 0x80;
  }
  puVar10 = (ulong *)((long)puVar8 + lVar9);
  while( true ) {
    puVar3 = puVar17;
    uVar4 = uRam0000000000000000;
    if (puVar8 == puVar10) break;
    if (puVar8 != (ulong *)0x0) {
      *puVar8 = 0xfffffffffffffff8;
    }
    puVar8 = puVar8 + 2;
  }
  do {
    if (puVar2 == puVar3) {
      uRam0000000000000000 = uVar4;
      operator_delete(puVar17);
      return;
    }
    uRam0000000000000000 = *puVar3;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xebfdb0);
          (*pcVar5)();
        }
        uVar6 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar6 = 7;
      }
      uVar15 = (ulong)(uVar6 & ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9));
      puVar8 = (ulong *)(puVar11 + uVar15 * 4);
      uVar12 = *(ulong *)(puVar11 + uVar15 * 4);
      puVar10 = puVar8;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar13 = puVar8;
          }
          uVar1 = (int)uVar15 + iVar14;
          iVar14 = iVar14 + 1;
          uVar15 = (ulong)(uVar1 & uVar6);
          puVar8 = (ulong *)(puVar11 + uVar15 * 4);
          uVar12 = *(ulong *)(puVar11 + uVar15 * 4);
          puVar10 = puVar8;
          if (uRam0000000000000000 == uVar12) goto LAB_00ebfd50;
        } while (uVar12 != 0xfffffffffffffff8);
        puVar10 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar10 = puVar8;
        }
      }
LAB_00ebfd50:
      *puVar10 = uRam0000000000000000;
      uRam0000000000000000 = uVar4;
      *(uint *)(puVar10 + 1) = (uint)puVar3[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    puVar3 = puVar3 + 2;
    uVar4 = uRam0000000000000000;
  } while( true );
}

