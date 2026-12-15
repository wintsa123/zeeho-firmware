// 功能：功能未能确认；根据 *(undefined2 *)((long)param_1 + 0x12) 分派处理分支。
// rea decompile_all
// name: FUN_00e84b94
// address: 0xe84b94
// body: available
// range: 0xe84b94-0xe852ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e84b94(long *param_1,long *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  ulong local_28;
  long *local_18;
  ulong local_10;
  undefined8 local_8;
  
  if (param_1 == param_2) {
    return 0x20;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 5) {
    uVar10 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    plVar14 = (long *)param_1[uVar10 * -3];
    switch(*(undefined2 *)((long)param_1 + 0x12)) {
    case 0x21:
      goto switchD_00e84eb8_caseD_21;
    default:
      return 0x2a;
    case 0x26:
    case 0x27:
    case 0x2a:
    case 0x2b:
    case 0x30:
      if ((byte)(*(char *)(*plVar14 + 8) - 1U) < 6) {
        return 0x2a;
      }
      cVar4 = FUN_00e8e9b0(param_2);
      if (cVar4 == '\0') {
        return 0x2a;
      }
      if ((*(byte *)(*plVar14 + 8) & 0xfb) != 0xb) {
        return 0x2a;
      }
      if (*(short *)((long)param_1 + 0x12) == 0x26) {
        param_3 = '\0';
      }
      else if (*(short *)((long)param_1 + 0x12) == 0x27) {
        param_3 = '\x01';
      }
      uVar11 = FUN_00e98624();
      uVar10 = FUN_00e84b94(plVar14,uVar11,param_3);
      return uVar10;
    }
  }
  if (bVar1 < 4) {
    bVar2 = *(byte *)(param_2 + 2);
    if (bVar2 != 5) {
      plVar14 = param_1;
      plVar15 = param_2;
      if (3 < bVar2) {
        if (bVar2 == 4) {
          return 0x21;
        }
        if ((*(byte *)(param_1 + 4) & 0xf) == 9) {
          return 0x2a;
        }
        if (bVar1 == 1) {
          return 0x2a;
        }
        cVar4 = FUN_00ec7e44(0,*(uint *)(*param_1 + 8) >> 8);
        if (cVar4 == '\0') {
          return 0x21;
        }
        return 0x2a;
      }
LAB_00e84db4:
      uVar10 = FUN_00e7f894(plVar14,plVar15);
      return uVar10;
    }
LAB_00e84cf4:
    iVar6 = FUN_00e84b94(param_2,param_1,param_3);
    if (iVar6 == 0x2a) {
      return 0x2a;
    }
    uVar10 = FUN_00ed61b8();
    return uVar10;
  }
  if (bVar1 == 4) {
    if ((char)param_2[2] != '\x05') {
      if ((char)param_2[2] != '\x04') {
        return 0x21;
      }
      if (param_2[-6] == param_1[-6]) {
        return 0x2a;
      }
      return 0x21;
    }
    goto LAB_00e84cf4;
  }
  if (*(byte *)(param_2 + 2) < 6) goto LAB_00e84cf4;
  lVar9 = FUN_00e9b8cc(0x20,param_1,param_2,0);
  if (*(char *)(lVar9 + 0x10) == '\r') {
    uVar8 = *(uint *)(lVar9 + 0x20);
    if (uVar8 < 0x41) {
      if (*(long *)(lVar9 + 0x18) != 0) {
        return 0x20;
      }
    }
    else {
      uVar5 = FUN_00fd9f6c(lVar9 + 0x18);
      if (uVar8 != uVar5) {
        return 0x20;
      }
    }
  }
  if (param_3 == '\0') {
    lVar9 = FUN_00e9b8cc(0x24,param_1,param_2,0);
    if (*(char *)(lVar9 + 0x10) == '\r') {
      uVar8 = 0x24;
      goto LAB_00e84e4c;
    }
LAB_00e84de8:
    uVar11 = 0x22;
    uVar8 = 0x22;
LAB_00e84df0:
    lVar9 = FUN_00e9b8cc(uVar11,param_1,param_2,0);
    if (*(char *)(lVar9 + 0x10) != '\r') {
      return 0x2a;
    }
  }
  else {
    lVar9 = FUN_00e9b8cc(0x28,param_1,param_2,0);
    if (*(char *)(lVar9 + 0x10) == '\r') {
      uVar8 = 0x28;
LAB_00e84e4c:
      uVar5 = *(uint *)(lVar9 + 0x20);
      if (uVar5 < 0x41) {
        bVar3 = *(long *)(lVar9 + 0x18) == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar9 + 0x18);
        bVar3 = uVar5 == uVar7;
      }
      if (!bVar3) goto LAB_00e84e2c;
      uVar11 = 0x26;
      uVar8 = 0x26;
      if (param_3 == '\0') goto LAB_00e84de8;
      goto LAB_00e84df0;
    }
    lVar9 = FUN_00e9b8cc(0x26,param_1,param_2,0);
    if (*(char *)(lVar9 + 0x10) != '\r') {
      return 0x2a;
    }
    uVar8 = 0x26;
  }
  uVar5 = *(uint *)(lVar9 + 0x20);
  if (uVar5 < 0x41) {
    if (*(long *)(lVar9 + 0x18) == 0) {
      return 0x2a;
    }
  }
  else {
    uVar7 = FUN_00fd9f6c(lVar9 + 0x18);
    if (uVar5 == uVar7) {
      return 0x2a;
    }
  }
LAB_00e84e2c:
  return (ulong)uVar8;
switchD_00e84eb8_caseD_21:
  if (*(byte *)(param_2 + 2) == 0xf) {
    if (*(byte *)(plVar14 + 2) < 4) {
      if ((*(byte *)(plVar14 + 4) & 0xf) == 9) {
        uVar8 = 0x27;
        if (param_3 == '\0') {
          uVar8 = 0x23;
        }
        return (ulong)uVar8;
      }
    }
    else {
      if (*(byte *)(plVar14 + 2) != 0xf) {
        return 0x2a;
      }
      uVar12 = 1;
      while( true ) {
        if ((int)uVar12 == (int)uVar10) {
          return 0x20;
        }
        cVar4 = FUN_00e8e9b0(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                                     uVar12 * 3]);
        if (cVar4 == '\0') break;
        uVar12 = (ulong)((int)uVar12 + 1);
      }
    }
  }
  else {
    if (3 < *(byte *)(param_2 + 2)) {
      plVar15 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      if (*(short *)((long)param_2 + 0x12) != 0x21) {
        return 0x2a;
      }
      if (3 < *(byte *)(plVar14 + 2)) {
        return 0x2a;
      }
      if (3 < *(byte *)(plVar15 + 2)) {
        return 0x2a;
      }
      if (plVar14 == plVar15) {
        cVar4 = FUN_00e8f118(param_1);
        if (cVar4 == '\0') {
          return 0x2a;
        }
        cVar4 = FUN_00e8f118(param_2);
        if (cVar4 == '\0') {
          return 0x2a;
        }
        local_10 = FUN_00eff740(param_1);
        if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
          uVar10 = (ulong)*(uint *)((long)param_1 + 0x14);
          local_18 = param_1 + (uVar10 & 0xfffffff) * -3;
        }
        else {
          local_18 = (long *)param_1[-1];
          uVar10 = (ulong)*(uint *)((long)param_1 + 0x14);
        }
        local_10 = local_10 | 4;
        local_18 = local_18 + 3;
        local_8 = 0xffffffffffffffff;
        uVar8 = 1;
        while( true ) {
          uVar12 = uVar10 & 0xfffffff;
          uVar13 = uVar12;
          if ((uVar8 == (uint)uVar12) ||
             (uVar13 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff, uVar8 == (uint)uVar13))
          break;
          lVar9 = param_1[uVar12 * -3 + (ulong)uVar8 * 3];
          lVar16 = param_2[uVar13 * -3 + (ulong)uVar8 * 3];
          if ((((uint)local_10 >> 2 & 1) == 0) ||
             (local_28 = local_10 & 0xfffffffffffffff8, local_28 == 0)) {
            local_28 = FUN_00f056cc(local_10 & 0xfffffffffffffff8,*local_18);
          }
          if (lVar9 != lVar16) {
            if (*(char *)(lVar9 + 0x10) != '\r') {
              return 0x2a;
            }
            if (*(char *)(lVar16 + 0x10) != '\r') {
              return 0x2a;
            }
            uVar5 = *(uint *)(lVar9 + 0x20);
            iVar6 = FUN_007c48c8();
            if (0x40 < uVar5 - iVar6) {
              return 0x2a;
            }
            uVar7 = *(uint *)(lVar16 + 0x20);
            iVar6 = FUN_007c48c8();
            if (0x40 < uVar7 - iVar6) {
              return 0x2a;
            }
            if (uVar5 < 0x41) {
              lVar9 = (*(long *)(lVar9 + 0x18) << ((ulong)(0x40 - uVar5) & 0x3f)) >>
                      ((ulong)(0x40 - uVar5) & 0x3f);
            }
            else {
              lVar9 = **(long **)(lVar9 + 0x18);
            }
            if (uVar7 < 0x41) {
              lVar16 = ((long)*(long **)(lVar16 + 0x18) << ((ulong)(0x40 - uVar7) & 0x3f)) >>
                       ((ulong)(0x40 - uVar7) & 0x3f);
            }
            else {
              lVar16 = **(long **)(lVar16 + 0x18);
            }
            if (lVar9 != lVar16) {
              cVar4 = FUN_00e7f9e8(local_28);
              if (cVar4 != '\0') {
                return 0x2a;
              }
              if (lVar9 < lVar16) goto LAB_00e85224;
              goto LAB_00e851ec;
            }
          }
          uVar8 = uVar8 + 1;
          FUN_00c155a0(&local_18);
          uVar10 = (ulong)*(uint *)((long)param_1 + 0x14);
        }
        do {
          if ((uint)(uVar10 & 0xfffffff) <= (uint)uVar13) {
            while( true ) {
              uVar10 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
              if ((uint)uVar10 <= (uint)uVar13) {
                return 0x20;
              }
              cVar4 = FUN_00e8e9b0(param_2[uVar10 * -3 + uVar13 * 3]);
              if (cVar4 == '\0') break;
              uVar13 = (ulong)((uint)uVar13 + 1);
            }
            if (*(char *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                  uVar13 * 3] + 0x10) != '\r') {
              return 0x2a;
            }
LAB_00e85224:
            if (param_3 == '\0') {
              return 0x24;
            }
            return 0x28;
          }
          cVar4 = FUN_00e8e9b0(param_1[(uVar10 & 0xfffffff) * -3 + uVar13 * 3]);
          if (cVar4 == '\0') {
            if (*(char *)(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                                  uVar13 * 3] + 0x10) != '\r') {
              return 0x2a;
            }
LAB_00e851ec:
            uVar10 = 0x26;
            if (param_3 == '\0') {
              uVar10 = 0x22;
            }
            return uVar10;
          }
          uVar10 = (ulong)*(uint *)((long)param_1 + 0x14);
          uVar13 = (ulong)((uint)uVar13 + 1);
        } while( true );
      }
      cVar4 = FUN_00c12284();
      if (cVar4 == '\0') {
        return 0x2a;
      }
      cVar4 = FUN_00c12284(param_2);
      if (cVar4 == '\0') {
        return 0x2a;
      }
      goto LAB_00e84db4;
    }
    if (*(byte *)(plVar14 + 2) == 0xf) {
      if ((*(byte *)(param_2 + 4) & 0xf) == 9) {
        uVar8 = 0x29;
        if (param_3 == '\0') {
          uVar8 = 0x25;
        }
        return (ulong)uVar8;
      }
      uVar8 = 0x28;
      if (param_3 == '\0') {
        uVar8 = 0x24;
      }
      return (ulong)uVar8;
    }
    if (3 < *(byte *)(plVar14 + 2)) {
      return 0x2a;
    }
    if (param_2 != plVar14) {
      cVar4 = FUN_00c12284(param_1);
      if (cVar4 == '\0') {
        return 0x2a;
      }
      uVar10 = FUN_00e7f894(plVar14,param_2);
      return uVar10;
    }
  }
  uVar8 = 0x26;
  if (param_3 == '\0') {
    uVar8 = 0x22;
  }
  return (ulong)uVar8;
}

