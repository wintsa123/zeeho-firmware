// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081545a8
// address: 0xffffff80081545a8
// body: available
// range: 0xffffff80081545a8-0xffffff800815483b inclusive
// range: 0xffffff8008154840-0xffffff80081548eb inclusive
// range: 0xffffff80081548f0-0xffffff800815496b inclusive
// range: 0xffffff8008154970-0xffffff80081549c3 inclusive
// range: 0xffffff80081549c8-0xffffff80081549e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081545a8
                (long *param_1,ulong *param_2,ulong *param_3,long param_4,int param_5,int param_6)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  ulong *puVar4;
  bool bVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  ulong *puVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    puVar4 = param_3;
    if ((param_3[4] & 1) != 0) {
      puVar4 = (ulong *)(param_3[4] - 1);
    }
    if (param_6 + 1 == *(int *)((long)puVar4 + 0x1c)) {
      param_2[2] = param_3[2];
      param_2[1] = param_3[1];
      if ((param_3[4] & 1) != 0) {
        param_3 = (ulong *)(param_3[4] - 1);
      }
      uVar13 = *param_3 >> 0x14 & 1;
      if ((int)uVar13 != 0) {
        if ((param_2[4] & 1) != 0) {
          param_2 = (ulong *)(param_2[4] - 1);
        }
        *param_2 = *param_2 | 0x100000;
        return 0;
      }
    }
    else {
      uVar13 = 0xfffffff5;
    }
    return uVar13;
  }
  plVar1 = param_1 + 3;
  uVar14 = *param_3;
  uVar13 = *param_2;
  FUN_ffffff8008683ba8(plVar1);
  if (((uint)*param_3 >> 0x11 & 1) == 0) {
    uVar11 = param_3[2];
  }
  else {
    uVar11 = FUN_ffffff80081472e0(param_3);
  }
  puVar9 = (ulong *)FUN_ffffff8008276cc8(param_1 + 1,uVar11);
  puVar4 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar4 = (ulong *)(param_3[4] - 1);
  }
  iVar3 = ((*param_3 & 0x6000) != 0) + 1 + param_6 + 1;
  if ((iVar3 == *(int *)((long)puVar4 + 0x1c)) && (param_3 == (ulong *)*puVar9)) {
    piVar2 = (int *)((long)param_3 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar6 = *piVar2;
      if (*piVar2 != iVar3) goto LAB_ffffff8008154680;
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = 0;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    iVar6 = iVar3;
LAB_ffffff8008154680:
    if (iVar3 == iVar6) {
      if ((param_5 == 0 && param_4 != 0) && (cVar8 = FUN_ffffff8008154478(param_4,0), cVar8 == '\0')
         ) {
        *(int *)((long)param_3 + 0x1c) = iVar3;
        FUN_ffffff8008684060(plVar1);
        return 0xfffffff5;
      }
      param_2[2] = param_3[2];
      param_2[1] = param_3[1];
      puVar4 = param_3;
      if ((param_3[4] & 1) != 0) {
        puVar4 = (ulong *)(param_3[4] - 1);
      }
      if (((uint)*puVar4 >> 0x14 & 1) != 0) {
        puVar4 = param_2;
        if ((param_2[4] & 1) != 0) {
          puVar4 = (ulong *)(param_2[4] - 1);
        }
        *puVar4 = *puVar4 | 0x100000;
      }
      puVar4 = param_2;
      if ((param_2[4] & 1) != 0) {
        puVar4 = (ulong *)(param_2[4] - 1);
      }
      piVar2 = (int *)((long)puVar4 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (((uint)*param_3 >> 0x11 & 1) != 0) {
        FUN_ffffff800826f480(0x11,param_2);
        param_2[6] = param_3[6];
      }
      puVar4 = param_3;
      if ((param_3[4] & 1) != 0) {
        puVar4 = (ulong *)(param_3[4] - 1);
      }
      uVar11 = *puVar4;
      if ((uVar11 >> 4 & 1) != 0) {
        puVar4 = param_3;
        if ((param_3[4] & 1) != 0) {
          puVar4 = (ulong *)(param_3[4] - 1);
        }
        FUN_ffffff800826f450(4,puVar4);
        puVar4 = param_2;
        if ((param_2[4] & 1) != 0) {
          puVar4 = (ulong *)(param_2[4] - 1);
        }
        FUN_ffffff800826f480(4,puVar4);
      }
      if (((ulong)param_2 & 3) == 1) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081549c4);
        (*pcVar7)();
      }
      uVar14 = uVar14 >> 0x3e;
      uVar13 = uVar13 >> 0x3e;
      *puVar9 = (ulong)param_2;
      *(int *)((long)param_3 + 0x1c) = iVar3 + -1;
      FUN_ffffff8008683fb8(plVar1);
      if (&DAT_ffffff8008a85680 + uVar13 * 0x680 != &DAT_ffffff8008a85680 + uVar14 * 0x680) {
        FUN_ffffff80081220b8((&DAT_ffffff8008a856b8)[uVar14 * 0xd0],0xe);
        FUN_ffffff8008121ea0((&DAT_ffffff8008a856b8)[uVar13 * 0xd0],0xe);
        puVar4 = param_3;
        if ((param_3[4] & 1) != 0) {
          puVar4 = (ulong *)(param_3[4] - 1);
        }
        if ((((uint)*puVar4 >> 0x14 & 1) != 0) && (((uint)*param_3 >> 0x11 & 1) == 0)) {
          FUN_ffffff80081220b8((&DAT_ffffff8008a856b8)[uVar14 * 0xd0],0x12);
          FUN_ffffff8008121ea0((&DAT_ffffff8008a856b8)[uVar13 * 0xd0],0x12);
        }
        if ((uVar11 >> 4 & 1) != 0) {
          if (*param_1 == 0) {
            puVar10 = &DAT_ffffff80089e01f0;
          }
          else {
            lVar12 = *(long *)(*param_1 + 0x28);
            if (lVar12 == DAT_ffffff80089be9e8) {
              FUN_ffffff800819a730();
              puVar10 = (undefined *)FUN_ffffff8008246d58();
            }
            else {
              puVar10 = *(undefined **)(lVar12 + 0xd0);
            }
          }
          if ((*(uint *)(puVar10 + 0x20) & 1) == 0) {
            FUN_ffffff80081220b8((&DAT_ffffff8008a856b8)[uVar14 * 0xd0],0xf);
            FUN_ffffff8008121fa0(&DAT_ffffff8008a85680 + uVar14 * 0x680,6);
            FUN_ffffff8008121ea0((&DAT_ffffff8008a856b8)[uVar13 * 0xd0],0xf);
            FUN_ffffff8008121d90(&DAT_ffffff8008a85680 + uVar13 * 0x680,6);
          }
        }
      }
      uVar13 = daif;
      daif = uVar13 & 0xffffffffffffff7f;
      return 0;
    }
  }
  FUN_ffffff8008684060(plVar1);
  return 0xfffffff5;
}

