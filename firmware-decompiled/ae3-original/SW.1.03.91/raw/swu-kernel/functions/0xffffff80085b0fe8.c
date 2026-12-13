// 功能：功能未能确认；可见对 Hint_Prefetch、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff80085b0fe8
// address: 0xffffff80085b0fe8
// body: available
// range: 0xffffff80085b0fe8-0xffffff80085b121b inclusive
// range: 0xffffff80085b1220-0xffffff80085b126b inclusive
// range: 0xffffff80085b1270-0xffffff80085b12b3 inclusive
// range: 0xffffff80085b12b8-0xffffff80085b12db inclusive
// range: 0xffffff80085b12e0-0xffffff80085b134b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80085b0fe8
                (long param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  uVar8 = FUN_ffffff80085ddc70(param_2);
  uVar8 = uVar8 & 0x1090;
  iVar2 = (int)param_3 >> 3;
  if (uVar8 == 0x80) {
joined_r0xffffff80085b1274:
    if (param_3 == 0x60) {
LAB_ffffff80085b1278:
      plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x50);
      if (plVar9 == (long *)0x0) {
        return 0xfffffff4;
      }
      plVar9[1] = 0;
      plVar9[2] = 0;
      FUN_ffffff8008270300(plVar9 + 1,param_2,(long)iVar2);
      goto LAB_ffffff80085b10a8;
    }
LAB_ffffff80085b1228:
    uVar8 = 0;
    plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x50);
  }
  else {
    if (uVar8 == 0x1000) {
      if (0x60 < (int)param_3) {
        return 0xffffffea;
      }
      goto joined_r0xffffff80085b1274;
    }
    if (uVar8 == 0x10) {
      if (param_3 == 0x80) goto LAB_ffffff80085b1278;
      goto LAB_ffffff80085b1228;
    }
    plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x50);
  }
  if (plVar9 == (long *)0x0) {
    return 0xfffffff4;
  }
  plVar9[1] = 0;
  plVar9[2] = 0;
  lVar10 = FUN_ffffff8008270300(plVar9 + 1,param_2,(long)iVar2);
  if ((param_3 & 7) != 0) {
    *(byte *)(lVar10 + iVar2) = (byte)(0xff00 >> (param_3 & 7)) & *(byte *)(param_2 + iVar2);
  }
LAB_ffffff80085b10a8:
  plVar1 = plVar9 + 5;
  *(uint *)(plVar9 + 3) = param_3;
  *(undefined4 *)((long)plVar9 + 0x1c) = param_4;
  *(uint *)(plVar9 + 4) = uVar8;
  *(undefined4 *)((long)plVar9 + 0x24) = param_5;
  plVar9[5] = 0;
  plVar9[6] = 0;
  *plVar9 = param_1;
  *(undefined4 *)(plVar9 + 7) = 1;
  if (plVar9 < (long *)0xfffffffffffff001) {
    FUN_ffffff8008683b40(&DAT_ffffff8008adb990);
    if ((_DAT_ffffff8008adb988 != (long *)0x0) && (_DAT_ffffff8008adb988 + -5 != (long *)0x0)) {
      iVar3 = (int)plVar9[3];
      iVar4 = (int)_DAT_ffffff8008adb988[-2];
      plVar12 = (long *)*_DAT_ffffff8008adb988;
      iVar2 = iVar4 - iVar3;
      plVar7 = _DAT_ffffff8008adb988 + -5;
joined_r0xffffff80085b1100:
      if (iVar4 == iVar3) {
        if (((*plVar7 != *plVar9) ||
            (*(int *)((long)plVar7 + 0x1c) != *(int *)((long)plVar9 + 0x1c))) ||
           (plVar7[1] != plVar9[1] || plVar7[2] != plVar9[2])) {
          if (*(int *)((long)plVar7 + 0x1c) != 0) goto LAB_ffffff80085b1108;
          goto LAB_ffffff80085b1140;
        }
        if (param_6 == 0) {
          FUN_ffffff8008683fb8(&DAT_ffffff8008adb990);
          FUN_ffffff8008151e68(plVar9);
          return 0xffffffef;
        }
        plVar9[5] = (long)plVar12;
        plVar13 = (long *)plVar7[6];
        plVar9[6] = (long)plVar13;
        *plVar13 = (long)plVar1;
        if (plVar12 != (long *)0x0) {
          *(long **)(plVar9[5] + 8) = plVar1;
        }
        plVar9 = plVar7 + 7;
        plVar7[6] = (long)&DAT_dead000000000200;
        Hint_Prefetch(plVar9,2,0,1);
        do {
          iVar2 = (int)*plVar9 + -1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar6) {
            *(int *)plVar9 = iVar2;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        plVar12 = _DAT_ffffff8008adb988;
        if (iVar2 == 0) {
          FUN_ffffff800808c3d0(plVar7 + 8,FUN_ffffff80085b0fb8);
          plVar12 = _DAT_ffffff8008adb988;
        }
      }
      else if (iVar2 < 0 == SBORROW4(iVar4,iVar3)) {
LAB_ffffff80085b1108:
        if ((plVar12 != (long *)0x0) && (plVar13 = plVar12 + -5, plVar13 != (long *)0x0))
        goto code_r0xffffff80085b1114;
        plVar9[5] = plVar7[5];
        plVar9[6] = (long)(plVar7 + 5);
        plVar7[5] = (long)plVar1;
        plVar12 = _DAT_ffffff8008adb988;
        if (plVar9[5] != 0) {
          *(long **)(plVar9[5] + 8) = plVar1;
          plVar12 = _DAT_ffffff8008adb988;
        }
      }
      else {
LAB_ffffff80085b1140:
        plVar12 = (long *)plVar7[6];
        plVar9[6] = (long)plVar12;
        plVar9[5] = (long)(plVar7 + 5);
        *plVar12 = (long)plVar1;
        plVar7[6] = (long)plVar1;
        plVar12 = _DAT_ffffff8008adb988;
      }
      goto LAB_ffffff80085b1158;
    }
    plVar9[5] = (long)_DAT_ffffff8008adb988;
    plVar9[6] = (long)&DAT_ffffff8008adb988;
    plVar12 = plVar1;
    if (_DAT_ffffff8008adb988 != (long *)0x0) {
      plVar9 = _DAT_ffffff8008adb988 + 1;
      _DAT_ffffff8008adb988 = plVar1;
      *plVar9 = (long)plVar1;
      plVar12 = _DAT_ffffff8008adb988;
    }
LAB_ffffff80085b1158:
    _DAT_ffffff8008adb988 = plVar12;
    _DAT_ffffff8008adb994 = _DAT_ffffff8008adb994 + 1;
    FUN_ffffff8008683fb8(&DAT_ffffff8008adb990);
    uVar11 = 0;
  }
  else {
    uVar11 = (ulong)plVar9 & 0xffffffff;
  }
  return uVar11;
code_r0xffffff80085b1114:
  iVar4 = *(int *)(plVar12 + -2);
  plVar12 = (long *)*plVar12;
  iVar2 = iVar4 - iVar3;
  plVar7 = plVar13;
  goto joined_r0xffffff80085b1100;
}

