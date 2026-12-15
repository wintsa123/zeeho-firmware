// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00add90c
// address: 0xadd90c
// body: available
// range: 0xadd90c-0xade113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00add90c(long param_1,long *param_2,ulong *param_3,char param_4,undefined4 param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  short *psVar3;
  char *pcVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  ulong uVar8;
  long *plVar9;
  void *pvVar10;
  char *pcVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  code *pcVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ushort *puVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong *puVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  ushort *local_50;
  long local_20;
  void *local_18;
  ulong local_10;
  uint local_8;
  
  uVar8 = param_3[4];
  if ((code *)param_2[5] == (code *)0x0) {
    auVar27._8_2_ = *(undefined2 *)(*param_2 + 0x14);
    auVar27._0_8_ = *(undefined8 *)*param_2;
    auVar27._10_6_ = 0;
  }
  else {
    auVar27 = (*(code *)param_2[5])(*(undefined8 *)(uVar8 + 0x38));
  }
  local_50 = auVar27._0_8_;
  plVar9 = *(long **)(param_1 + 0x10);
  puVar14 = *(ulong **)(param_1 + 0x20);
  uVar24 = puVar14[4];
  pcVar15 = *(code **)(**(long **)(*plVar9 + 0x10) + 0x70);
  if (pcVar15 == (code *)&LAB_005bb30c) {
    local_18 = (void *)0x0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1000,0xadd9ac);
    (*pcVar15)();
  }
  local_20 = (*pcVar15)();
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  uVar26 = *(uint *)(local_20 + 0x2c);
  if (uVar26 == 0) {
    local_8 = 0;
    goto LAB_00adda8c;
  }
  uVar18 = (ulong)(uVar26 + 0x3f >> 6);
  pvVar10 = realloc((void *)0x0,uVar18 << 3);
  if (pvVar10 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar22 = local_8 + 0x3f >> 6;
  uVar16 = (ulong)uVar22;
  local_18 = pvVar10;
  local_10 = uVar18;
  if ((uVar16 < uVar18) && (uVar18 - uVar16 != 0)) {
    memset((void *)((long)pvVar10 + uVar16 * 8),0,(uVar18 - uVar16) * 8);
  }
  if ((local_8 & 0x3f) != 0) {
    uVar22 = uVar22 - 1;
    *(ulong *)((long)local_18 + (ulong)uVar22 * 8) =
         *(ulong *)((long)local_18 + (ulong)uVar22 * 8) &
         (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
  }
  if (local_10 == 0) {
    if (local_8 < uVar26) {
      uVar22 = local_8 + 0x3f >> 6;
      goto LAB_00ade0a8;
    }
  }
  else {
    memset(local_18,0,local_10 << 3);
    if (local_8 < uVar26) {
      uVar22 = local_8 + 0x3f >> 6;
      uVar18 = (ulong)uVar22;
      if ((uVar18 < local_10) && (local_10 - uVar18 != 0)) {
        memset((void *)((long)local_18 + uVar18 * 8),0,(local_10 - uVar18) * 8);
      }
LAB_00ade0a8:
      if ((local_8 & 0x3f) != 0) {
        *(ulong *)((long)local_18 + (ulong)(uVar22 - 1) * 8) =
             *(ulong *)((long)local_18 + (ulong)(uVar22 - 1) * 8) &
             (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  bVar7 = uVar26 < local_8;
  local_8 = uVar26;
  if (bVar7) {
    uVar26 = uVar26 + 0x3f >> 6;
    uVar18 = (ulong)uVar26;
    if ((uVar18 < local_10) && (local_10 - uVar18 != 0)) {
      memset((void *)((long)local_18 + uVar18 * 8),0,(local_10 - uVar18) * 8);
    }
    if ((local_8 & 0x3f) != 0) {
      uVar26 = uVar26 - 1;
      *(ulong *)((long)local_18 + (ulong)uVar26 * 8) =
           *(ulong *)((long)local_18 + (ulong)uVar26 * 8) &
           (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
LAB_00adda8c:
  puVar23 = (ulong *)0x0;
  puVar2 = local_50 + auVar27._8_8_;
  uVar26 = 0;
  iVar21 = 0x19;
  bVar7 = false;
  puVar25 = puVar14;
LAB_00addabc:
  FUN_00b7081c(&local_20,puVar25);
  do {
    if (param_3 == puVar25) {
      if (local_50 != puVar2) {
        puVar19 = local_50;
        do {
          uVar5 = *puVar19;
          uVar18 = (ulong)uVar5;
          if ((1L << (uVar5 & 0x3f) & *(ulong *)(plVar9[0x23] + (ulong)(uVar5 >> 6) * 8)) == 0) {
            if (local_20 == 0) {
                    /* WARNING: Does not return */
              pcVar15 = (code *)SoftwareBreakpoint(1000,0xaddf74);
              (*pcVar15)();
            }
            lVar20 = (ulong)(uint)uVar5 * 0x18;
            uVar22 = *(uint *)(*(long *)(local_20 + 8) + lVar20 + 0x10);
            lVar13 = (ulong)(uVar22 >> 4) * 2;
            uVar6 = *(short *)(*(long *)(local_20 + 0x38) + lVar13) + uVar5 * ((ushort)uVar22 & 0xf)
            ;
            for (psVar3 = (short *)(*(long *)(local_20 + 0x38) + lVar13 + 2); psVar3 != (short *)0x0
                ; psVar3 = psVar3 + 1) {
              if ((1L << (uVar6 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar6 >> 6) * 8)) != 0
                 ) goto LAB_00addc58;
              uVar6 = uVar6 + *psVar3;
              if (*psVar3 == 0) break;
            }
            lVar13 = *(long *)(param_1 + 0x60);
            if (lVar13 == 0) {
                    /* WARNING: Does not return */
              pcVar15 = (code *)SoftwareBreakpoint(1000,0xaddf7c);
              (*pcVar15)();
            }
            uVar22 = *(uint *)(*(long *)(lVar13 + 8) + lVar20 + 0x10);
            lVar20 = (ulong)(uVar22 >> 4) * 2;
            puVar1 = (ushort *)(*(long *)(lVar13 + 0x38) + lVar20 + 2);
            uVar22 = (uint)*(ushort *)(*(long *)(lVar13 + 0x38) + lVar20) +
                     (uint)uVar5 * (uVar22 & 0xf);
            uVar5 = (ushort)uVar22;
            if (puVar1 == (ushort *)0x0) {
LAB_00addd74:
              puVar23 = (ulong *)(uVar24 + 0x18);
              goto LAB_00addd78;
            }
            uVar16 = 1L << (uVar22 & 0x3f) &
                     *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)(uVar5 >> 6) * 8);
            while (uVar16 == 0) {
              uVar22 = (uint)uVar5 + (uint)*puVar1;
              uVar5 = (ushort)uVar22;
              if ((*puVar1 == 0) || (puVar1 = puVar1 + 1, puVar1 == (ushort *)0x0))
              goto LAB_00addd74;
              uVar16 = 1L << (uVar22 & 0x3f) &
                       *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)(uVar5 >> 6) * 8);
            }
          }
LAB_00addc58:
          puVar19 = puVar19 + 1;
        } while (puVar2 != puVar19);
      }
      puVar23 = param_3;
      if (param_4 != '\0') {
        puVar12 = puVar14;
        if ((((uint)*puVar14 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0))
        {
          do {
            puVar12 = (ulong *)puVar12[1];
          } while ((*(ushort *)((long)puVar12 + 0x36) >> 3 & 1) != 0);
        }
        FUN_00b7081c(&local_20,puVar12[1]);
      }
LAB_00addad8:
      if (uVar26 == 0) {
LAB_00addae0:
        if (local_50 != puVar2) {
          puVar19 = local_50;
          do {
            uVar5 = *puVar19;
            uVar18 = (ulong)uVar5;
            if ((1L << (uVar5 & 0x3f) & *(ulong *)(plVar9[0x23] + (ulong)(uVar5 >> 6) * 8)) == 0) {
              if (local_20 == 0) {
                    /* WARNING: Does not return */
                pcVar15 = (code *)SoftwareBreakpoint(1000,0xaddea0);
                (*pcVar15)();
              }
              uVar22 = *(uint *)(*(long *)(local_20 + 8) + (ulong)(uint)uVar5 * 0x18 + 0x10);
              lVar13 = (ulong)(uVar22 >> 4) * 2;
              psVar3 = (short *)(*(long *)(local_20 + 0x38) + lVar13);
              uVar6 = *(short *)(*(long *)(local_20 + 0x38) + lVar13) +
                      uVar5 * ((ushort)uVar22 & 0xf);
joined_r0x00addb64:
              psVar3 = psVar3 + 1;
              if (psVar3 == (short *)0x0) goto LAB_00addb98;
              if ((1L << (uVar6 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar6 >> 6) * 8)) == 0
                 ) goto code_r0x00addb80;
            }
            puVar19 = puVar19 + 1;
          } while (puVar2 != puVar19);
        }
LAB_00addf44:
        uVar18 = (ulong)uVar26;
      }
      else {
        if (local_20 == 0) goto LAB_00addf4c;
        uVar22 = *(uint *)(*(long *)(local_20 + 8) + (ulong)uVar26 * 0x18 + 0x10);
        lVar13 = (ulong)(uVar22 >> 4) * 2;
        puVar19 = (ushort *)(*(long *)(local_20 + 0x38) + lVar13 + 2);
        uVar22 = (uint)*(ushort *)(*(long *)(local_20 + 0x38) + lVar13) + uVar26 * (uVar22 & 0xf);
        uVar5 = (ushort)uVar22;
        if (puVar19 != (ushort *)0x0) {
          uVar18 = 1L << (uVar22 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar5 >> 6) * 8);
          while (uVar18 == 0) {
            uVar22 = (uint)uVar5 + (uint)*puVar19;
            uVar5 = (ushort)uVar22;
            if ((*puVar19 == 0) || (puVar19 = puVar19 + 1, puVar19 == (ushort *)0x0))
            goto LAB_00addf30;
            uVar18 = 1L << (uVar22 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar5 >> 6) * 8);
          }
          goto LAB_00addae0;
        }
LAB_00addf30:
        uVar18 = (ulong)uVar26;
        uVar22 = uVar26;
joined_r0x00addba0:
        uVar26 = uVar22;
        if (iVar21 == 1) goto LAB_00addf44;
        iVar21 = iVar21 + -1;
        pcVar11 = (char *)puVar25[5];
        pcVar4 = pcVar11 + (ulong)(uint)puVar25[6] * 0x20;
        for (; pcVar11 != pcVar4; pcVar11 = pcVar11 + 0x20) {
          if ((*pcVar11 == '\0') && (*(int *)(pcVar11 + 4) < 0)) {
            iVar21 = 0x19;
            puVar23 = puVar25;
            break;
          }
        }
        uVar26 = (uint)uVar18;
        if (*(ulong **)(uVar24 + 0x20) != puVar25) {
          bVar7 = true;
          goto LAB_00addbf4;
        }
      }
LAB_00addd78:
      free(local_18);
      if (puVar23 == (ulong *)(uVar8 + 0x18)) {
        return uVar18;
      }
      if (param_4 == '\0') {
        puVar17 = *(undefined8 **)(param_1 + 0x20);
      }
      else {
        puVar17 = *(undefined8 **)(param_1 + 0x20);
        if ((puVar17 == (undefined8 *)0x0) || (((uint)*puVar17 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0) {
            puVar17 = (undefined8 *)puVar17[1];
          }
          puVar17 = (undefined8 *)puVar17[1];
        }
        else {
          puVar17 = (undefined8 *)puVar17[1];
        }
      }
      if (puVar17 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1000,0xaddf94);
        (*pcVar15)();
      }
      if (((uint)*puVar17 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0) {
          puVar17 = (undefined8 *)puVar17[1];
        }
      }
      local_20 = puVar17[1];
      lVar13 = FUN_00add460(param_1,uVar18,param_2,param_5,puVar23,&local_20);
      puVar14 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
      if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
          puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
        }
      }
      *(ulong **)(lVar13 + 8) = puVar14;
      lVar13 = *(long *)(param_1 + 0x60);
      if (lVar13 != 0) {
        uVar26 = *(uint *)(*(long *)(lVar13 + 8) + uVar18 * 0x18 + 0x10);
        lVar20 = (ulong)(uVar26 >> 4) * 2;
        psVar3 = (short *)(*(long *)(lVar13 + 0x38) + lVar20 + 2);
        uVar5 = *(short *)(*(long *)(lVar13 + 0x38) + lVar20) +
                (short)uVar18 * ((ushort)uVar26 & 0xf);
        while( true ) {
          if (psVar3 == (short *)0x0) {
            return uVar18;
          }
          *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)(uVar5 >> 6) * 8) =
               *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)(uVar5 >> 6) * 8) &
               (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
          uVar5 = *psVar3 + uVar5;
          if (*psVar3 == 0) break;
          psVar3 = psVar3 + 1;
        }
        return uVar18;
      }
LAB_00addf4c:
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1000,0xaddf54);
      (*pcVar15)();
    }
    if (bVar7) goto LAB_00addad8;
LAB_00addbf4:
    puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
    if (((puVar25 != (ulong *)0x0) && (((uint)*puVar25 >> 2 & 1) != 0)) ||
       ((*(ushort *)((long)puVar25 + 0x36) >> 2 & 1) == 0)) goto LAB_00addabc;
    do {
      puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar25 + 0x36) >> 2 & 1) != 0);
    FUN_00b7081c(&local_20,puVar25);
  } while( true );
code_r0x00addb80:
  uVar6 = uVar6 + *psVar3;
  if (*psVar3 == 0) {
LAB_00addb98:
    uVar22 = (uint)uVar5;
    if (uVar5 == 0) goto LAB_00addf44;
    goto joined_r0x00addba0;
  }
  goto joined_r0x00addb64;
}

