// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c72040
// address: 0xc72040
// body: available
// range: 0xc72040-0xc728a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c72040(long param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  undefined1 uVar4;
  ushort uVar5;
  code *pcVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  long *plVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  char *local_28;
  ulong local_20;
  char *local_18;
  long local_10;
  long local_8;
  
  lVar24 = *(long *)(param_2 + 0x28);
  uVar10 = FUN_00e7d0bc(lVar24);
  lVar11 = FUN_00ecf01c(uVar10,0);
  cVar7 = FUN_00e7d6e0(lVar11,2);
  if (cVar7 == '\0') {
    return '\0';
  }
  for (lVar21 = *(long *)(lVar11 + 8); lVar21 != 0; lVar21 = *(long *)(lVar21 + 8)) {
    lVar12 = FUN_00f0b6b8(lVar21);
    if ((byte)(*(char *)(lVar12 + 0x10) - 0x19U) < 10) goto LAB_00c720cc;
  }
  lVar12 = FUN_00f0b6b8(0);
LAB_00c720cc:
  lVar12 = *(long *)(lVar12 + 0x28);
  if (lVar24 == lVar12) {
    do {
      lVar21 = *(long *)(lVar21 + 8);
      if (lVar21 == 0) {
        lVar21 = FUN_00f0b6b8(0);
        lVar12 = *(long *)(lVar21 + 0x28);
        goto LAB_00c720d8;
      }
      lVar12 = FUN_00f0b6b8(lVar21);
    } while (9 < (byte)(*(char *)(lVar12 + 0x10) - 0x19U));
    lVar12 = *(long *)(lVar12 + 0x28);
  }
LAB_00c720d8:
  if (lVar11 != lVar12 && lVar24 != lVar11) {
    lVar21 = FUN_00e7d0bc(lVar12);
    if (lVar21 == 0) {
LAB_00c721a4:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xc721ac);
      (*pcVar6)();
    }
    plVar22 = (long *)(lVar21 + 0x18);
    if ((*(char *)(lVar21 + 0x10) == '\x1a') && (plVar22 != *(long **)(lVar12 + 0x30))) {
      if ((*(uint *)(lVar21 + 0x14) & 0xfffffff) == 1) {
        for (plVar22 = *(long **)(lVar21 + 0x18); plVar22 != (long *)0x0; plVar22 = (long *)*plVar22
            ) {
          cVar8 = *(char *)(plVar22 + -1);
          if (cVar8 == 'O') {
            lVar24 = plVar22[-6];
            if (lVar24 == 0) {
              return '\0';
            }
            if (*(char *)(lVar24 + 0x10) != '\0') {
              return '\0';
            }
            if ((*(byte *)(lVar24 + 0x21) >> 5 & 1) == 0) {
              return '\0';
            }
            if (3 < *(int *)(lVar24 + 0x24) - 0x22U) {
              return '\0';
            }
          }
          else {
            if (cVar8 != 'H') {
              if (cVar8 != '8') {
                return '\0';
              }
              plVar26 = plVar22 + -3;
              if (plVar26 == (long *)0x0) {
                return '\0';
              }
              if (plVar22[-6] != *(long *)(param_2 + -0x18)) {
                return '\0';
              }
              cVar8 = FUN_00ed0314(param_2,plVar26,0);
              if (cVar8 == '\0') {
                return '\0';
              }
              goto LAB_00c72360;
            }
            if (*(char *)(plVar22[-3] + 8) != '\x0f') {
              return '\0';
            }
          }
          if (plVar22 == *(long **)(lVar12 + 0x30)) {
            return '\0';
          }
        }
        goto LAB_00c721a4;
      }
      if ((lVar24 == *(long *)(lVar21 + -0x18)) || (lVar24 == *(long *)(lVar21 + -0x30))) {
        do {
          if ((char)plVar22[-1] == '8') {
            plVar26 = plVar22 + -3;
            if (plVar26 != (long *)0x0) {
              if (plVar22[-6] != *(long *)(param_2 + -0x18)) {
                return '\0';
              }
              cVar8 = FUN_00ed0314(param_2,plVar26,0);
              if (cVar8 == '\0') {
                return '\0';
              }
              lVar24 = *(long *)(lVar24 + 0x30);
              goto LAB_00c722b8;
            }
            plVar26 = (long *)0x0;
          }
          else {
            plVar26 = plVar22 + -3;
          }
          cVar8 = FUN_00ecea08(plVar26);
          if (cVar8 != '\0') {
            return '\0';
          }
          cVar8 = FUN_00ecedf0(plVar26);
          if (cVar8 != '\0') {
            return '\0';
          }
          cVar8 = FUN_00eceafc(plVar26);
          if (cVar8 != '\0') {
            return '\0';
          }
          if (*(long **)(lVar12 + 0x30) == plVar22) {
            return '\0';
          }
          plVar22 = (long *)*plVar22;
          if (plVar22 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xc72218);
            (*pcVar6)();
          }
        } while( true );
      }
    }
  }
  return '\0';
LAB_00c722b8:
  if (lVar24 == 0) {
    cVar8 = FUN_00ecea08(0);
    if (cVar8 != '\0') {
      return '\0';
    }
    cVar8 = FUN_00ecedf0(0);
    if (cVar8 != '\0') {
      return '\0';
    }
    lVar21 = 0;
  }
  else {
    lVar21 = lVar24 + -0x18;
    if (param_2 == lVar21) goto LAB_00c72360;
    cVar8 = FUN_00ecea08(lVar21);
    if (cVar8 != '\0') {
      return '\0';
    }
    cVar8 = FUN_00ecedf0(lVar21);
    if (cVar8 != '\0') {
      return '\0';
    }
  }
  cVar8 = FUN_00eceafc(lVar21);
  if (cVar8 != '\0') {
    return '\0';
  }
  lVar24 = *(long *)(lVar24 + 8);
  goto LAB_00c722b8;
LAB_00c72360:
  puVar23 = (undefined8 *)plVar26[-6];
  uVar10 = FUN_00eb16b4(param_2 + 0x30);
  uVar13 = FUN_00eb16b4(plVar26 + 6);
  uVar10 = FUN_00eaa3f0(uVar10,uVar13);
  FUN_00eb167c(&local_28,uVar10);
  puVar25 = *(undefined8 **)(param_2 + -0x30);
  if (puVar23 != puVar25) {
    uVar10 = *puVar23;
    local_18 = "storemerge";
    local_8 = CONCAT62(local_8._2_6_,0x100);
    local_8 = CONCAT71(local_8._1_7_,3);
    puVar25 = (undefined8 *)FUN_00f0bd04(0x40);
    FUN_00ecda34(puVar25,uVar10,0x36,0,0,0);
    *(undefined4 *)(puVar25 + 7) = 2;
    FUN_00f115ec(puVar25,&local_18,1);
    FUN_00f0b9ec(puVar25,*(undefined4 *)(puVar25 + 7),1);
    FUN_0078117c(puVar25,*(undefined8 *)(param_2 + -0x30),*(undefined8 *)(param_2 + 0x28));
    FUN_0078117c(puVar25,plVar26[-6],lVar12);
    plVar22 = *(long **)(lVar11 + 0x30);
    if (plVar22 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xc72648);
      (*pcVar6)();
    }
    FUN_00e7cee0(plVar22[2] + 0x28,puVar25);
    lVar24 = *plVar22;
    puVar25[3] = lVar24;
    puVar25[4] = plVar22;
    *(undefined8 **)(lVar24 + 8) = puVar25 + 3;
    *plVar22 = (long)(puVar25 + 3);
    FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar25);
    local_18 = local_28;
    FUN_00620e6c(&local_18);
    FUN_008c080c(puVar25 + 6,&local_18);
    if (local_18 != (char *)0x0) {
      FUN_00ef1b74(&local_18);
    }
  }
  iVar17 = 1;
  plVar22 = (long *)FUN_00e7d2d4(lVar11);
  uVar5 = *(ushort *)(param_2 + 0x12);
  uVar10 = *(undefined8 *)(param_2 + -0x18);
  uVar4 = *(undefined1 *)(param_2 + 0x38);
  uVar9 = uVar5 & 0xffff7fff;
  uVar14 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2b5c(uVar14,puVar25,uVar10,uVar5 & 1,(1 << ((ulong)(uVar9 >> 1) & 0x1f)) >> 1,
               uVar9 >> 7 & 7,uVar4,0);
  if (plVar22 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xc72640);
    (*pcVar6)();
  }
  FUN_00e7cee0(plVar22[2] + 0x28,uVar14);
  lVar11 = *plVar22;
  *(long *)(uVar14 + 0x18) = lVar11;
  *(long **)(uVar14 + 0x20) = plVar22;
  *(ulong *)(lVar11 + 8) = uVar14 + 0x18;
  *plVar22 = uVar14 + 0x18;
  plVar22 = *(long **)(param_1 + 8);
  uVar9 = *(uint *)(plVar22 + 0x104);
  lVar11 = plVar22[1];
  lVar24 = plVar22[0x102];
  uVar20 = (uint)uVar14;
  local_20 = uVar14;
  if (uVar9 == 0) {
LAB_00c72768:
    FUN_00c16db4(plVar22 + 0x102,uVar9 * 2);
    if ((int)plVar22[0x104] == 0) {
LAB_00c727e8:
      *(int *)(plVar22 + 0x103) = (int)plVar22[0x103] + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xc72800);
      (*pcVar6)();
    }
    uVar9 = uVar20 >> 4 ^ uVar20 >> 9;
    iVar17 = 1;
    puVar16 = (ulong *)0x0;
    while( true ) {
      uVar9 = uVar9 & (int)plVar22[0x104] - 1U;
      lVar24 = (ulong)uVar9 * 0x10;
      puVar2 = (ulong *)(plVar22[0x102] + lVar24);
      uVar18 = *(ulong *)(plVar22[0x102] + lVar24);
      if (uVar14 == uVar18) break;
      if (uVar18 == 0xfffffffffffffff8) {
        iVar17 = (int)plVar22[0x103];
        if (puVar16 != (ulong *)0x0) {
          puVar2 = puVar16;
        }
        goto LAB_00c727c4;
      }
      if ((uVar18 != 0xfffffffffffffff0) || (puVar16 != (ulong *)0x0)) {
        puVar2 = puVar16;
      }
      puVar16 = puVar2;
      uVar9 = iVar17 + uVar9;
      iVar17 = iVar17 + 1;
    }
LAB_00c7275c:
    puVar15 = puVar2;
    iVar17 = (int)plVar22[0x103] + 1;
LAB_00c726d0:
    *(int *)(plVar22 + 0x103) = iVar17;
    if (*puVar15 != 0xfffffffffffffff8) {
      *(int *)((long)plVar22 + 0x81c) = *(int *)((long)plVar22 + 0x81c) + -1;
    }
    *puVar15 = uVar14;
    *(int *)(puVar15 + 1) = (int)lVar11;
    uVar9 = *(uint *)(plVar22 + 1);
    if (*(uint *)((long)plVar22 + 0xc) <= uVar9) {
      FUN_00ffe354(plVar22,plVar22 + 2,0,8);
      uVar9 = *(uint *)(plVar22 + 1);
    }
    *(ulong *)(*plVar22 + (ulong)uVar9 * 8) = local_20;
    *(int *)(plVar22 + 1) = (int)plVar22[1] + 1;
  }
  else {
    uVar3 = (uint)(uVar14 >> 4) & 0xfffffff ^ uVar20 >> 9;
    uVar19 = (ulong)(uVar3 & uVar9 - 1);
    puVar16 = (ulong *)(lVar24 + uVar19 * 0x10);
    uVar18 = *(ulong *)(lVar24 + uVar19 * 0x10);
    if (uVar14 != uVar18) {
      if (uVar18 == 0xfffffffffffffff8) {
LAB_00c7269c:
        puVar15 = puVar16;
      }
      else {
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar15 = puVar16;
          }
          uVar1 = (int)uVar19 + iVar17;
          iVar17 = iVar17 + 1;
          uVar19 = (ulong)(uVar1 & uVar9 - 1);
          puVar16 = (ulong *)(lVar24 + uVar19 * 0x10);
          uVar18 = *(ulong *)(lVar24 + uVar19 * 0x10);
          if (uVar14 == uVar18) goto LAB_00c72570;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar15 == (ulong *)0x0) goto LAB_00c7269c;
      }
      iVar17 = (int)plVar22[0x103] + 1;
      if (uVar9 * 3 <= (uint)(iVar17 * 4)) goto LAB_00c72768;
      if ((uVar9 - *(int *)((long)plVar22 + 0x81c)) - iVar17 <= uVar9 >> 3) {
        FUN_00c16db4(plVar22 + 0x102);
        if ((int)plVar22[0x104] == 0) goto LAB_00c727e8;
        iVar17 = 1;
        puVar15 = (ulong *)0x0;
        while( true ) {
          uVar3 = uVar3 & (int)plVar22[0x104] - 1U;
          lVar24 = (ulong)uVar3 * 0x10;
          puVar2 = (ulong *)(plVar22[0x102] + lVar24);
          uVar18 = *(ulong *)(plVar22[0x102] + lVar24);
          if (uVar14 == uVar18) break;
          if (uVar18 == 0xfffffffffffffff8) {
            iVar17 = (int)plVar22[0x103];
            if (puVar15 == (ulong *)0x0) {
LAB_00c727c4:
              puVar15 = puVar2;
              iVar17 = iVar17 + 1;
            }
            else {
              iVar17 = iVar17 + 1;
            }
            goto LAB_00c726d0;
          }
          if ((uVar18 != 0xfffffffffffffff0) || (puVar15 != (ulong *)0x0)) {
            puVar2 = puVar15;
          }
          puVar15 = puVar2;
          uVar3 = iVar17 + uVar3;
          iVar17 = iVar17 + 1;
        }
        goto LAB_00c7275c;
      }
      goto LAB_00c726d0;
    }
  }
LAB_00c72570:
  local_18 = local_28;
  if (local_28 == (char *)0x0) {
    if ((char **)(uVar14 + 0x30) == &local_18) goto LAB_00c725c0;
  }
  else {
    FUN_00ef4498(&local_18,local_28,2);
    if ((char **)(uVar14 + 0x30) == &local_18) {
      if (local_18 != (char *)0x0) {
        FUN_00ef1b74(&local_18);
      }
      goto LAB_00c725c0;
    }
  }
  plVar22 = (long *)(uVar14 + 0x30);
  if (*plVar22 != 0) {
    FUN_00ef1b74(plVar22);
  }
  *(char **)(uVar14 + 0x30) = local_18;
  if (local_18 != (char *)0x0) {
    FUN_00ef4ba0(&local_18,local_18,plVar22);
  }
LAB_00c725c0:
  local_18 = (char *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_00e40714(param_2,&local_18,0);
  if (((local_18 != (char *)0x0) || (local_10 != 0)) || (local_8 != 0)) {
    FUN_00e40714(plVar26,&local_18,1);
    FUN_00efc0bc(uVar14,&local_18);
  }
  FUN_00c71c78(param_1 + 8,param_1 + 0x88,param_2);
  FUN_00c71c78(param_1 + 8,param_1 + 0x88,plVar26);
  if (local_28 != (char *)0x0) {
    FUN_00ef1b74(&local_28);
  }
  return cVar7;
}

