// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003341c0
// address: 0x3341c0
// body: available
// range: 0x3341c0-0x3345bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003341c0(long param_1,long *param_2,long param_3,uint param_4,long param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte bVar11;
  
  uVar2 = *(uint *)(param_2 + 2);
  bVar3 = false;
  if ((uVar2 < 8000) && (uVar1 = *(int *)(param_1 + 0xc4) + 1, uVar1 < 8000)) {
    uVar10 = (ulong)param_4;
    if (*(char *)(param_1 + 0x1f1) == '\0') {
      bVar11 = *(byte *)(param_1 + 0x1f0);
      *(byte *)(param_1 + 0x1f1) = *(byte *)(param_3 + uVar10 * 0x40 + 0x130) ^ 1;
    }
    else {
      bVar11 = *(byte *)(param_1 + 0x1f0);
      *(char *)(param_1 + 0x1f1) = *(char *)(param_1 + 0x1f1);
    }
    if (bVar11 == 0) {
      bVar11 = *(byte *)(*(long *)(param_3 + uVar10 * 0x40 + 0x110) + 0x11) >> 3 & 1;
    }
    lVar7 = param_3 + uVar10 * 0x40;
    *(byte *)(param_1 + 0x1f0) = bVar11;
    lVar9 = param_1 + (ulong)uVar2 * 0x10;
    *(uint *)(param_1 + 0xc4) = uVar1;
    bVar3 = true;
    *(undefined8 *)(lVar9 + 0x1f8) = *(undefined8 *)(lVar7 + 0x128);
    *(undefined1 *)(lVar9 + 0x200) = *(undefined1 *)(lVar7 + 0x130);
    *(undefined1 *)(lVar9 + 0x201) = 0;
  }
  if (param_6 == '\0') {
    if ((*param_2 == 0) || (*(long *)(param_1 + 0x110) == 0)) {
      *(long *)(param_1 + 0x110) = param_5;
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      *(long *)(param_1 + 0x118) = param_5;
      if (param_5 != 0) {
        *(long *)(param_1 + 0x120) = param_5;
        *(undefined4 *)(param_1 + 0x1e4) = 1;
        *(undefined4 *)(param_1 + 0x1e0) = 1;
      }
      *(long *)(param_1 + ((ulong)(param_5 != 0) + 0x22) * 8 + 8) = param_5;
    }
    else if (param_4 == 0) {
      iVar5 = *(int *)(param_1 + 0x1e0) + 1;
      if (*(uint *)(param_1 + 0x1e4) < 0x18) {
        *(uint *)(param_1 + 0x1e4) = *(uint *)(param_1 + 0x1e4) + 1;
        lVar7 = (long)iVar5;
      }
      else if (iVar5 < 0x19) {
        lVar7 = (long)iVar5;
        lVar9 = *(long *)(param_1 + lVar7 * 8 + 0x118);
        if (lVar9 != 0) {
          *(long *)(param_1 + 0x110) = lVar9;
        }
      }
      else {
        if (*(long *)(param_1 + 0x118) != 0) {
          *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x118);
        }
        iVar5 = 0;
        lVar7 = 0;
      }
      *(long *)(param_1 + lVar7 * 8 + 0x118) = param_5;
      *(int *)(param_1 + 0x1e0) = iVar5;
    }
    if ((((bVar3) &&
         ((*(char *)(param_3 + (ulong)param_4 * 0x40 + 0x130) == '\0' ||
          (*(char *)(param_1 + 0x1f1) != '\0')))) &&
        ((bVar11 = *(byte *)(param_5 + 0x10) >> 1, bVar11 == 4 ||
         ((bVar11 == 5 || (*(int *)(param_3 + (ulong)param_4 * 0x40 + 0x100) == 0xc)))))) &&
       (*(long *)(param_1 + 0x110) != param_5)) {
      *(short *)(param_5 + 0x12) = (short)param_2[2];
      if ((int)param_2[2] == 0xffff) {
        *(undefined4 *)(param_2 + 2) = 1;
        *(byte *)(param_5 + 0x11) = *(byte *)(param_5 + 0x11) & 0xfe | 1;
      }
      else {
        *(int *)(param_2 + 2) = (int)param_2[2] + 1;
      }
      if (7999 < *(ushort *)(param_5 + 0x12)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x334408);
        (*pcVar4)();
      }
      if (param_4 == 0) {
        lVar7 = *(long *)(param_1 + 0x110);
      }
      else {
        lVar7 = *(long *)(param_1 + 0x1e8);
      }
      lVar9 = *(long *)(lVar7 + 0x18);
      if (*(long *)(lVar7 + 0x18) == 0) {
LAB_003343cc:
        lVar8 = lVar7;
      }
      else {
        while( true ) {
          lVar8 = lVar9;
          uVar2 = (uint)(*(byte *)(lVar8 + 0x10) >> 1);
          if ((uVar2 == 1 || uVar2 == 10) || (uVar2 - 4 < 2)) {
            if (7999 < *(ushort *)(lVar8 + 0x12)) {
              lVar7 = param_2[1];
              goto LAB_003344f8;
            }
            if (*(char *)(param_1 + (ulong)*(ushort *)(lVar8 + 0x12) * 0x10 + 0x200) !=
                *(char *)(param_1 + (ulong)*(ushort *)(param_5 + 0x12) * 0x10 + 0x200))
            goto LAB_003343cc;
          }
          if (*(long *)(lVar8 + 0x18) == 0) break;
          lVar9 = *(long *)(lVar8 + 0x18);
          lVar7 = lVar8;
        }
      }
      lVar7 = param_2[1];
      if (lVar7 == lVar8) {
LAB_003344f8:
        *(long *)(lVar7 + 0x18) = param_5;
        param_2[1] = param_5;
      }
      else {
        uVar6 = *(undefined8 *)(lVar8 + 0x18);
        *(long *)(lVar8 + 0x18) = param_5;
        *(undefined8 *)(param_5 + 0x18) = uVar6;
        *(undefined1 *)(param_1 + 0x1f2) = 1;
      }
      goto LAB_003342ac;
    }
    lVar7 = param_5;
LAB_00334264:
    if (*param_2 == 0) {
      *param_2 = lVar7;
    }
    if (param_2[1] != 0) {
      *(long *)(param_2[1] + 0x18) = lVar7;
    }
    param_2[1] = lVar7;
  }
  else {
    uVar2 = *(uint *)(param_2 + 6);
    *(uint *)(param_2 + 6) = uVar2 + 1;
    if (6 < uVar2) {
      lVar7 = param_2[3];
      param_2[3] = *(long *)(lVar7 + 0x18);
      *(long *)(param_2[4] + 0x18) = param_5;
      param_2[4] = param_5;
      *(undefined8 *)(lVar7 + 0x18) = 0;
      goto LAB_00334264;
    }
    if (param_2[3] == 0) {
      param_2[3] = param_5;
    }
    if (param_2[4] != 0) {
      *(long *)(param_2[4] + 0x18) = param_5;
    }
    param_2[4] = param_5;
  }
  *(short *)(param_5 + 0x12) = (short)param_2[2];
  if ((int)param_2[2] == 0xffff) {
    *(undefined4 *)(param_2 + 2) = 1;
    *(byte *)(param_5 + 0x11) = *(byte *)(param_5 + 0x11) & 0xfe | 1;
  }
  else {
    *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  }
  if (param_6 != '\0') {
    param_5 = param_2[1];
    if (param_4 == 0) {
      iVar5 = *(int *)(param_1 + 0x1e0) + 1;
      if (*(uint *)(param_1 + 0x1e4) < 0x18) {
        *(uint *)(param_1 + 0x1e4) = *(uint *)(param_1 + 0x1e4) + 1;
        lVar7 = (long)iVar5;
      }
      else if (iVar5 < 0x19) {
        lVar7 = (long)iVar5;
        lVar9 = *(long *)(param_1 + lVar7 * 8 + 0x118);
        if (lVar9 != 0) {
          *(long *)(param_1 + 0x110) = lVar9;
        }
      }
      else {
        if (*(long *)(param_1 + 0x118) != 0) {
          *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x118);
        }
        iVar5 = 0;
        lVar7 = 0;
      }
      *(long *)(param_1 + lVar7 * 8 + 0x118) = param_5;
      *(int *)(param_1 + 0x1e0) = iVar5;
    }
    if (param_5 == 0) {
      return;
    }
  }
LAB_003342ac:
  lVar7 = *(long *)(param_5 + 0x18);
  if (*(long *)(param_5 + 0x18) == 0) {
    lVar7 = param_5;
  }
  *(long *)(param_1 + 0x1e8) = lVar7;
  return;
}

