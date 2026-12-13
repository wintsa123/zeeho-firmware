// 功能：功能未能确认；可见发出让步提示、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008381f80
// address: 0xffffff8008381f80
// body: available
// range: 0xffffff8008381f80-0xffffff8008382103 inclusive
// range: 0xffffff8008382108-0xffffff8008382113 inclusive
// range: 0xffffff8008382118-0xffffff8008382163 inclusive
// range: 0xffffff8008382168-0xffffff80083821c3 inclusive
// range: 0xffffff80083821c8-0xffffff800838221b inclusive
// range: 0xffffff8008382220-0xffffff8008382237 inclusive
// range: 0xffffff80083823a0-0xffffff8008382473 inclusive
// range: 0xffffff8008382478-0xffffff80083825cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008381f80(long *param_1,uint param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 local_28;
  undefined8 local_20;
  code *pcStack_18;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  while( true ) {
    while( true ) {
      iVar5 = FUN_ffffff8008381bc0(param_1);
      if (iVar5 < 0) {
        return iVar5;
      }
      if (((int)param_1[0x30] == 1) && ((param_2 & 1) == 0)) {
        return -0xb;
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      if (((((param_2 >> 3 & 1) != 0) && ((int)param_1[0x30] != 3)) &&
          ((*(byte *)((long)param_1 + 0x179) >> 3 & 1) != 0)) &&
         (lVar7 = FUN_ffffff8008381ea0(param_1), lVar7 != 0)) {
        *(undefined4 *)((long)param_1 + 0x17c) = 0;
        if ((param_1[0x25] == 0) || (lVar7 - param_1[0x25] < 0)) {
          param_1[0x25] = lVar7;
          FUN_ffffff8008092968(param_1 + 0x1f,lVar7);
        }
        *(byte *)((long)param_1 + 0x179) = *(byte *)((long)param_1 + 0x179) | 0x10;
        return 0;
      }
      if (param_1[0x25] == 0) {
        iVar5 = (int)param_1[0x30];
        *(undefined4 *)((long)param_1 + 0x17c) = 0;
        lVar7 = DAT_ffffff80089b6a80;
      }
      else {
        FUN_ffffff80080919a8(param_1 + 0x1f);
        param_1[0x25] = 0;
        iVar5 = (int)param_1[0x30];
        *(undefined4 *)((long)param_1 + 0x17c) = 0;
        lVar7 = DAT_ffffff80089b6a80;
      }
      DAT_ffffff80089b6a80 = lVar7;
      if (iVar5 != 3) break;
      local_28 = 0;
      local_20 = sp_el0;
      pcStack_18 = FUN_ffffff800806e278;
      if ((param_2 & 3) != 0) {
        return -0x73;
      }
      plVar1 = param_1 + 0x16;
      local_10 = &local_10;
      pppppppuStack_8 = &local_10;
      if ((*(byte *)((long)param_1 + 0x179) >> 2 & 1) == 0) {
        while (FUN_ffffff800806dc18(param_1 + 0x2a,&local_28,2), (int)param_1[0x30] == 3) {
          FUN_ffffff8008684060(plVar1);
          FUN_ffffff800867fc20();
          FUN_ffffff8008683ba8(plVar1);
        }
        FUN_ffffff800806dd70(param_1 + 0x2a,&local_28);
      }
      else {
        FUN_ffffff8008683fb8(plVar1);
        Yield();
        FUN_ffffff8008683b40(plVar1);
      }
    }
    if ((*(byte *)((long)param_1 + 0x179) >> 1 & 1) != 0) break;
    if ((param_2 & 1) != 0) {
      *(uint *)((long)param_1 + 0x17c) = ((param_2 & 8) != 0) + 2;
      if ((*(byte *)(param_1 + 0x2f) >> 4 & 1) == 0) {
        *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
        FUN_ffffff800803bec0(4,_DAT_ffffff8008aa3648,param_1 + 0x26);
        return 0;
      }
      return 0;
    }
    lVar9 = param_1[0x35];
    param_1[0x35] = lVar7;
    if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
      if (iVar5 == 2) {
        param_1[0x34] = param_1[0x34] + (lVar7 - lVar9);
      }
      else {
        param_1[0x33] = param_1[0x33] + (lVar7 - lVar9);
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 3;
    uVar6 = FUN_ffffff8008381800(param_1,0xa0);
    FUN_ffffff8008384330(param_1,1);
    iVar5 = FUN_ffffff8008381960(uVar6,param_1);
    if (iVar5 == 0) break;
    FUN_ffffff8008384388(param_1);
    lVar7 = DAT_ffffff80089b6a80;
    lVar9 = param_1[0x35];
    param_1[0x35] = DAT_ffffff80089b6a80;
    if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
      if ((int)param_1[0x30] == 2) {
        param_1[0x34] = param_1[0x34] + (lVar7 - lVar9);
      }
      else {
        param_1[0x33] = param_1[0x33] + (lVar7 - lVar9);
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xdf;
    FUN_ffffff800806db08(param_1 + 0x2a,3,0,0);
    if (iVar5 != -0xb && iVar5 != -0x10) {
      if (param_1[0x25] != 0) {
        FUN_ffffff80080919a8(param_1 + 0x1f);
        param_1[0x25] = 0;
      }
      *(undefined4 *)((long)param_1 + 0x17c) = 0;
      return iVar5;
    }
    *(undefined4 *)((long)param_1 + 0x184) = 0;
    if ((((param_2 & 8) == 0) || ((*(byte *)((long)param_1 + 0x179) >> 3 & 1) == 0)) ||
       (lVar7 = FUN_ffffff8008381ea0(param_1), lVar7 == 0)) {
      return iVar5;
    }
  }
  lVar7 = DAT_ffffff80089b6a80;
  lVar9 = param_1[0x35];
  param_1[0x35] = DAT_ffffff80089b6a80;
  if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
    if ((int)param_1[0x30] == 2) {
      param_1[0x34] = param_1[0x34] + (lVar7 - lVar9);
    }
    else {
      param_1[0x33] = param_1[0x33] + (lVar7 - lVar9);
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 2;
  if (param_1[0x25] != 0) {
    FUN_ffffff80080919a8(param_1 + 0x1f);
    param_1[0x25] = 0;
  }
  lVar7 = *param_1;
  if (lVar7 == 0) {
    FUN_ffffff800806db08(param_1 + 0x2a,3,0,0);
    if ((*(byte *)(param_1 + 0x2f) >> 5 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(lVar7 + 0x174);
    if (iVar5 != 0) {
      piVar2 = (int *)(lVar7 + 0x174);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar8 = *piVar2;
        if (*piVar2 != iVar5) goto LAB_ffffff800838242c;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar5;
LAB_ffffff800838242c:
      if (iVar5 != iVar8) {
        while (iVar8 != 0) {
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar5 = *piVar2;
            if (*piVar2 != iVar8) goto LAB_ffffff8008382464;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar5 = iVar8;
LAB_ffffff8008382464:
          if (iVar5 == iVar8) break;
          iVar8 = iVar5;
        }
      }
    }
    FUN_ffffff800806db08(param_1 + 0x2a,3,0,0);
    if ((*(byte *)(param_1 + 0x2f) >> 5 & 1) == 0) {
      if ((*(byte *)(lVar7 + 0x179) & 1) != 0) {
        return 0;
      }
      if ((*(byte *)((long)param_1 + 0x179) >> 2 & 1) == 0) {
        FUN_ffffff8008683fb8(param_1 + 0x16);
        FUN_ffffff8008683b40(lVar7 + 0xb0);
        FUN_ffffff80083826a8(lVar7,1);
        FUN_ffffff8008683fb8(lVar7 + 0xb0);
        FUN_ffffff8008683b40(param_1 + 0x16);
        return 0;
      }
      return 0;
    }
  }
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xdf;
  FUN_ffffff8008382a90(param_1,0);
  return -0xb;
}

