// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008590150
// address: 0xffffff8008590150
// body: available
// range: 0xffffff8008590150-0xffffff8008590493 inclusive
// range: 0xffffff8008590498-0xffffff80085904d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008590150
              (undefined8 *param_1,int param_2,undefined4 *param_3,undefined1 *param_4,short param_5
              )

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined1 *local_88;
  undefined8 *local_80;
  int local_6c;
  long *local_60;
  long *local_58;
  int local_44;
  long alStack_40 [2];
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  if (param_2 < 2) {
    local_88 = param_4;
    if (param_2 < 1) {
      return 0;
    }
  }
  else {
    local_88 = auStack_30;
  }
  puVar11 = (undefined8 *)*param_1;
  bVar3 = *(byte *)((long)puVar11 + 0x183);
  if (5 < bVar3) {
    return -0x69;
  }
  local_6c = 0;
  local_80 = param_1;
LAB_ffffff80085901c8:
  uVar9 = *puVar11;
  if (param_5 == 2) {
    local_58 = (long *)(param_3 + 0xb);
LAB_ffffff8008590480:
    local_60 = (long *)(param_3 + 10);
    if (bVar3 == 0) goto LAB_ffffff800859048c;
LAB_ffffff8008590200:
    plVar15 = puVar11 + 0x35;
    iVar12 = 0;
    iVar10 = 0;
    do {
      plVar14 = plVar15 + -3;
      if ((char)plVar15[3] == '\x01' || (char)plVar15[3] == '\x04') {
        uVar4 = *(ushort *)(plVar15 + 2);
        plVar16 = plVar14;
        if (uVar4 == 2) {
          if ((int)*plVar15 != 0) goto LAB_ffffff8008590248;
        }
        else if ((uVar4 != 10) || (*plVar15 != 0 || plVar15[1] != 0)) {
LAB_ffffff8008590248:
          plVar13 = plVar15;
          goto LAB_ffffff8008590250;
        }
        uVar2 = *param_3;
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c35a8 + (long)(int)(uint)uVar4 * 8) == 0) {
          FUN_ffffff8008086d88();
          local_44 = -0x16;
        }
        else {
          iVar7 = (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (long)(int)(uint)uVar4 * 8) + 0x20)
                  )(uVar9,uVar2,alStack_40,plVar14,0);
          FUN_ffffff8008086d88();
          local_44 = iVar7;
          if (iVar7 == 0) {
            plVar13 = alStack_40;
            goto LAB_ffffff8008590250;
          }
        }
LAB_ffffff8008590424:
        iVar10 = iVar12 + -1;
        if (iVar12 != 0) goto LAB_ffffff8008590438;
        goto LAB_ffffff800859046c;
      }
      plVar13 = local_60;
      plVar16 = local_58;
LAB_ffffff8008590250:
      lVar8 = FUN_ffffff8008596db0(plVar16,plVar13,param_3,plVar14,puVar11,&local_44,param_5);
      if (lVar8 == 0) {
        if (local_44 == -3) {
          local_44 = -0xb;
        }
LAB_ffffff80085902b4:
        if (*(char *)((long)plVar15 + 0x1a) == '\0') goto LAB_ffffff8008590424;
      }
      else {
        if (*(char *)(lVar8 + 0xb8) != '\x02') {
          piVar1 = (int *)(lVar8 + 0x38);
          local_44 = -0xb;
          if (*(char *)(lVar8 + 0xb8) == '\x03') {
            local_44 = -0x16;
          }
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar7 + -1 == 0) {
            FUN_ffffff80085949e8();
          }
          goto LAB_ffffff80085902b4;
        }
        *(long *)(local_88 + (long)iVar12 * 8 + (long)local_6c * 8) = lVar8;
        iVar12 = iVar12 + 1;
        local_60 = plVar13;
        local_58 = plVar16;
      }
      iVar10 = iVar10 + 1;
      plVar15 = plVar15 + 8;
    } while (iVar10 < (int)(uint)*(byte *)((long)puVar11 + 0x183));
  }
  else {
    if (param_5 == 10) {
      local_58 = (long *)(param_3 + 10);
LAB_ffffff80085901f4:
      local_60 = (long *)(param_3 + 0xe);
    }
    else {
      if (param_5 == 2) {
        local_58 = (long *)0x0;
        goto LAB_ffffff8008590480;
      }
      if (param_5 == 10) {
        local_58 = (long *)0x0;
        goto LAB_ffffff80085901f4;
      }
      local_60 = (long *)0x0;
      local_58 = (long *)0x0;
    }
    if (bVar3 != 0) goto LAB_ffffff8008590200;
LAB_ffffff800859048c:
    iVar12 = 0;
  }
  goto LAB_ffffff80085902d0;
  while (iVar10 != -1) {
LAB_ffffff8008590438:
    piVar1 = (int *)(*(long *)(local_88 + (long)iVar10 * 8 + (long)local_6c * 8) + 0x38);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar12 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar12 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    iVar10 = iVar10 + -1;
    if (iVar12 + -1 == 0) {
      FUN_ffffff80085949e8();
      if (iVar10 == -1) break;
      goto LAB_ffffff8008590438;
    }
  }
LAB_ffffff800859046c:
  iVar12 = local_44;
  if (local_44 < 0) goto LAB_ffffff8008590310;
LAB_ffffff80085902d0:
  local_6c = local_6c + iVar12;
  if (local_80 == param_1 + (param_2 - 1)) {
    return local_6c;
  }
  local_80 = local_80 + 1;
  puVar11 = (undefined8 *)*local_80;
  bVar3 = *(byte *)((long)puVar11 + 0x183);
  if (5 < (int)((uint)bVar3 + local_6c)) {
    iVar12 = -0x69;
LAB_ffffff8008590310:
    local_6c = local_6c + -1;
    if (-1 < local_6c) {
      do {
        while( true ) {
          piVar1 = (int *)(*(long *)(local_88 + (long)local_6c * 8) + 0x38);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar10 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          local_6c = local_6c + -1;
          if (iVar10 + -1 != 0) break;
          FUN_ffffff80085949e8();
          if (local_6c == -1) {
            return iVar12;
          }
        }
      } while (local_6c != -1);
    }
    return iVar12;
  }
  goto LAB_ffffff80085901c8;
}

