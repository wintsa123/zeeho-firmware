// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800822d058
// address: 0xffffff800822d058
// body: available
// range: 0xffffff800822d058-0xffffff800822d0eb inclusive
// range: 0xffffff800822d0f0-0xffffff800822d283 inclusive
// range: 0xffffff800822d288-0xffffff800822d2b3 inclusive
// range: 0xffffff800822d2b8-0xffffff800822d40b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800822d058
                 (int param_1,undefined8 param_2,ulong param_3,long param_4,uint param_5,
                 code *param_6)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong *puVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 local_48;
  undefined8 *local_40;
  long *local_38;
  long *local_30;
  undefined8 local_28;
  int local_20;
  long local_18;
  ulong local_10;
  long *local_8;
  
  iVar10 = 1;
  FUN_ffffff8008014090();
  local_48 = 1;
  lVar11 = sp_el0;
  if ((param_1 >= 0 && (long)param_3 < 0) != param_1 < 0) {
    return (long *)0xffffffffffffffea;
  }
  if ((param_5 >> 0xe & 1) != 0) {
    plVar8 = (long *)0xffffffffffffffda;
    if ((param_5 & 0x2800) != 0x800) {
      plVar8 = (long *)0xffffffffffffffea;
    }
    return plVar8;
  }
  if (param_4 != 0) {
    if (param_4 < 0) {
      if (param_4 == -0x8000000000000000) {
        param_4 = 0x7fffffffffffffff;
        iVar10 = 4;
      }
      else {
        param_4 = -param_4;
        iVar10 = 4;
      }
    }
    else {
      iVar10 = (param_5 >> 0xd & 1) + 2;
    }
  }
  lVar11 = *(long *)(*(long *)(lVar11 + 0x608) + 0x10);
  local_40 = &local_48;
  FUN_ffffff8008086b80();
  plVar8 = (long *)FUN_ffffff800822ba08(lVar11 + 0x68,param_1);
  if ((long *)0xfffffffffffff000 < plVar8) {
    FUN_ffffff8008086d88();
    return plVar8;
  }
LAB_ffffff800822d128:
  iVar6 = FUN_ffffff800822b718(lVar11,plVar8,0x124);
  if (iVar6 != 0) goto LAB_ffffff800822d3c8;
  FUN_ffffff8008683b40(plVar8);
  if (*(char *)((long)plVar8 + 4) != '\0') {
    plVar12 = (long *)0xffffffffffffffd5;
    goto LAB_ffffff800822d228;
  }
  plVar13 = (long *)plVar8[0xe];
  if (plVar13 != plVar8 + 0xe) {
    plVar12 = (long *)0x0;
    do {
      iVar6 = FUN_ffffff800822c3e0(plVar13 + 2,param_4,iVar10);
      if (iVar6 != 0) {
        plVar12 = plVar13;
        if ((iVar10 != 4) || (plVar13[2] == 1)) goto LAB_ffffff800822d178;
        param_4 = plVar13[2] + -1;
      }
      plVar13 = (long *)*plVar13;
    } while (plVar8 + 0xe != plVar13);
    if (plVar12 != (long *)0x0) {
LAB_ffffff800822d178:
      if (plVar12 < (long *)0xfffffffffffff001) {
        if ((param_3 < (ulong)plVar12[3]) && ((param_5 >> 0xc & 1) == 0)) {
          plVar12 = (long *)0xfffffffffffffff9;
        }
        else {
          lVar9 = *plVar12;
          plVar13 = (long *)plVar12[1];
          *(long **)(lVar9 + 8) = plVar13;
          *plVar13 = lVar9;
          *plVar12 = (long)&DAT_dead000000000100;
          plVar12[1] = (long)&DAT_dead000000000200;
          plVar8[0xb] = plVar8[0xb] + -1;
          lVar9 = FUN_ffffff80080996d0();
          plVar8[8] = lVar9;
          uVar4 = sp_el0;
          uVar7 = FUN_ffffff80080400d8(uVar4,4,0);
          *(undefined4 *)((long)plVar8 + 0x6c) = uVar7;
          piVar1 = (int *)(lVar11 + 0x148);
          plVar8[10] = plVar8[10] - plVar12[3];
          lVar9 = plVar12[3];
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 - (int)lVar9;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          piVar1 = (int *)(lVar11 + 0x14c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          FUN_ffffff800822c740(plVar8,&local_48);
        }
LAB_ffffff800822d228:
        FUN_ffffff8008683fb8(plVar8);
        FUN_ffffff8008050368(&local_48);
        goto LAB_ffffff800822d238;
      }
    }
  }
  if ((param_5 & 0x800) != 0) {
    plVar12 = (long *)0xffffffffffffffd6;
    goto LAB_ffffff800822d228;
  }
  local_30 = (long *)plVar8[0x11];
  plVar8[0x11] = (long)&local_38;
  local_38 = plVar8 + 0x10;
  *local_30 = (long)&local_38;
  local_28 = sp_el0;
  if ((param_5 >> 0xc & 1) == 0) {
    local_10 = param_3;
  }
  else {
    local_10 = 0x7fffffff;
  }
  puVar5 = (ulong *)sp_el0;
  local_8 = (long *)0xfffffffffffffff5;
  puVar5[3] = 1;
  local_20 = iVar10;
  local_18 = param_4;
  FUN_ffffff8008683fb8(plVar8);
  FUN_ffffff8008086d88();
  FUN_ffffff800867fc20();
  FUN_ffffff8008086b80();
  plVar12 = local_8;
  if (local_8 != (long *)0xfffffffffffffff5) goto LAB_ffffff800822d238;
  FUN_ffffff8008683b40(plVar8);
  plVar12 = local_8;
  if (local_8 != (long *)0xfffffffffffffff5) goto LAB_ffffff800822d228;
  local_38[1] = (long)local_30;
  *local_30 = (long)local_38;
  local_38 = (long *)&DAT_dead000000000100;
  local_30 = (long *)&DAT_dead000000000200;
  if ((*puVar5 & 1) != 0) {
    plVar12 = (long *)0xfffffffffffffdfe;
    goto LAB_ffffff800822d228;
  }
  FUN_ffffff8008683fb8(plVar8);
  goto LAB_ffffff800822d128;
LAB_ffffff800822d3c8:
  plVar12 = (long *)0xfffffffffffffff3;
LAB_ffffff800822d238:
  FUN_ffffff8008086d88();
  if (plVar12 < (long *)0xfffffffffffff001) {
    plVar8 = (long *)(*param_6)(param_2,plVar12,param_3);
    FUN_ffffff800822bed0(plVar12);
    return plVar8;
  }
  return plVar12;
}

