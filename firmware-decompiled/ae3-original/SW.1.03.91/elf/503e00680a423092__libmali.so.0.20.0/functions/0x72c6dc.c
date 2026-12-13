// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0072c6dc
// address: 0x72c6dc
// body: available
// range: 0x72c6dc-0x72ccf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0072c6dc(long *param_1,long *param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  char cVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    if (bVar1 != 0xe) {
      if (*(char *)(*param_1 + 8) != '\x10') {
        return 0;
      }
      param_1 = (long *)FUN_00e98888(param_1,param_4);
      if ((char)param_1[2] != '\x0e') {
        return 0;
      }
    }
    lVar5 = FUN_00fcdc28();
    plVar7 = param_1 + 4;
    if (param_1[4] == lVar5) {
      plVar7 = (long *)(param_1[5] + 8);
    }
    if ((*(byte *)((long)plVar7 + 0x12) & 7) == 3) {
      return 1;
    }
    FUN_00fd1da8(0x3ff0000000000000,auStack_38);
    uVar6 = FUN_00fcdbf8();
    FUN_00fd5fac(&local_18,auStack_38,uVar6);
    FUN_00fce240(auStack_38);
    FUN_00fd6248(auStack_20,param_1[4],0,auStack_38);
    if (param_1[4] == lVar5) {
      iVar4 = FUN_00fd48e8(param_1 + 4,&local_18);
    }
    else {
      iVar4 = FUN_00fcf554();
    }
    uVar14 = 0;
    if (iVar4 == 1) {
      uVar14 = 2;
    }
    if (local_18 == lVar5) {
      if (local_10 != 0) {
        lVar5 = local_10 + *(long *)(local_10 + -8) * 0x20;
        while (lVar16 = lVar5, local_10 != lVar5) {
          while (lVar5 = lVar16 + -0x20, *(long *)(lVar16 + -0x18) != local_18) {
            FUN_00fce240(lVar16 + -0x18);
            lVar16 = lVar5;
            if (local_10 == lVar5) goto LAB_0072c958;
          }
          lVar16 = *(long *)(lVar16 + -0x10);
          if (lVar16 != 0) {
            lVar12 = lVar16 + *(long *)(lVar16 + -8) * 0x20;
            while (lVar13 = lVar12, lVar16 != lVar12) {
              while (lVar12 = lVar13 + -0x20, *(long *)(lVar13 + -0x18) != local_18) {
                FUN_00fce240(lVar13 + -0x18);
                lVar13 = lVar12;
                if (lVar16 == lVar12) goto LAB_0072c9a0;
              }
              lVar13 = *(long *)(lVar13 + -0x10);
              if (lVar13 != 0) {
                for (lVar11 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar11;
                    lVar11 = lVar11 + -0x20) {
                  FUN_005deeac(lVar11 + -0x18);
                }
                operator_delete__((void *)(lVar13 + -8));
              }
            }
LAB_0072c9a0:
            operator_delete__((void *)(lVar16 + -8));
          }
        }
LAB_0072c958:
        operator_delete__((void *)(local_10 + -8));
      }
    }
    else {
      FUN_00fce240(&local_18);
    }
    return uVar14;
  }
  if (bVar1 != 0x4f) {
    return 0;
  }
  lVar5 = param_1[-3];
  if (lVar5 == 0) {
    return 0;
  }
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return 0;
  }
  if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
    return 0;
  }
  uVar15 = *(uint *)(lVar5 + 0x24);
  if (uVar15 < 0x5a9) {
    return 0;
  }
  if (0x5aa < uVar15) {
    if (1 < uVar15 - 0x657) {
      return 0;
    }
    lVar16 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 0xc];
    cVar9 = *(char *)(lVar16 + 0x10);
    lVar5 = lVar16;
    if (0x11 < (byte)(cVar9 - 0x24U)) {
      lVar5 = 0;
    }
    do {
      if (1 < (byte)(cVar9 - 0x3dU)) {
        if (((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '3')) ||
           (lVar5 = *(long *)(lVar5 + -0x18), *(char *)(lVar5 + 0x10) != '\r')) {
LAB_0072c9ec:
          if (cVar9 != 'O') {
            return 0;
          }
          lVar5 = *(long *)(lVar16 + -0x18);
          if (lVar5 == 0) {
            return 0;
          }
          if (*(char *)(lVar5 + 0x10) != '\0') {
            return 0;
          }
          if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
            return 0;
          }
          if (*(int *)(lVar5 + 0x24) != 0x573) {
            return 0;
          }
          uVar6 = *(undefined8 *)
                   (*(long *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) * -0x18) + 0x18
                   );
          FUN_007101e8(uVar6);
          lVar5 = FUN_007101d4(uVar6);
          if (*(long *)(lVar5 + 0x68) == 0) {
            return 0;
          }
          *(undefined8 *)(*param_2 + (ulong)param_3 * 0x28 + 0x10) = *(undefined8 *)(lVar5 + 8);
          *(int *)(*param_2 + (ulong)param_3 * 0x28 + 0x24) = param_4;
          return 3;
        }
        puVar10 = *(undefined8 **)(lVar5 + 0x18);
        if (0x40 < *(uint *)(lVar5 + 0x20)) {
          puVar10 = (undefined8 *)*puVar10;
        }
        if (puVar10 != (undefined8 *)0xffff) goto LAB_0072c9ec;
      }
      if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
        plVar7 = (long *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar7 = *(long **)(lVar16 + -8);
      }
      lVar16 = *plVar7;
      cVar9 = *(char *)(lVar16 + 0x10);
      lVar5 = lVar16;
      if (0x11 < (byte)(cVar9 - 0x24U)) {
        lVar5 = 0;
      }
    } while( true );
  }
  plVar7 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  lVar5 = *plVar7;
  if (*(char *)(lVar5 + 0x10) == 'O') {
    lVar16 = *(long *)(lVar5 + -0x18);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\0')) {
      if ((*(byte *)(lVar16 + 0x21) >> 5 & 1) == 0) goto LAB_0072cab4;
      lVar16 = plVar7[3];
      cVar9 = *(char *)(lVar16 + 0x10);
      if (cVar9 != 'O') {
        lVar13 = 0;
        goto LAB_0072cae0;
      }
      lVar12 = *(long *)(lVar16 + -0x18);
      if (lVar12 == 0) {
        lVar13 = 0;
        cVar9 = 'O';
        goto LAB_0072cae0;
      }
      goto LAB_0072cad0;
    }
    lVar16 = plVar7[3];
    if (*(char *)(lVar16 + 0x10) != 'O') {
      return 0;
    }
    lVar12 = *(long *)(lVar16 + -0x18);
    if (lVar12 == 0) {
      return 0;
    }
    lVar5 = 0;
    if (*(char *)(lVar12 + 0x10) != '\0') {
      return 0;
    }
LAB_0072cbc4:
    lVar13 = lVar16;
    if ((*(byte *)(lVar12 + 0x21) & 0x20) == 0) {
      lVar13 = 0;
    }
  }
  else {
LAB_0072cab4:
    lVar16 = plVar7[3];
    if (*(char *)(lVar16 + 0x10) != 'O') {
      return 0;
    }
    lVar12 = *(long *)(lVar16 + -0x18);
    lVar5 = 0;
    if (lVar12 == 0) {
      return 0;
    }
LAB_0072cad0:
    if (*(char *)(lVar12 + 0x10) == '\0') goto LAB_0072cbc4;
    lVar13 = 0;
  }
  cVar9 = 'O';
  if (lVar5 == 0) {
    return 0;
  }
LAB_0072cae0:
  lVar12 = *(long *)(lVar5 + -0x18);
  if ((lVar12 != 0) && (*(char *)(lVar12 + 0x10) == '\0')) {
    if (*(int *)(lVar12 + 0x24) != 0x53c) {
      return 0;
    }
    if (lVar13 == 0) {
      if (cVar9 != '$') {
        return 0;
      }
      if ((*(byte *)(lVar16 + 0x17) >> 6 & 1) == 0) {
        plVar7 = (long *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) * -0x18);
        lVar16 = plVar7[3];
        cVar9 = *(char *)(lVar16 + 0x10);
      }
      else {
        plVar7 = *(long **)(lVar16 + -8);
        lVar16 = plVar7[3];
        cVar9 = *(char *)(lVar16 + 0x10);
      }
      if (cVar9 != '\r') {
        return 0;
      }
      lVar12 = *plVar7;
      if ((((*(char *)(lVar12 + 0x10) == 'O') && (lVar11 = *(long *)(lVar12 + -0x18), lVar11 != 0))
          && (*(char *)(lVar11 + 0x10) == '\0')) &&
         (lVar13 = 0, (*(byte *)(lVar11 + 0x21) & 0x20) != 0)) {
        lVar13 = lVar12;
      }
      if (*(uint *)(lVar16 + 0x20) < 0x41) {
        uVar15 = (uint)*(undefined8 *)(lVar16 + 0x18);
      }
      else {
        uVar15 = (uint)**(undefined8 **)(lVar16 + 0x18);
      }
      uVar8 = FUN_00f04d88(*param_1);
      if (lVar13 == 0) {
        return 0;
      }
      uVar2 = 0;
      if ((uVar8 >> 3 & 0x1fffffff) != 0) {
        uVar2 = uVar15 / ((uint)(uVar8 >> 3) & 0x1fffffff);
      }
      param_4 = param_4 + uVar2;
    }
    lVar16 = *(long *)(lVar13 + -0x18);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\0')) {
      if (*(int *)(lVar16 + 0x24) == 0x57f) {
        uVar6 = *(undefined8 *)
                 (*(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18) + 0x18);
        FUN_007101e8(uVar6);
        lVar5 = FUN_007101d4(uVar6);
        if (*(long *)(lVar5 + 0x30) != 0) {
          *(undefined8 *)(*param_2 + (ulong)param_3 * 0x28 + 8) = *(undefined8 *)(lVar5 + 8);
          *(int *)(*param_2 + (ulong)param_3 * 0x28 + 0x20) = param_4;
          return 4;
        }
      }
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x72cba0);
  (*pcVar3)();
}

