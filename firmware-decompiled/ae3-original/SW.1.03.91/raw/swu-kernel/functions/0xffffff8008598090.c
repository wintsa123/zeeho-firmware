// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008598090
// address: 0xffffff8008598090
// body: available
// range: 0xffffff8008598090-0xffffff8008598203 inclusive
// range: 0xffffff8008598208-0xffffff800859829b inclusive
// range: 0xffffff80085982a0-0xffffff80085984fb inclusive
// range: 0xffffff8008598500-0xffffff800859851b inclusive
// range: 0xffffff8008598520-0xffffff800859862b inclusive
// range: 0xffffff8008598630-0xffffff8008598643 inclusive
// range: 0xffffff8008598648-0xffffff800859868f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008598090(long param_1,uint param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  int local_18;
  int local_14 [4];
  undefined4 local_4;
  
  local_14[0] = param_3;
  FUN_ffffff8008014090();
  uVar14 = *(uint *)(param_1 + 0xa4);
  lVar7 = *(long *)(param_1 + 0x20);
  uVar15 = *(undefined8 *)(lVar7 + 0x498);
  if ((int)param_4 < 0) {
    local_4 = *(undefined4 *)(param_1 + 0x48);
    local_18 = 1;
    lVar12 = *(long *)(*(long *)(param_1 + 0x68) +
                       (long)(*(int *)(*(long *)(param_1 + 0x68) + 4) + -1) * 8 + 8);
    lVar8 = lVar12 + 0x3c;
    iVar13 = **(int **)(*(long *)(lVar12 + 0x2b8) + 0x20);
    goto LAB_ffffff80085982d8;
  }
  iVar13 = *(int *)(param_1 + 0x4c);
  lVar7 = *(long *)(param_1 + 0xc0) +
          (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)*(uint *)(param_1 + 0x48);
  if (iVar13 == 2) {
    if (*(long *)(param_1 + 0x40) != 0) {
      uVar14 = *(uint *)(*(long *)(param_1 + 0x40) + 0x68);
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    }
  }
  else if ((iVar13 == 10) && (*(long *)(param_1 + 0x40) != 0)) {
    uVar14 = *(uint *)(*(long *)(param_1 + 0x40) + 0x5c);
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
  }
  if ((*(int **)(param_1 + 0x68) == (int *)0x0) || (**(int **)(param_1 + 0x68) != 1)) {
    lVar8 = FUN_ffffff8008597dd0();
    if (lVar8 == 0) goto LAB_ffffff8008598478;
    piVar9 = *(int **)(param_1 + 0x68);
    if (piVar9 != (int *)0x0) {
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar5 = *piVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 == 0) {
        FUN_ffffff8008597d38();
      }
    }
    *(long *)(param_1 + 0x68) = lVar8;
  }
  local_4 = 0;
  if (local_14[0] == 0) {
    uVar16 = param_2 & 0xff;
    iVar5 = FUN_ffffff8008597f20(param_1,uVar16,local_14,&local_4);
    if (iVar5 != 0) {
LAB_ffffff80085984c4:
      piVar9 = *(int **)(param_1 + 0x68);
      if (piVar9 != (int *)0x0) {
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar5 = *piVar9;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff8008597d38();
          *(undefined8 *)(param_1 + 0x68) = 0;
          goto LAB_ffffff80085981b0;
        }
      }
      *(undefined8 *)(param_1 + 0x68) = 0;
      goto LAB_ffffff80085981b0;
    }
  }
  lVar12 = 0;
  local_18 = 0;
LAB_ffffff8008598168:
  piVar9 = *(int **)(param_1 + 0x68);
  if (piVar9[1] == 6) {
    if (piVar9 != (int *)0x0) {
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar5 = *piVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 == 0) {
        FUN_ffffff8008597d38();
      }
    }
    *(undefined8 *)(param_1 + 0x68) = 0;
    goto LAB_ffffff800859819c;
  }
  uVar16 = param_2 & 0xff;
  lVar12 = FUN_ffffff8008593fd8(uVar15,uVar14,lVar7,local_14[0],uVar16,iVar13);
  if (lVar12 == 0) goto LAB_ffffff80085984c4;
  lVar8 = lVar12 + 0x3c;
  lVar7 = *(long *)(param_1 + 0x68);
  *(uint *)(param_1 + 0xa4) =
       (*(uint *)(param_1 + 0xa4) ^ *(uint *)(lVar12 + 0xf0)) & *(uint *)(lVar12 + 0xf4) ^
       *(uint *)(param_1 + 0xa4);
  iVar5 = *(int *)(lVar7 + 4);
  *(int *)(lVar7 + 4) = iVar5 + 1;
  *(long *)(lVar7 + (long)iVar5 * 8 + 8) = lVar12;
  FUN_ffffff8008683b40(lVar8);
  if (*(char *)(lVar12 + 0xb8) == '\x02') {
    if (*(ushort **)(lVar12 + 0x160) == (ushort *)0x0) {
      uVar16 = 0;
    }
    else {
      uVar16 = (uint)**(ushort **)(lVar12 + 0x160);
    }
    if (((param_4 != uVar16) ||
        (iVar5 = (**(code **)(*(long *)(lVar12 + 0x1a8) + 8))(lVar12,param_1,local_4), iVar5 != 0))
       || (iVar5 = FUN_ffffff8008596878(lVar12), iVar5 != 0)) goto LAB_ffffff8008598290;
    FUN_ffffff8008683fb8(lVar8);
    if (((iVar13 == 2) || (iVar13 == 10)) &&
       ((*(long *)(param_1 + 0x40) != 0 && ((*(uint *)(*(long *)(lVar12 + 0x2b8) + 0x34) & 1) == 0))
       )) goto LAB_ffffff80085981a4;
    uVar16 = FUN_ffffff8008599a40(lVar12,local_4);
    uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0x4c) = uVar16 >> 0x10 | uVar16 << 0x10;
    *(undefined4 *)(param_1 + 0x48) = local_4;
    if (((*(ulong *)(param_1 + 0x58) & 1) != 0) &&
       (uVar10 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe, uVar10 != 0)) {
      *(ulong *)(param_1 + 0x58) = uVar10;
      piVar9 = (int *)(uVar10 + 0x80);
      Hint_Prefetch(piVar9,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = *piVar9 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    puVar4 = (undefined8 *)sp_el0;
    lVar11 = *(long *)(param_1 + 0x20);
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar7 = tpidr_el1;
    piVar9 = (int *)(*(long *)(lVar11 + 0x460) + lVar7);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = *piVar9 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar5 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    param_2 = (**(code **)(*(long *)(lVar12 + 0x2a0) + 0x28))(lVar12,param_1);
    if (param_2 == 0xffffff8d) {
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x20);
LAB_ffffff80085982d8:
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar11 = tpidr_el1;
    piVar9 = (int *)(*(long *)(lVar7 + 0x460) + lVar11);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = *piVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar5 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008683b40(lVar8);
    if ((int)param_2 < 1) {
      if (param_2 == 0xffffffb6) {
        *(int *)(lVar12 + 0x1f8) = *(int *)(lVar12 + 0x1f8) + 1;
      }
      goto LAB_ffffff8008598290;
    }
    if ((local_18 != 0) &&
       (iVar5 = (**(code **)(*(long *)(lVar12 + 0x1a8) + 0x10))(lVar12,param_1,local_4), iVar5 != 0)
       ) goto LAB_ffffff8008598290;
    (*(code *)**(undefined8 **)(lVar12 + 0x1a8))(lVar12,local_4);
    *(ulong *)(lVar12 + 0x200) = *(long *)(lVar12 + 0x200) + (ulong)*(uint *)(param_1 + 0x78);
    *(long *)(lVar12 + 0x208) = *(long *)(lVar12 + 0x208) + 1;
    FUN_ffffff8008683fb8(lVar8);
    *(char *)(param_1 + 0x4f) = (char)param_2;
    lVar7 = *(long *)(lVar12 + 0x2a8);
    if (*(short *)(lVar12 + 0x80) == 0) {
      if ((param_2 & 0xff) == 4) {
        if (*(short *)(lVar12 + 0xd2) != 2) {
          lVar7 = *(long *)(lVar12 + 0x2b0);
        }
      }
      else if ((param_2 & 0xff) == 0x29) {
        if (*(short *)(lVar12 + 0xd2) != 10) {
          lVar7 = *(long *)(lVar12 + 0x2b0);
        }
      }
      else {
        lVar7 = *(long *)(lVar12 + 0x2b0);
      }
      if (lVar7 == 0) goto LAB_ffffff800859819c;
    }
    iVar5 = (**(code **)(lVar7 + 8))(lVar12,param_1);
    if (iVar5 != 0) goto LAB_ffffff800859819c;
    if ((*(uint *)(*(long *)(lVar12 + 0x2b8) + 0x34) & 1) == 0) {
      iVar13 = **(int **)(*(long *)(lVar12 + 0x2b8) + 0x20);
      iVar5 = FUN_ffffff8008597f20(param_1,param_2 & 0xff,local_14,&local_4);
      if (-1 < iVar5) goto code_r0xffffff8008598408;
      goto LAB_ffffff800859819c;
    }
    bVar2 = true;
    goto LAB_ffffff8008598414;
  }
LAB_ffffff8008598290:
  FUN_ffffff8008683fb8(lVar8);
  goto LAB_ffffff800859819c;
code_r0xffffff8008598408:
  lVar7 = lVar12 + 0x40;
  param_4 = 0;
  if (iVar5 != 0) goto code_r0xffffff8008598410;
  goto LAB_ffffff8008598168;
code_r0xffffff8008598410:
  bVar2 = false;
LAB_ffffff8008598414:
  iVar5 = FUN_ffffff8008597e90(param_1,iVar13,*(undefined1 *)(*(long *)(lVar12 + 0x2a0) + 0x10),0);
  if (iVar5 == 0) {
    piVar9 = *(int **)(param_1 + 0x70);
    if (piVar9 != (int *)0x0) {
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar13 = *piVar9;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar13 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 == 0) {
        FUN_ffffff8008515508();
      }
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    if (bVar2) {
      uVar10 = *(ulong *)(param_1 + 0x58);
      if (uVar10 != 0) {
        if ((uVar10 & 1) == 0) {
          FUN_ffffff80084ec600(uVar10 & 0xfffffffffffffffe);
        }
        *(undefined8 *)(param_1 + 0x58) = 0;
      }
      FUN_ffffff80084dbec8(param_1);
      return 0;
    }
    uVar6 = (**(code **)(*(long *)(*(long *)(lVar12 + 0x2a8) + 0x20) + 0x888))(param_1,local_18);
    return uVar6;
  }
LAB_ffffff800859819c:
  uVar16 = param_2 & 0xff;
  if (lVar12 == 0) goto LAB_ffffff80085981b0;
LAB_ffffff80085981a4:
  if (*(long *)(lVar12 + 0x2a0) != 0) {
    uVar16 = (uint)*(byte *)(*(long *)(lVar12 + 0x2a0) + 0x10);
    goto LAB_ffffff80085981b0;
  }
LAB_ffffff8008598478:
  uVar16 = param_2 & 0xff;
LAB_ffffff80085981b0:
  FUN_ffffff8008597e90(param_1,iVar13,uVar16,0xffffffff);
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

