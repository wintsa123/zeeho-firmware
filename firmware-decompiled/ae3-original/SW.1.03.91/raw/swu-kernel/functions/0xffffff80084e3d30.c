// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084e3d30
// address: 0xffffff80084e3d30
// body: available
// range: 0xffffff80084e3d30-0xffffff80084e3f6b inclusive
// range: 0xffffff80084e3f70-0xffffff80084e3fc3 inclusive
// range: 0xffffff80084e4060-0xffffff80084e40c3 inclusive
// range: 0xffffff80084e40c8-0xffffff80084e40db inclusive
// range: 0xffffff80084e40e0-0xffffff80084e41f3 inclusive
// range: 0xffffff80084e41f8-0xffffff80084e4203 inclusive
// range: 0xffffff80084e4208-0xffffff80084e428b inclusive
// range: 0xffffff80084e4290-0xffffff80084e432b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084e3d30(long *param_1,undefined8 param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long **pplVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  long lVar16;
  int iVar17;
  uint local_1c;
  long *local_18 [3];
  
  FUN_ffffff8008014090();
  lVar16 = param_1[4];
  local_1c = 0xfffffff4;
  *(short *)((long)param_1 + 0xb6) = (short)param_1[0x19] - (short)param_1[0x18];
  if ((*(byte *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + 1) >> 6 & 1) != 0) {
    FUN_ffffff80084d0c40(param_1,0,param_1[3],1);
  }
  lVar9 = sp_el0;
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 0x200;
  iVar5 = (int)param_1[0xf];
  lVar9 = param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc);
  *(int *)(param_1 + 5) = iVar5;
  if (*(short *)(lVar9 + 2) != 0) {
    uVar2 = *(ushort *)(lVar9 + 6);
    uVar6 = (uint)uVar2;
    iVar17 = (uint)*(ushort *)((long)param_1 + 0xb2) - (uint)*(ushort *)((long)param_1 + 0xb6);
    lVar13 = param_1[0x19];
    lVar11 = (param_1[0x18] + (ulong)*(ushort *)((long)param_1 + 0xb2)) - lVar13;
    uVar14 = (uint)*(ushort *)(lVar9 + 4);
    iVar10 = (int)lVar11;
    iVar7 = (iVar5 - *(int *)((long)param_1 + 0x7c)) - iVar10;
    if ((uVar2 & 0x21) == 0) {
      if (iVar7 < 8) {
        if (param_1 != (long *)0x0) {
          iVar7 = FUN_ffffff80084ca788(param_1,lVar11,local_18,8);
          uVar6 = (uint)*(ushort *)(lVar9 + 6);
          iVar5 = (int)param_1[5];
          if (-1 < iVar7) {
            iVar17 = iVar17 + 8;
          }
        }
      }
      else if (lVar13 + iVar10 != 0) {
        iVar17 = iVar17 + 8;
      }
    }
    else if (iVar7 < 0x14) {
      if (param_1 != (long *)0x0) {
        iVar7 = FUN_ffffff80084ca788(param_1,lVar11,local_18,0x14);
        uVar2 = *(ushort *)(lVar9 + 6);
        uVar6 = (uint)uVar2;
        iVar5 = (int)param_1[5];
        if (-1 < iVar7) {
          pplVar12 = local_18;
          goto LAB_ffffff80084e3dfc;
        }
      }
    }
    else {
      pplVar12 = (long **)(lVar13 + iVar10);
      if (pplVar12 != (long **)0x0) {
LAB_ffffff80084e3dfc:
        uVar6 = (uint)uVar2;
        iVar17 = iVar17 + (uint)(*(byte *)((long)pplVar12 + 0xc) >> 4) * 4;
      }
    }
    if ((uVar6 >> 2 & 1) != 0) {
      uVar2 = *(ushort *)(lVar9 + 2);
      uVar14 = 0;
      if (uVar2 != 0) {
        uVar14 = ((int)param_1[0xf] + -1 + ((uint)uVar2 - iVar17)) / (uint)uVar2;
      }
      uVar14 = uVar14 & 0xffff;
    }
    *(uint *)(param_1 + 5) = iVar5 + (uVar14 - 1) * iVar17;
  }
  if ((*(uint *)(lVar16 + 0x234) >> 5 & 1) == 0) {
    if (((param_1[0xb] & 1U) != 0) && (uVar8 = param_1[0xb] & 0xfffffffffffffffe, uVar8 != 0)) {
      param_1[0xb] = uVar8;
      piVar1 = (int *)(uVar8 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  else {
    uVar8 = param_1[0xb];
    if (uVar8 != 0) {
      if ((uVar8 & 1) == 0) {
        FUN_ffffff80084ec600(uVar8 & 0xfffffffffffffffe);
        param_1[0xb] = 0;
      }
      else {
        param_1[0xb] = 0;
      }
    }
  }
  lVar9 = FUN_ffffff80084e3c08(lVar16,param_1,param_2);
  plVar15 = *(long **)(lVar9 + 8);
  if (*plVar15 == 0) {
    if ((*(uint *)(lVar16 + 0x230) & 1) == 0) {
LAB_ffffff80084e4174:
      local_1c = 0xffffff9c;
      FUN_ffffff8008026538(0xffffff80084e4174,0x200);
      plVar15 = (long *)(lVar16 + 0x1f0);
      Hint_Prefetch(plVar15,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar4) {
          *plVar15 = *plVar15 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff80084c9c88(param_1);
      return local_1c;
    }
    lVar11 = tpidr_el1;
    iVar5 = *(int *)(&DAT_ffffff8008978018 + lVar11);
    if ((iVar5 == *(int *)(lVar9 + 0x84)) || (10 < *(int *)(&DAT_ffffff8008982b60 + lVar11))) {
      iVar5 = FUN_ffffff80084f9280();
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e3e58,lVar16);
      }
      goto LAB_ffffff80084e4174;
    }
    param_1 = (long *)FUN_ffffff80084e3640(param_1,lVar16);
    if (param_1 != (long *)0x0) {
      if (((uint)*(undefined8 *)(lVar16 + 0xf0) >> 0xc & 1) == 0) {
        FUN_ffffff8008683b40(lVar9 + 0x80);
        *(int *)(lVar9 + 0x84) = iVar5;
      }
      if ((*(ulong *)(lVar9 + 0x90) & 3) == 0) {
        lVar11 = tpidr_el1;
        *(int *)(&DAT_ffffff8008982b60 + lVar11) = *(int *)(&DAT_ffffff8008982b60 + lVar11) + 1;
        param_1 = (long *)FUN_ffffff80084e3970(param_1,lVar16,lVar9,&local_1c);
        lVar11 = tpidr_el1;
        *(int *)(&DAT_ffffff8008982b60 + lVar11) = *(int *)(&DAT_ffffff8008982b60 + lVar11) + -1;
        if ((int)local_1c < 0xf) {
          if (((uint)*(undefined8 *)(lVar16 + 0xf0) >> 0xc & 1) == 0) {
            *(undefined4 *)(lVar9 + 0x84) = 0xffffffff;
            FUN_ffffff8008683fb8(lVar9 + 0x80);
          }
          goto LAB_ffffff80084e3f40;
        }
      }
      if (((uint)*(undefined8 *)(lVar16 + 0xf0) >> 0xc & 1) == 0) {
        *(undefined4 *)(lVar9 + 0x84) = 0xffffffff;
        FUN_ffffff8008683fb8(lVar9 + 0x80);
      }
      iVar5 = FUN_ffffff80084f9280();
      if (iVar5 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e3e28,lVar16);
      }
      goto LAB_ffffff80084e4174;
    }
    goto LAB_ffffff80084e3f40;
  }
  local_18[0] = (long *)0x0;
  lVar11 = (long)plVar15 + 0x9c;
  DataMemoryBarrier(2,1);
  uVar14 = *(uint *)((long)plVar15 + 0xac) & 1;
  if (uVar14 != 0) {
    FUN_ffffff8008683b40(plVar15 + 0x20);
  }
  FUN_ffffff8008683b40(lVar11);
  if (((uint)plVar15[0x19] >> 1 & 1) == 0) {
    if ((((*(uint *)(plVar15 + 2) >> 2 & 1) != 0) && ((int)plVar15[0x13] == 0)) &&
       (DataMemoryBarrier(2,1), (*(uint *)((long)plVar15 + 0xac) & 1) == 0)) {
      *(int *)((long)plVar15 + 0xac) = *(int *)((long)plVar15 + 0xac) + 1;
      DataMemoryBarrier(2,2);
      lVar13 = param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc);
      uVar6 = 1;
      if (*(short *)(lVar13 + 2) != 0) {
        uVar6 = (uint)*(ushort *)(lVar13 + 4);
      }
      plVar15[0x14] = plVar15[0x14] + (ulong)*(uint *)(param_1 + 5);
      *(uint *)(plVar15 + 0x15) = (int)plVar15[0x15] + uVar6;
      iVar5 = FUN_ffffff800850c638(param_1,plVar15,lVar16,lVar9,lVar11,1);
      if (iVar5 == 0) {
        DataMemoryBarrier(2,2);
        uVar6 = 0;
        *(int *)((long)plVar15 + 0xac) = *(int *)((long)plVar15 + 0xac) + 1;
      }
      else {
        if (uVar14 != 0) {
          uVar14 = 0;
          FUN_ffffff8008683fb8(plVar15 + 0x20);
        }
        uVar6 = 0;
        FUN_ffffff800850c7f0(plVar15);
      }
      goto LAB_ffffff80084e3f28;
    }
    uVar6 = (*(code *)*plVar15)(param_1,plVar15,local_18);
    uVar6 = uVar6 & 0xf;
    DataMemoryBarrier(2,1);
    if ((*(uint *)((long)plVar15 + 0xac) & 1) != 0) goto LAB_ffffff80084e3f28;
    *(int *)((long)plVar15 + 0xac) = *(int *)((long)plVar15 + 0xac) + 1;
    DataMemoryBarrier(2,2);
    if (uVar14 != 0) {
      uVar14 = 0;
      FUN_ffffff8008683fb8(plVar15 + 0x20);
    }
    FUN_ffffff800850c7f0(plVar15);
    FUN_ffffff8008683fb8(lVar11);
  }
  else {
    uVar6 = 1;
    *param_1 = (long)local_18[0];
    local_18[0] = param_1;
LAB_ffffff80084e3f28:
    FUN_ffffff8008683fb8(lVar11);
  }
  if (local_18[0] != (long *)0x0) {
    FUN_ffffff80084c9c88();
  }
  if (uVar14 != 0) {
    FUN_ffffff8008683fb8(plVar15 + 0x20);
  }
  local_1c = uVar6;
LAB_ffffff80084e3f40:
  FUN_ffffff8008026538(0xffffff80084e3f40,0x200);
  return local_1c;
}

