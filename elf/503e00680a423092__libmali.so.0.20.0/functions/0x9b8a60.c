// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009b8a60
// address: 0x9b8a60
// body: available
// range: 0x9b8a60-0x9b8e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_009b8a60(long *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  byte bVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    plVar12 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar12 = (long *)param_1[-1];
  }
  plVar12 = (long *)*plVar12;
  bVar11 = *(byte *)(plVar12 + 2);
  if (bVar11 < 0x18) {
    return (code *)0x0;
  }
  lVar13 = *param_1;
  if (*(char *)(*plVar12 + 8) == '\x10') {
    return (code *)0x0;
  }
  if (bVar11 == 0x3e) goto LAB_009b8ba4;
  uVar14 = (uint)((char)param_1[2] == '?');
  if ((bVar11 == 0x3f) && (uVar14 != 0)) {
    bVar11 = 0x3f;
    goto LAB_009b8ae4;
  }
  uVar10 = (uint)bVar11;
  if ((uVar10 - 0x24 < 0x12) && (((uVar10 - 0x28 & 0xf7) == 0 || ((uVar10 & 0xfffffffd) == 0x24))))
  {
    if (uVar14 == 0) {
      cVar3 = FUN_00ecdee8(plVar12);
    }
    else {
      cVar3 = FUN_00ecdef4();
    }
    if (cVar3 == '\0') {
      bVar11 = *(byte *)(plVar12 + 2);
      goto LAB_009b8bcc;
    }
    bVar11 = *(byte *)(plVar12 + 2);
LAB_009b8c34:
    if (bVar11 == 0x3d) {
LAB_009b8c3c:
      iVar4 = FUN_009b88e4(param_2,plVar12);
      if (iVar4 != 0) {
        return (code *)0x0;
      }
      bVar11 = *(byte *)(plVar12 + 2);
    }
  }
  else {
LAB_009b8bcc:
    if ((byte)(bVar11 - 0x33) < 2) goto LAB_009b8c34;
    if (bVar11 != 0x35) {
      if ((bVar11 == 0x31) && (uVar14 == 0)) {
        bVar11 = 0x31;
        goto LAB_009b8ae4;
      }
      if (bVar11 == 0x30) {
        if (plVar12[1] == 0) {
          return (code *)0x0;
        }
        if (*(long *)(plVar12[1] + 8) != 0) {
          return (code *)0x0;
        }
        lVar9 = FUN_00f0b6b8();
        if (*(byte *)(lVar9 + 0x10) < 0x18) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x9b8e24);
          (*pcVar2)();
        }
        if (*(long *)(lVar9 + 8) == 0) {
          return (code *)0x0;
        }
        if (*(long *)(*(long *)(lVar9 + 8) + 8) != 0) {
          return (code *)0x0;
        }
        lVar9 = FUN_00f0b6b8();
        if (*(char *)(lVar9 + 0x10) != '3') {
          return (code *)0x0;
        }
        lVar9 = FUN_009b5820();
        if (*(char *)(lVar9 + 0x10) != '\r') {
          return (code *)0x0;
        }
        iVar4 = FUN_007c48c8(lVar9 + 0x18);
        if (*(uint *)(*plVar12 + 8) >> 8 < (uint)(*(int *)(lVar9 + 0x20) - iVar4)) {
          return (code *)0x0;
        }
        goto LAB_009b8ae4;
      }
      if (bVar11 != 0x3d) {
        return (code *)0x0;
      }
      plVar7 = (long *)FUN_009b5850(plVar12);
      if (*(char *)(*plVar7 + 8) != '\v') {
        return (code *)0x0;
      }
      if (*(uint *)(lVar13 + 8) >> 8 < *(uint *)(*plVar7 + 8) >> 8) {
        return (code *)0x0;
      }
      bVar11 = *(byte *)(plVar7 + 2);
      if (bVar11 < 0x18) {
        return (code *)0x0;
      }
      uVar10 = *(uint *)(param_4 + 2);
      lVar9 = *param_4;
      if (uVar10 == 0) {
LAB_009b8b5c:
        if (uVar14 == 0) {
          if (bVar11 != 0x3e) {
            return (code *)0x0;
          }
        }
        else if (bVar11 != 0x3f) {
          return (code *)0x0;
        }
        puVar6 = (ulong *)FUN_009b5850();
        uVar8 = *puVar6;
      }
      else {
        uVar8 = (ulong)(((uint)((ulong)plVar7 >> 4) & 0xfffffff ^ (uint)plVar7 >> 9) & uVar10 - 1);
        lVar1 = uVar8 * 0x10;
        if (plVar7 != *(long **)(lVar9 + lVar1)) {
          if (*(long **)(lVar9 + lVar1) != (long *)&DAT_fffffffffffffff8) {
            iVar4 = 1;
            do {
              uVar5 = (int)uVar8 + iVar4;
              iVar4 = iVar4 + 1;
              uVar8 = (ulong)(uVar5 & uVar10 - 1);
              lVar1 = uVar8 * 0x10;
              if (plVar7 == *(long **)(lVar9 + lVar1)) goto LAB_009b8d38;
            } while (*(long **)(lVar9 + lVar1) != (long *)&DAT_fffffffffffffff8);
          }
          goto LAB_009b8b5c;
        }
LAB_009b8d38:
        if (((lVar9 + lVar1 == lVar9 + (ulong)uVar10 * 0x10) ||
            (uVar8 = *(ulong *)(lVar9 + lVar1 + 8), uVar14 != ((uint)(uVar8 >> 1) & 3))) ||
           (uVar8 = uVar8 & 0xfffffffffffffff8, uVar8 == 0)) goto LAB_009b8b5c;
      }
      if (*(uint *)(*plVar12 + 8) >> 8 < *(uint *)(uVar8 + 8) >> 8) {
        return (code *)0x0;
      }
      goto LAB_009b8c3c;
    }
    lVar9 = FUN_009b5820(plVar12);
    if (*(char *)(lVar9 + 0x10) != '\r') {
      return (code *)0x0;
    }
    uVar10 = *(uint *)(lVar9 + 0x20);
    if (uVar10 < 0x41) {
      if (*(ulong *)(lVar9 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar10) & 0x3f)) {
        return (code *)0x0;
      }
    }
    else {
      uVar5 = FUN_00fda17c(lVar9 + 0x18);
      if (uVar10 == uVar5) {
        return (code *)0x0;
      }
    }
  }
LAB_009b8ae4:
  if (2 < (byte)(bVar11 - 0x3d)) {
    if ((plVar12[1] == 0) || (*(long *)(plVar12[1] + 8) != 0)) {
      if ((*(code **)(*param_3 + 0x358) == (code *)&LAB_005c52bc) ||
         (cVar3 = (**(code **)(*param_3 + 0x358))(param_3,lVar13,*plVar12), cVar3 == '\0')) {
        return (code *)0x0;
      }
    }
    if (uVar14 == 0) {
      return (code *)&LAB_009bd904;
    }
    return (code *)&LAB_009bd90c;
  }
LAB_009b8ba4:
  return FUN_009bcedc;
}

