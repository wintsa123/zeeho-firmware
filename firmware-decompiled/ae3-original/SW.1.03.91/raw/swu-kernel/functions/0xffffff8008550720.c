// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008550720
// address: 0xffffff8008550720
// body: available
// range: 0xffffff8008550720-0xffffff800855081b inclusive
// range: 0xffffff8008550820-0xffffff8008550863 inclusive
// range: 0xffffff8008550868-0xffffff8008550abb inclusive
// range: 0xffffff8008550ac0-0xffffff8008550acb inclusive
// range: 0xffffff8008550ad0-0xffffff8008550cf3 inclusive
// range: 0xffffff8008550cf8-0xffffff8008550d3f inclusive
// range: 0xffffff8008550d44-0xffffff8008550eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008550720(long param_1)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0x738);
  lVar18 = *(long *)(param_1 + 0x30);
  if (lVar17 != 0) {
    if (((*(char *)(param_1 + 0x12) != '\x03') && (*(char *)(param_1 + 0x12) != '\x04')) &&
       (DAT_ffffff8008a8b6ce == '\0')) {
      DAT_ffffff8008a8b6ce = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008550acc);
      (*pcVar6)();
    }
    bVar8 = *(byte *)(param_1 + 0x43c);
    if (bVar8 == 0) {
      iVar9 = *(int *)(lVar18 + 0x61c);
      (**(code **)(*(long *)(lVar17 + 200) + 0x38))(lVar17);
      if ((int)(uint)(*(byte *)(lVar17 + 0x93) >> 1) < iVar9 + 1) goto LAB_ffffff80085507a0;
    }
    else {
      (**(code **)(*(long *)(lVar17 + 200) + 0x38))(lVar17);
      if (*(byte *)(lVar17 + 0x93) >> 1 < bVar8) {
LAB_ffffff80085507a0:
        FUN_ffffff8008538608(param_1,lVar17);
        *(char *)(lVar17 + 0x93) = *(char *)(lVar17 + 0x93) + '\x02';
        lVar18 = DAT_ffffff80089b6a80;
        *(char *)(param_1 + 0x439) = *(char *)(param_1 + 0x439) + '\x01';
        bVar8 = *(byte *)(lVar17 + 0x93);
        *(undefined1 *)(param_1 + 0x43a) = 1;
        uVar12 = 0xfa << (ulong)(bVar8 >> 1 & 0x1f);
        if (30000 < uVar12) {
          uVar12 = 30000;
        }
        *(ulong *)(param_1 + 0x3b0) = (ulong)uVar12 + lVar18;
        FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,(ulong)uVar12 + lVar18);
        return;
      }
    }
    goto LAB_ffffff8008550848;
  }
  if (*(int *)(param_1 + 0x5c0) == 0) {
    return;
  }
  lVar17 = param_1 + 0x130;
  if (*(long *)(param_1 + 0x130) == lVar17) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008550d40);
    (*pcVar6)();
  }
  *(undefined4 *)(param_1 + 0x590) = 0;
  if (((*(int *)(param_1 + 0x564) == 0) && ((*(ulong *)(param_1 + 0x60) & 1) == 0)) &&
     ((0xc >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0)) {
    if (30000 < (uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x508)))
    goto LAB_ffffff8008550848;
    FUN_ffffff8008546f10(param_1);
    lVar16 = *(long *)(param_1 + 0x130);
    if (lVar17 == lVar16) {
      lVar16 = 0;
    }
    FUN_ffffff800854ed78(param_1,lVar16,1);
    uVar13 = *(undefined8 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x118) = 0;
    FUN_ffffff80084ec600(uVar13);
    goto LAB_ffffff80085508fc;
  }
  if ((0xc >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) {
    cVar7 = FUN_ffffff8008550030(param_1,*(undefined4 *)(lVar18 + 0x628),0,0);
    if (cVar7 == '\0') {
      if (*(int *)(param_1 + 0xdc) != 0) {
        iVar9 = FUN_ffffff800827e210();
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(param_1 + 0xdc) = iVar9;
      }
    }
    else {
      if ((((*(byte *)(param_1 + 0x58d) >> 4 & 1) != 0) &&
          (*(ulong *)(param_1 + 0x4f8) <= (ulong)*(ushort *)(param_1 + 0x5fa))) &&
         (FUN_ffffff8008558c88(param_1,0,0,1,0),
         (uint)*(byte *)(param_1 + 0x439) == *(uint *)(lVar18 + 0x628))) {
        puVar5 = (undefined8 *)sp_el0;
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar16 = tpidr_el1;
        plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2d8 + lVar16);
        do {
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = *plVar1 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar9 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      lVar16 = *(long *)(param_1 + 0x30);
      if (*(int *)(lVar16 + 0x5fc) != 0) {
        if (*(int *)(param_1 + 0x458) == 0) {
          *(undefined4 *)(param_1 + 0x458) = 1;
          *(int *)(param_1 + 0x468) = (int)DAT_ffffff80089b6a80;
          FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
        }
        else {
          iVar10 = FUN_ffffff800854b8d0(param_1,*(undefined4 *)(param_1 + 0x460));
          iVar2 = *(int *)(lVar16 + 0x600);
          iVar4 = 0x44 - (uint)*(ushort *)(param_1 + 0x4c8);
          iVar9 = iVar10 >> 1;
          if (iVar2 < iVar10 >> 1) {
            iVar9 = iVar2;
          }
          if (iVar9 < iVar4) {
            iVar9 = iVar4;
          }
          uVar11 = FUN_ffffff800854a1b8(param_1,iVar9);
          *(undefined4 *)(param_1 + 0x460) = uVar11;
          FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
        }
      }
      lVar16 = *(long *)(param_1 + 0x118);
      if (*(int *)(param_1 + 0xdc) != 0) {
        iVar9 = FUN_ffffff800827e210();
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(param_1 + 0xdc) = iVar9;
      }
      if (((lVar16 != 0) &&
          (pcVar6 = *(code **)(*(long *)(lVar16 + 0x20) + 0x40), pcVar6 != (code *)0x0)) &&
         (lVar15 = (*pcVar6)(lVar16), lVar16 != lVar15)) {
        *(long *)(param_1 + 0x118) = lVar15;
        *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
      }
    }
    if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
      uVar12 = *(uint *)(lVar18 + 0x62c);
    }
    else {
      bVar3 = *(uint *)(param_1 + 0x418) < 30000;
      uVar12 = *(uint *)(*(long *)(param_1 + 0x30) + 0x630);
      if (bVar3 || *(int *)(param_1 + 0x1b0) == 0) {
        bVar8 = bVar3 && uVar12 == 0;
        if (!bVar3 || uVar12 != 0) goto LAB_ffffff8008550dc0;
        uVar12 = 8;
      }
      else {
        uVar12 = 0;
LAB_ffffff8008550dc0:
        bVar8 = 1;
        if (29999 < *(uint *)(param_1 + 0x418)) {
          bVar8 = FUN_ffffff8008550030(param_1,uVar12,0,0);
          bVar8 = bVar8 ^ 1;
        }
      }
      iVar9 = FUN_ffffff8008550380(param_1,bVar8);
      if (iVar9 != 0) {
        return;
      }
    }
    uVar13 = 0;
    uVar11 = *(undefined4 *)(param_1 + 0x46c);
  }
  else {
    if (*(char *)(param_1 + 0x439) == '\0') {
      if (((*(byte *)(param_1 + 0x58d) & 6) == 0) && (*(int *)(param_1 + 0xdc) != 0)) {
        iVar9 = FUN_ffffff800827e210();
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(param_1 + 0xdc) = iVar9;
      }
    }
    else {
      lVar16 = *(long *)(param_1 + 0x118);
      if (*(int *)(param_1 + 0xdc) != 0) {
        iVar9 = FUN_ffffff800827e210();
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(param_1 + 0xdc) = iVar9;
      }
      if (((lVar16 != 0) &&
          (pcVar6 = *(code **)(*(long *)(lVar16 + 0x20) + 0x40), pcVar6 != (code *)0x0)) &&
         (lVar15 = (*pcVar6)(lVar16), lVar16 != lVar15)) {
        *(long *)(param_1 + 0x118) = lVar15;
        *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
      }
      bVar8 = *(byte *)(param_1 + 0x58d);
      if ((bVar8 & 6) != 0) {
        FUN_ffffff8008558c88(param_1,0,0,1,0);
        bVar8 = *(byte *)(param_1 + 0x58d);
      }
      if (((bVar8 >> 1 & 1) != 0) && (*(char *)(param_1 + 0x439) == '\x01')) {
        puVar5 = (undefined8 *)sp_el0;
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar16 = tpidr_el1;
        plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2d8 + lVar16);
        do {
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = *plVar1 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar9 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
    }
    uVar12 = (uint)*(byte *)(param_1 + 0x43c);
    if (*(byte *)(param_1 + 0x43c) == 0) {
      uVar12 = *(uint *)(lVar18 + 0x618);
    }
    uVar13 = 1;
    uVar11 = 0;
  }
  cVar7 = FUN_ffffff8008550030(param_1,uVar12,uVar11,uVar13);
  if (cVar7 == '\0') {
    if (*(char *)(param_1 + 0x439) == '\0') {
      bVar8 = *(byte *)(param_1 + 0x438) & 0x3f;
      if (bVar8 == 3) {
        iVar9 = ((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) + 0x33;
      }
      else if (bVar8 == 4) {
        iVar9 = 0x2c;
      }
      else if ((bVar8 == 1) || (iVar9 = 0x30, *(int *)(param_1 + 0x65c) != 0)) {
        iVar9 = ((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) + 0x2a;
      }
      lVar15 = tpidr_el1;
      lVar16 = *(long *)(*(long *)(param_1 + 0x30) + 400) + (long)iVar9 * 8;
      *(long *)(lVar16 + lVar15) = *(long *)(lVar16 + lVar15) + 1;
    }
    FUN_ffffff8008546f10(param_1);
    lVar16 = *(long *)(param_1 + 0x130);
    if (lVar17 == lVar16) {
      lVar16 = 0;
    }
    iVar9 = FUN_ffffff800854ed78(param_1,lVar16,1);
    if (0 < iVar9) {
      if (*(char *)(param_1 + 0x439) == '\0') {
        *(undefined1 *)(param_1 + 0x439) = 1;
      }
      lVar17 = DAT_ffffff80089b6a80;
      uVar12 = *(uint *)(param_1 + 0x418);
      if (0x7d < uVar12) {
        uVar12 = 0x7d;
      }
      *(undefined1 *)(param_1 + 0x43a) = 1;
      *(ulong *)(param_1 + 0x3b0) = (ulong)uVar12 + lVar17;
      FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,(ulong)uVar12 + lVar17);
      return;
    }
    *(char *)(param_1 + 0x43b) = *(char *)(param_1 + 0x43b) + '\x01';
    *(char *)(param_1 + 0x439) = *(char *)(param_1 + 0x439) + '\x01';
LAB_ffffff80085508fc:
    if ((*(char *)(param_1 + 0x12) == '\x01') &&
       (((((*(byte *)(param_1 + 0x58b) >> 4 & 1) != 0 || (DAT_ffffff80089c2c50 != 0)) &&
         (*(uint *)(param_1 + 0x5c0) < 4)) &&
        ((*(uint *)(param_1 + 0x600) < 0x7fffffff && (*(byte *)(param_1 + 0x439) < 7)))))) {
      *(undefined1 *)(param_1 + 0x43b) = 0;
      uVar12 = FUN_ffffff800808f250(*(int *)(param_1 + 0x5a0) + (*(uint *)(param_1 + 0x594) >> 3));
      if (30000 < uVar12) {
        uVar12 = 30000;
      }
      *(uint *)(param_1 + 0x418) = uVar12;
    }
    else {
      uVar12 = *(int *)(param_1 + 0x418) * 2;
      if (30000 < uVar12) {
        uVar12 = 30000;
      }
      *(uint *)(param_1 + 0x418) = uVar12;
    }
    uVar14 = (ulong)uVar12;
    if (30000 < uVar14) {
      uVar14 = 30000;
    }
    lVar17 = DAT_ffffff80089b6a80 + uVar14;
    *(undefined1 *)(param_1 + 0x43a) = 1;
    *(long *)(param_1 + 0x3b0) = lVar17;
    FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,lVar17);
    cVar7 = FUN_ffffff8008550030(param_1,*(int *)(lVar18 + 0x628) + 1,0,0);
    if (cVar7 != '\0') {
      uVar13 = *(undefined8 *)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x118) = 0;
      FUN_ffffff80084ec600(uVar13);
    }
    return;
  }
LAB_ffffff8008550848:
  FUN_ffffff800854ffc8(param_1);
  return;
}

