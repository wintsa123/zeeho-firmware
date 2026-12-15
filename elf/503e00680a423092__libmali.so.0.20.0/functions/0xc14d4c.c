// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c14d4c
// address: 0xc14d4c
// body: available
// range: 0xc14d4c-0xc1537f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c14d4c(long param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char *local_38;
  uint local_30;
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  uint local_18;
  long local_10;
  uint local_8;
  
  bVar2 = *(byte *)(param_2 + 0x17) & 0x40;
  if ((*(byte *)(param_2 + 0x17) & 0x40) == 0) {
    lVar15 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    cVar1 = *(char *)(lVar15 + 0x10);
    if (cVar1 == '$') goto LAB_00c150e8;
LAB_00c14d90:
    if ((cVar1 != '\x05') || (*(short *)(lVar15 + 0x12) != 0xc)) goto LAB_00c14d98;
    plVar11 = (long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
    lVar16 = *plVar11;
    if (lVar16 == 0) goto LAB_00c14d98;
    lVar14 = plVar11[3];
    cVar1 = *(char *)(lVar14 + 0x10);
  }
  else {
    lVar15 = **(long **)(param_2 + -8);
    cVar1 = *(char *)(lVar15 + 0x10);
    if (cVar1 != '$') goto LAB_00c14d90;
LAB_00c150e8:
    lVar16 = *(long *)(lVar15 + -0x30);
    if (lVar16 == 0) goto LAB_00c14d98;
    lVar14 = *(long *)(lVar15 + -0x18);
    cVar1 = *(char *)(lVar14 + 0x10);
  }
  if (cVar1 == '\r') {
    uVar7 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    if (uVar7 != 0) {
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        uVar8 = (ulong)(uint)((int)uVar10 * 2);
        if (bVar2 == 0) {
          uVar9 = FUN_00e9b0bc(*(undefined8 *)
                                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                uVar8 * 0x18),lVar14,0,0);
          if ((*(byte *)(param_2 + 0x17) >> 6 & 1) != 0) goto LAB_00c151a8;
LAB_00c15140:
          FUN_00780f44(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                       uVar8 * 0x18,uVar9);
        }
        else {
          uVar9 = FUN_00e9b0bc(*(undefined8 *)(*(long *)(param_2 + -8) + uVar8 * 0x18),lVar14,0,0);
          if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) goto LAB_00c15140;
LAB_00c151a8:
          FUN_00780f44(*(long *)(param_2 + -8) + uVar8 * 0x18,uVar9);
        }
        if (uVar7 == uVar10) goto LAB_00c151c0;
        bVar2 = *(byte *)(param_2 + 0x17) & 0x40;
      } while( true );
    }
LAB_00c151cc:
    if (bVar2 == 0) {
      lVar15 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar15 = *(long *)(param_2 + -8);
    }
    FUN_00780f44(lVar15,lVar16);
    return param_2;
  }
LAB_00c14d98:
  FUN_00e50a14(&local_20,lVar15,*(undefined8 *)(param_1 + 0x40),0,*(undefined8 *)(param_1 + 0x28),
               param_2,*(undefined8 *)(param_1 + 0x38),0,1);
  if (local_18 < 0x41) {
    uVar10 = ~(local_20 << ((ulong)(0x40 - local_18) & 0x3f));
    uVar7 = LZCOUNT(uVar10);
    if (uVar10 == 0) {
      uVar7 = 0x40;
    }
  }
  else {
    uVar7 = FUN_00fda054(&local_20);
    uVar7 = uVar7 & 0xffffffff;
  }
  if (local_8 < 0x41) {
    uVar8 = ~(local_10 << ((ulong)(0x40 - local_8) & 0x3f));
    uVar10 = LZCOUNT(uVar8);
    if (uVar8 == 0) {
      uVar10 = 0x40;
    }
  }
  else {
    uVar10 = FUN_00fda054(&local_10);
    uVar10 = uVar10 & 0xffffffff;
  }
  uVar5 = (uint)uVar10;
  uVar13 = (uint)uVar7;
  uVar8 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  uVar3 = (int)(uVar8 >> 1) - 1;
  if (uVar3 != 0) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      lVar16 = 1;
      lVar14 = (ulong)uVar3 + 1;
      do {
        while( true ) {
          lVar12 = *(long *)(param_2 + (ulong)(uint)((int)lVar16 * 2) * 0x18 + uVar8 * -0x18);
          uVar3 = 0x40 - *(uint *)(lVar12 + 0x20);
          uVar13 = (uint)uVar7;
          uVar5 = (uint)uVar10;
          if (0x40 < *(uint *)(lVar12 + 0x20)) break;
          lVar12 = *(long *)(lVar12 + 0x18);
          lVar16 = lVar16 + 1;
          iVar4 = (int)LZCOUNT(lVar12);
          if (lVar12 == 0) {
            iVar4 = 0x40;
          }
          uVar6 = iVar4 - uVar3;
          if (uVar6 < uVar13) {
            uVar13 = uVar6;
          }
          uVar7 = (ulong)uVar13;
          uVar10 = ~(lVar12 << ((ulong)uVar3 & 0x3f));
          uVar3 = (uint)LZCOUNT(uVar10);
          if (uVar10 == 0) {
            uVar3 = 0x40;
          }
          if (uVar3 < uVar5) {
            uVar5 = uVar3;
          }
          uVar10 = (ulong)uVar5;
          if (lVar16 == lVar14) goto LAB_00c14ef8;
        }
        uVar3 = FUN_00fd9f6c(lVar12 + 0x18);
        if (uVar3 < uVar13) {
          uVar13 = uVar3;
        }
        uVar7 = (ulong)uVar13;
        lVar16 = lVar16 + 1;
        uVar3 = FUN_00fda054(lVar12 + 0x18);
        if (uVar3 < uVar5) {
          uVar5 = uVar3;
        }
        uVar10 = (ulong)uVar5;
      } while (lVar16 != lVar14);
    }
    else {
      lVar14 = *(long *)(param_2 + -8);
      lVar16 = 1;
      do {
        lVar12 = *(long *)(lVar14 + (ulong)(uint)((int)lVar16 * 2) * 0x18);
        uVar5 = 0x40 - *(uint *)(lVar12 + 0x20);
        uVar13 = (uint)uVar7;
        if (*(uint *)(lVar12 + 0x20) < 0x41) {
          lVar12 = *(long *)(lVar12 + 0x18);
          iVar4 = (int)LZCOUNT(lVar12);
          if (lVar12 == 0) {
            iVar4 = 0x40;
          }
          uVar6 = iVar4 - uVar5;
          uVar7 = ~(lVar12 << ((ulong)uVar5 & 0x3f));
          if (uVar6 < uVar13) {
            uVar13 = uVar6;
          }
          uVar6 = (uint)LZCOUNT(uVar7);
          if (uVar7 == 0) {
            uVar6 = 0x40;
          }
        }
        else {
          uVar5 = FUN_00fd9f6c(lVar12 + 0x18);
          if (uVar5 < uVar13) {
            uVar13 = uVar5;
          }
          uVar6 = FUN_00fda054(lVar12 + 0x18);
        }
        uVar7 = (ulong)uVar13;
        lVar16 = lVar16 + 1;
        uVar5 = (uint)uVar10;
        if (uVar6 < (uint)uVar10) {
          uVar5 = uVar6;
        }
        uVar10 = (ulong)uVar5;
      } while (lVar16 != (ulong)uVar3 + 1);
    }
  }
LAB_00c14ef8:
  if (uVar13 < uVar5) {
    uVar13 = uVar5;
  }
  uVar13 = local_18 - uVar13;
  if (((uVar13 == 0) || (local_18 <= uVar13)) ||
     (cVar1 = FUN_00c125a8(param_1,local_18,uVar13), cVar1 == '\0')) {
    param_2 = 0;
  }
  else {
    uVar9 = FUN_00f0e9b0(param_2);
    uVar9 = FUN_00f06fbc(uVar9,uVar13);
    FUN_007a2238(*(undefined8 *)(param_1 + 0x10),param_2);
    local_38 = "trunc";
    local_27 = 1;
    local_28 = 3;
    lVar15 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x25,lVar15,uVar9,&local_38);
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      plVar11 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar11 = *(long **)(param_2 + -8);
    }
    if (*plVar11 != 0) {
      uVar7 = plVar11[2];
      *(long *)(uVar7 & 0xfffffffffffffffc) = plVar11[1];
      lVar16 = plVar11[1];
      if (lVar16 != 0) {
        *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc;
      }
    }
    *plVar11 = lVar15;
    if (lVar15 != 0) {
      lVar16 = *(long *)(lVar15 + 8);
      plVar11[1] = lVar16;
      if (lVar16 != 0) {
        *(ulong *)(lVar16 + 0x10) = *(ulong *)(lVar16 + 0x10) & 3 | (ulong)(plVar11 + 1);
      }
      plVar11[2] = lVar15 + 8U | plVar11[2] & 3U;
      *(long **)(lVar15 + 8) = plVar11;
    }
    uVar7 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    if (uVar7 != 0) {
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar15 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar15 = *(long *)(param_2 + -8);
        }
        lVar16 = (ulong)(uint)((int)uVar10 * 2) * 0x18;
        FUN_00fda330(&local_38,*(long *)(lVar15 + lVar16) + 0x18,uVar13);
        uVar9 = FUN_00f0e9b0(param_2);
        uVar9 = FUN_00e954ac(uVar9,&local_38);
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar15 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar15 = *(long *)(param_2 + -8);
        }
        FUN_00780f44(lVar15 + lVar16,uVar9);
        if ((0x40 < local_30) && (local_38 != (char *)0x0)) {
          operator_delete__(local_38);
        }
      } while (uVar7 != uVar10);
    }
  }
  FUN_007a2304(&local_20);
  return param_2;
LAB_00c151c0:
  bVar2 = *(byte *)(param_2 + 0x17) & 0x40;
  goto LAB_00c151cc;
}

