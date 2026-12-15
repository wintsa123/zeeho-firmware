// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d796e0
// address: 0xd796e0
// body: available
// range: 0xd796e0-0xd7a0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00d796e0(ulong param_1,undefined8 *param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  int local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  uVar11 = param_1 & 0xfffffffffffffff8;
  lVar13 = uVar11 + 0x38;
  uVar14 = param_1 >> 2 & 1;
  cVar3 = FUN_00e784cc(lVar13,0xffffffff,0x15);
  if ((cVar3 == '\0') && (cVar3 = FUN_00ed17cc(uVar11,0x15), cVar3 == '\0')) {
    cVar3 = FUN_00e784cc(lVar13,0xffffffff,0x35);
  }
  else {
    cVar3 = FUN_00e784cc(lVar13,0xffffffff,5);
    if ((cVar3 == '\0') && (cVar3 = FUN_00ed17cc(uVar11,5), cVar3 == '\0')) {
      return false;
    }
    cVar3 = FUN_00e784cc(lVar13,0xffffffff,0x35);
  }
  if (cVar3 != '\0') {
    return false;
  }
  cVar3 = FUN_00ed17cc(uVar11,0x35);
  if (cVar3 != '\0') {
    return false;
  }
  if (*(char *)(*(long *)(uVar11 - 0x18) + 0x10) != '\0') {
    return false;
  }
  if (param_2 == (undefined8 *)0x0) {
    return false;
  }
  cVar3 = FUN_00e34a4c(*param_2,*(long *)(uVar11 - 0x18),&local_44);
  if (cVar3 == '\0') {
    return false;
  }
  bVar2 = false;
  if (uVar14 == 0) {
    lVar13 = -0x48;
    if (*(char *)(uVar11 + 0x10) != '\x1d') {
      lVar13 = -0x18;
    }
    if (*(char *)(uVar11 + 0x17) < '\0') {
      lVar8 = FUN_00f0bbd4(uVar11);
      if (*(char *)(uVar11 + 0x17) < '\0') {
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar9 = auVar17._0_8_ + auVar17._8_8_;
      }
      else {
        lVar9 = 0;
      }
      if ((int)(lVar9 - lVar8 >> 4) != 0) {
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79b30;
        lVar8 = FUN_00f0bbd4(uVar11);
        iVar6 = *(int *)(lVar8 + 8);
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79ba4;
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar6) *
                          -0x18;
      }
    }
    uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
    if (((int)((long)(lVar13 + (uVar10 & 0xfffffff) * 0x18) >> 3) * -0x55555555 == 1) &&
       (plVar7 = *(long **)(uVar11 + (uVar10 & 0xfffffff) * -0x18), (char)plVar7[2] == '\x0e')) {
      plVar12 = plVar7 + 3;
      if (local_44 < 0x119) {
        if (0x114 < local_44) {
LAB_00d79cc4:
          cVar5 = FUN_00c3b9c0(plVar12);
          if (cVar5 != '\0') {
            return (bool)cVar3;
          }
          cVar5 = FUN_00869a58(plVar12);
          if (cVar5 != '\0') {
            return false;
          }
          cVar5 = FUN_00869aac(plVar12);
          goto joined_r0x00d79cf0;
        }
        if (local_44 < 0xaa) {
          if (0xa6 < local_44) goto LAB_00d79ef4;
          if (local_44 < 0x80) {
            if ((0x7c < local_44) || (local_44 - 0x78U < 2)) {
LAB_00d79ea4:
              FUN_00fd61b0(auStack_40,plVar7[4],"-1",2);
              iVar6 = FUN_00c3b92c(plVar12,auStack_40);
              if (iVar6 == 0) goto LAB_00d79aec;
              FUN_00fd61b0(auStack_20,plVar7[4],"1",1);
              goto LAB_00d79d68;
            }
          }
          else {
            if (local_44 == 0x83) goto LAB_00d79ea4;
            if ((0x82 < local_44) && (0xa4 < local_44)) goto LAB_00d79d0c;
          }
        }
        else if (local_44 < 0xbb) {
          if (0xb7 < local_44) {
LAB_00d79d20:
            if (*(char *)(*plVar7 + 8) == '\x03') {
              FUN_00d77bf4(0xc090c80000000000,auStack_40);
              iVar6 = FUN_00c3b92c(plVar12,auStack_40);
              uVar15 = 0x408ff80000000000;
              goto joined_r0x00d79e50;
            }
            if (*(char *)(*plVar7 + 8) != '\x02') goto LAB_00d79a38;
            FUN_00d77c34(0xc3150000,auStack_40);
            iVar6 = FUN_00c3b92c(plVar12,auStack_40);
            uVar15 = 0x42fe0000;
joined_r0x00d79d58:
            if (iVar6 == 0) goto LAB_00d79aec;
            goto LAB_00d79d5c;
          }
          if (local_44 == 0xaa) goto LAB_00d79d0c;
          if (local_44 == 0xb4) goto LAB_00d79a20;
        }
        else if (local_44 < 0xbd) {
LAB_00d79a20:
          if (*(char *)(*plVar7 + 8) == '\x03') {
            FUN_00d77bf4(0xc087480000000000,auStack_40);
            iVar6 = FUN_00c3b92c(plVar12,auStack_40);
            uVar15 = 0x4086280000000000;
joined_r0x00d79e50:
            bVar2 = false;
            if (iVar6 == 0) goto LAB_00d79e20;
            goto LAB_00d79e54;
          }
          if (*(char *)(*plVar7 + 8) != '\x02') goto LAB_00d79a38;
          FUN_00d77c34(0xc2ce0000,auStack_40);
          iVar6 = FUN_00c3b92c(plVar12,auStack_40);
          uVar15 = 0x42b00000;
          goto joined_r0x00d79d58;
        }
      }
      else if (local_44 < 0x166) {
        if (0x162 < local_44) {
LAB_00d79ef4:
          if (*(char *)(*plVar7 + 8) == '\x03') {
            bVar2 = false;
            FUN_00d77bf4(0xc086300000000000,auStack_40);
            iVar6 = FUN_00c3b92c(plVar12,auStack_40);
            if (iVar6 == 0) goto LAB_00d79e20;
            uVar15 = 0x4086300000000000;
LAB_00d79e54:
            FUN_00d77bf4(uVar15,auStack_20);
            iVar6 = FUN_00c3b92c(plVar12,auStack_20);
            bVar2 = iVar6 != 2;
            FUN_005deeac(auStack_18);
LAB_00d79e20:
            FUN_005deeac(auStack_38);
            return bVar2;
          }
          if (*(char *)(*plVar7 + 8) != '\x02') goto LAB_00d79a38;
          FUN_00d77c34(0xc2b20000,auStack_40);
          iVar6 = FUN_00c3b92c(plVar12,auStack_40);
          if (iVar6 == 0) goto LAB_00d79aec;
          uVar15 = 0x42b20000;
LAB_00d79d5c:
          FUN_00d77c34(uVar15,auStack_20);
LAB_00d79d68:
          iVar6 = FUN_00c3b92c(plVar12,auStack_20);
          bVar2 = iVar6 != 2;
          FUN_005deeac(auStack_18);
LAB_00d79aec:
          FUN_005deeac(auStack_38);
          return bVar2;
        }
        if (local_44 < 0x124) {
          if ((0x121 < local_44) || (local_44 - 0x11cU < 3)) goto LAB_00d79cc4;
        }
        else if (0x160 < local_44) goto LAB_00d79d0c;
      }
      else if (local_44 < 0x16d) {
        if (0x169 < local_44) {
LAB_00d79f9c:
          cVar5 = FUN_00c3b9c0(plVar12);
          if (cVar5 != '\0') {
            return (bool)cVar3;
          }
          cVar5 = FUN_00869a58(plVar12);
          if (cVar5 == '\0') {
            bVar4 = FUN_00869aac(plVar12);
            return (bool)(bVar4 ^ 1);
          }
          return (bool)cVar3;
        }
        if (local_44 == 0x166) {
LAB_00d79d0c:
          bVar4 = FUN_00c3b96c(plVar12);
          return (bool)(bVar4 ^ 1);
        }
      }
      else if ((0x191 < local_44) && ((local_44 < 0x194 || (local_44 == 0x197)))) {
LAB_00d79fe8:
        lVar13 = *plVar7;
        if ((byte)(*(char *)(lVar13 + 8) - 1U) < 3) {
          FUN_00d77ab0();
          lVar13 = FUN_00d77a30(tan,lVar13);
          return lVar13 != 0;
        }
LAB_00d79a38:
        if (uVar14 != 0) goto LAB_00d79984;
      }
    }
    lVar13 = -0x48;
    if (*(char *)(uVar11 + 0x10) != '\x1d') {
      lVar13 = -0x18;
    }
    if (*(char *)(uVar11 + 0x17) < '\0') {
      lVar8 = FUN_00f0bbd4(uVar11);
      if (*(char *)(uVar11 + 0x17) < '\0') {
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar9 = auVar17._0_8_ + auVar17._8_8_;
      }
      else {
        lVar9 = 0;
      }
      if ((int)(lVar9 - lVar8 >> 4) == 0) {
        uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
      }
      else {
        if (-1 < *(char *)(uVar11 + 0x17)) {
LAB_00d79b30:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd79b3c);
          (*pcVar1)();
        }
        lVar8 = FUN_00f0bbd4(uVar11);
        iVar6 = *(int *)(lVar8 + 8);
        if (-1 < *(char *)(uVar11 + 0x17)) {
LAB_00d79ba4:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd79bb0);
          (*pcVar1)();
        }
        auVar17 = FUN_00f0bbd4(uVar11);
        uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
        lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar6) *
                          -0x18;
      }
    }
    uVar14 = uVar10 & 0xfffffff;
    iVar6 = (int)((long)(lVar13 + uVar14 * 0x18) >> 3);
  }
  else {
    lVar13 = -0x48;
    if (*(char *)(uVar11 + 0x10) != '\x1d') {
      lVar13 = -0x18;
    }
    if (*(char *)(uVar11 + 0x17) < '\0') {
      lVar8 = FUN_00f0bbd4(uVar11);
      if (*(char *)(uVar11 + 0x17) < '\0') {
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar9 = auVar17._0_8_ + auVar17._8_8_;
      }
      else {
        lVar9 = 0;
      }
      if ((int)(lVar9 - lVar8 >> 4) != 0) {
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79b30;
        lVar8 = FUN_00f0bbd4(uVar11);
        iVar6 = *(int *)(lVar8 + 8);
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79ba4;
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar6) *
                          -0x18;
      }
    }
    uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
    if (((int)((long)(lVar13 + (uVar10 & 0xfffffff) * 0x18) >> 3) * -0x55555555 == 1) &&
       (plVar7 = *(long **)(uVar11 + (uVar10 & 0xfffffff) * -0x18), (char)plVar7[2] == '\x0e')) {
      plVar12 = plVar7 + 3;
      if (local_44 < 0x119) {
        if (0x114 < local_44) goto LAB_00d79cc4;
        if (local_44 < 0xaa) {
          if (0xa6 < local_44) goto LAB_00d79ef4;
          if (local_44 < 0x80) {
            if ((0x7c < local_44) || (local_44 - 0x78U < 2)) goto LAB_00d79ea4;
          }
          else {
            if (local_44 == 0x83) goto LAB_00d79ea4;
            if ((0x82 < local_44) && (0xa4 < local_44)) goto LAB_00d79d0c;
          }
        }
        else if (local_44 < 0xbb) {
          if (0xb7 < local_44) goto LAB_00d79d20;
          if (local_44 == 0xaa) goto LAB_00d79d0c;
          if (local_44 == 0xb4) goto LAB_00d79a20;
        }
        else if (local_44 < 0xbd) goto LAB_00d79a20;
      }
      else if (local_44 < 0x166) {
        if (0x162 < local_44) goto LAB_00d79ef4;
        if (local_44 < 0x124) {
          if ((0x121 < local_44) || (local_44 - 0x11cU < 3)) goto LAB_00d79cc4;
        }
        else if (0x160 < local_44) goto LAB_00d79d0c;
      }
      else if (local_44 < 0x16d) {
        if (0x169 < local_44) goto LAB_00d79f9c;
        if (local_44 == 0x166) goto LAB_00d79d0c;
      }
      else if ((0x191 < local_44) && ((local_44 < 0x194 || (local_44 == 0x197)))) goto LAB_00d79fe8;
    }
LAB_00d79984:
    lVar13 = -0x48;
    if (*(char *)(uVar11 + 0x10) != '\x1d') {
      lVar13 = -0x18;
    }
    if (*(char *)(uVar11 + 0x17) < '\0') {
      lVar8 = FUN_00f0bbd4(uVar11);
      if (*(char *)(uVar11 + 0x17) < '\0') {
        auVar17 = FUN_00f0bbd4(uVar11);
        lVar9 = auVar17._0_8_ + auVar17._8_8_;
      }
      else {
        lVar9 = 0;
      }
      if ((int)(lVar9 - lVar8 >> 4) == 0) {
        uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
      }
      else {
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79b30;
        lVar8 = FUN_00f0bbd4(uVar11);
        iVar6 = *(int *)(lVar8 + 8);
        if (-1 < *(char *)(uVar11 + 0x17)) goto LAB_00d79ba4;
        auVar17 = FUN_00f0bbd4(uVar11);
        uVar10 = (ulong)*(uint *)(uVar11 + 0x14);
        lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar6) *
                          -0x18;
      }
    }
    uVar14 = uVar10 & 0xfffffff;
    iVar6 = (int)((long)(lVar13 + uVar14 * 0x18) >> 3);
  }
  if (iVar6 * -0x55555555 != 2) {
    return false;
  }
  plVar7 = *(long **)(uVar11 + uVar14 * -0x18);
  if ((char)plVar7[2] != '\x0e') {
    plVar7 = (long *)0x0;
  }
  plVar12 = *(long **)(uVar11 + (uVar10 & 0xfffffff) * -0x18 + 0x18);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xd79df0);
    (*pcVar1)();
  }
  if ((char)plVar12[2] != '\x0e') {
    return false;
  }
  if (plVar7 == (long *)0x0) {
    return false;
  }
  if (local_44 < 0xdf) {
    return false;
  }
  if (0xe1 < local_44) {
    if (2 < local_44 - 0x142U) {
      return false;
    }
    lVar13 = *plVar7;
    if (2 < (byte)(*(char *)(lVar13 + 8) - 1U)) {
      return false;
    }
    if (lVar13 == *plVar12) {
      uVar15 = FUN_00d77ab0();
      uVar16 = FUN_00d77ab0(plVar12);
      lVar13 = FUN_00226de4(uVar15,uVar16,pow,lVar13);
      return lVar13 != 0;
    }
    return false;
  }
  cVar5 = FUN_00c3b9c0(plVar7 + 3);
  if (cVar5 != '\0') {
    return (bool)cVar3;
  }
  cVar5 = FUN_00c3b9c0(plVar12 + 3);
  if (cVar5 != '\0') {
    return (bool)cVar3;
  }
  cVar5 = FUN_00c3b96c(plVar7 + 3);
  if (cVar5 != '\0') {
    return false;
  }
  cVar5 = FUN_00869a58(plVar12 + 3);
joined_r0x00d79cf0:
  if (cVar5 == '\0') {
    return (bool)cVar3;
  }
  return false;
}

