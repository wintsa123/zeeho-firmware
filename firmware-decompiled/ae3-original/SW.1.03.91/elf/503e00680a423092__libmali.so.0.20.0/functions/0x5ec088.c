// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005ec088
// address: 0x5ec088
// body: available
// range: 0x5ec088-0x5ec74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5ec720 to 0x5eb96c FUN_005eb96c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ec744 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ec088(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long param_8)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  ulong *puVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  size_t sVar14;
  ulong *__dest;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_5 <= param_7) {
LAB_005ec3bc:
      sVar14 = (long)param_3 - (long)param_2;
      if ((long)sVar14 >> 3 != 0) {
        memmove(param_6,param_2,sVar14);
      }
      puVar6 = (ulong *)((long)param_6 + sVar14);
      if (param_1 != param_2) {
        if (param_6 == puVar6) {
          return;
        }
        param_2 = param_2 + -1;
        puVar6 = puVar6 + -1;
        iVar8 = *(int *)(param_8 + 0x80);
        uVar10 = *puVar6;
        param_3 = param_3 + -1;
        uVar11 = *param_2;
        lVar12 = *(long *)(param_8 + 0x70);
        if (iVar8 == 0) goto LAB_005ec4cc;
LAB_005ec418:
        uVar5 = iVar8 - 1;
        uVar3 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
        lVar13 = uVar3 * 0x10;
        if (uVar10 == *(ulong *)(lVar12 + lVar13)) {
LAB_005ec43c:
          plVar4 = *(long **)(lVar12 + lVar13 + 8);
          if (plVar4 == (long *)0x0) {
LAB_005ec5b4:
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
            for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
              uVar9 = uVar9 + 1;
            }
          }
        }
        else {
          uVar9 = 0;
          if (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar9 = (int)uVar3 + iVar8;
              iVar8 = iVar8 + 1;
              uVar3 = (ulong)(uVar9 & uVar5);
              lVar13 = uVar3 * 0x10;
              if (uVar10 == *(ulong *)(lVar12 + lVar13)) goto LAB_005ec43c;
            } while (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8);
            goto LAB_005ec5b4;
          }
        }
        uVar3 = (ulong)(uVar5 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
        lVar13 = uVar3 * 0x10;
        if (uVar11 != *(ulong *)(lVar12 + lVar13)) {
          if (*(ulong *)(lVar12 + lVar13) == 0xfffffffffffffff8) goto LAB_005ec4d4;
          iVar8 = 1;
          while( true ) {
            uVar1 = (int)uVar3 + iVar8;
            iVar8 = iVar8 + 1;
            uVar3 = (ulong)(uVar1 & uVar5);
            lVar13 = uVar3 * 0x10;
            if (uVar11 == *(ulong *)(lVar12 + lVar13)) break;
            if (*(ulong *)(lVar12 + lVar13) == 0xfffffffffffffff8) goto LAB_005ec4d4;
          }
        }
        plVar4 = *(long **)(lVar12 + lVar13 + 8);
        if (plVar4 == (long *)0x0) goto LAB_005ec4d4;
        uVar5 = 1;
        for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
          uVar5 = uVar5 + 1;
        }
        if (uVar9 <= uVar5) goto LAB_005ec4dc;
        while (*param_3 = uVar11, param_1 != param_2) {
          param_2 = param_2 + -1;
          while( true ) {
            param_3 = param_3 + -1;
            iVar8 = *(int *)(param_8 + 0x80);
            uVar10 = *puVar6;
            uVar11 = *param_2;
            lVar12 = *(long *)(param_8 + 0x70);
            if (iVar8 != 0) goto LAB_005ec418;
LAB_005ec4cc:
            uVar9 = 0;
LAB_005ec4d4:
            if (uVar9 != 0) break;
LAB_005ec4dc:
            *param_3 = uVar10;
            if (param_6 == puVar6) {
              return;
            }
            puVar6 = puVar6 + -1;
          }
        }
        puVar6 = puVar6 + 1;
      }
      FUN_005eb96c(param_6,puVar6,param_3);
      return;
    }
    puVar6 = param_2;
    if (param_4 <= param_5) goto LAB_005ec1a4;
LAB_005ec0e0:
    lVar12 = param_4 / 2;
    puVar2 = param_1 + lVar12;
    param_2 = (ulong *)FUN_005dc358(puVar6,param_3,puVar2,param_8);
    lVar13 = (long)param_2 - (long)puVar6 >> 3;
    param_4 = param_4 - lVar12;
    if (param_4 <= lVar13) goto LAB_005ec1dc;
LAB_005ec128:
    if (param_7 < lVar13) goto LAB_005ec1dc;
    __dest = puVar2;
    if (lVar13 != 0) {
      sVar14 = (long)param_2 - (long)puVar6;
      if ((long)sVar14 >> 3 == 0) {
        sVar7 = (long)puVar6 - (long)puVar2;
        if ((long)sVar7 >> 3 != 0) {
          memmove((void *)((long)param_2 - sVar7),puVar2,sVar7);
        }
      }
      else {
        memmove(param_6,puVar6,sVar14);
        sVar7 = (long)puVar6 - (long)puVar2;
        if ((long)sVar7 >> 3 != 0) {
          memmove((void *)((long)param_2 - sVar7),puVar2,sVar7);
        }
        puVar2 = memmove(puVar2,param_6,sVar14);
      }
      __dest = (ulong *)((long)puVar2 + sVar14);
    }
    while( true ) {
      param_5 = param_5 - lVar13;
      FUN_005ec088(param_1,puVar2,__dest,lVar12,lVar13,param_6,param_7,param_8);
      param_1 = __dest;
      if ((param_4 <= param_7) && (param_4 <= param_5)) break;
      while( true ) {
        if (param_5 <= param_7) goto LAB_005ec3bc;
        puVar6 = param_2;
        if (param_5 < param_4) goto LAB_005ec0e0;
LAB_005ec1a4:
        lVar13 = param_5 / 2;
        param_2 = puVar6 + lVar13;
        puVar2 = (ulong *)FUN_005dc4bc(param_1,puVar6,param_2,param_8);
        lVar12 = (long)puVar2 - (long)param_1 >> 3;
        param_4 = param_4 - lVar12;
        if (lVar13 < param_4) goto LAB_005ec128;
LAB_005ec1dc:
        if (param_4 <= param_7) break;
        if ((puVar6 != param_2) && (puVar6 != puVar2)) {
          FUN_005eb9a4(puVar2,puVar6,param_2);
        }
        puVar6 = (ulong *)((long)puVar2 + ((long)param_2 - (long)puVar6));
        param_5 = param_5 - lVar13;
        FUN_005ec088(param_1,puVar2,puVar6,lVar12,lVar13,param_6,param_7,param_8);
        param_1 = puVar6;
      }
      __dest = param_2;
      if (param_4 != 0) {
        sVar14 = (long)puVar6 - (long)puVar2;
        if ((long)sVar14 >> 3 == 0) {
          if ((long)param_2 - (long)puVar6 >> 3 == 0) {
            __dest = (ulong *)((long)param_2 - sVar14);
          }
          else {
            __dest = (ulong *)((long)param_2 - sVar14);
            puVar2 = memmove(puVar2,puVar6,(long)param_2 - (long)puVar6);
          }
        }
        else {
          memmove(param_6,puVar2,sVar14);
          if ((long)param_2 - (long)puVar6 >> 3 != 0) {
            puVar2 = memmove(puVar2,puVar6,(long)param_2 - (long)puVar6);
          }
          __dest = (ulong *)((long)param_2 - sVar14);
          memmove(__dest,param_6,sVar14);
        }
      }
    }
  }
  sVar14 = (long)param_2 - (long)param_1;
  if ((long)sVar14 >> 3 != 0) {
    memmove(param_6,param_1,sVar14);
  }
  puVar6 = (ulong *)((long)param_6 + sVar14);
  if ((param_6 != puVar6) && (puVar2 = param_1, param_3 != param_2)) {
    do {
      uVar11 = *param_2;
      uVar10 = *param_6;
      lVar12 = *(long *)(param_8 + 0x70);
      if (*(int *)(param_8 + 0x80) == 0) {
        uVar5 = 0;
LAB_005ec4f8:
        uVar9 = 0;
      }
      else {
        uVar9 = *(int *)(param_8 + 0x80) - 1;
        uVar3 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar9);
        lVar13 = uVar3 * 0x10;
        if (uVar11 == *(ulong *)(lVar12 + lVar13)) {
LAB_005ec290:
          plVar4 = *(long **)(lVar12 + lVar13 + 8);
          uVar5 = 0;
          if (plVar4 != (long *)0x0) {
            uVar5 = 1;
            for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
              uVar5 = uVar5 + 1;
            }
          }
        }
        else {
          uVar5 = 0;
          if (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar5 = (int)uVar3 + iVar8;
              iVar8 = iVar8 + 1;
              uVar3 = (ulong)(uVar5 & uVar9);
              lVar13 = uVar3 * 0x10;
              if (uVar11 == *(ulong *)(lVar12 + lVar13)) goto LAB_005ec290;
            } while (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8);
            uVar5 = 0;
          }
        }
        uVar3 = (ulong)(uVar9 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
        lVar13 = uVar3 * 0x10;
        if (uVar10 == *(ulong *)(lVar12 + lVar13)) {
LAB_005ec2d0:
          plVar4 = *(long **)(lVar12 + lVar13 + 8);
          uVar9 = 0;
          if (plVar4 != (long *)0x0) {
            uVar9 = 1;
            for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
              uVar9 = uVar9 + 1;
            }
          }
        }
        else {
          if (*(ulong *)(lVar12 + lVar13) == 0xfffffffffffffff8) goto LAB_005ec4f8;
          iVar8 = 1;
          do {
            uVar1 = (int)uVar3 + iVar8;
            iVar8 = iVar8 + 1;
            uVar3 = (ulong)(uVar1 & uVar9);
            lVar13 = uVar3 * 0x10;
            if (uVar10 == *(ulong *)(lVar12 + lVar13)) goto LAB_005ec2d0;
          } while (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8);
          uVar9 = 0;
        }
      }
      if (uVar9 < uVar5) {
        param_2 = param_2 + 1;
        uVar10 = uVar11;
      }
      else {
        param_6 = param_6 + 1;
      }
      param_1 = puVar2 + 1;
      *puVar2 = uVar10;
    } while ((param_3 != param_2) && (puVar2 = param_1, puVar6 != param_6));
  }
  if ((puVar6 == param_6) || ((long)puVar6 - (long)param_6 >> 3 == 0)) {
    return;
  }
  memmove(param_1,param_6,(long)puVar6 - (long)param_6);
  return;
}

