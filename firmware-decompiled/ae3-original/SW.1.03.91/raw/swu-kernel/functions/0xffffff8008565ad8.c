// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008565ad8
// address: 0xffffff8008565ad8
// body: available
// range: 0xffffff8008565ad8-0xffffff8008565c7b inclusive
// range: 0xffffff8008565c80-0xffffff8008565d3b inclusive
// range: 0xffffff8008565d40-0xffffff8008565e9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008565ad8
               (long param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5)

{
  ulong uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte bVar13;
  undefined4 uVar14;
  long lVar15;
  undefined4 local_74;
  ulong local_60;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  long *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined2 local_3e;
  byte local_38 [44];
  undefined1 auStack_c [12];
  
  FUN_ffffff8008014090();
  local_60 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if (local_60 == 0) {
    return;
  }
  uVar9 = *(ulong *)(param_1 + 0xc0);
  uVar1 = uVar9 + *(ushort *)(param_1 + 0xb4);
  if (uVar1 < uVar9) {
    return;
  }
  if (uVar9 + *(uint *)(param_1 + 0xb8) < uVar1 + 0x14) {
    return;
  }
  if ((*(byte *)(param_1 + 0x88) & 7) != 0) {
    return;
  }
  if ((*(uint *)(local_60 + 0xa4) & 0x30000000) != 0) {
    return;
  }
  if ((*(ushort *)(uVar1 + 6) & 0xff1f) != 0) {
    return;
  }
  lVar15 = *(long *)(*(long *)(local_60 + 0x18) + 0x498);
  if ((*(short *)(&DAT_ffffff8008706098 + (long)param_2 * 0x10) != 0) &&
     (*(char *)(uVar1 + 9) == '\x01')) {
    lVar7 = (uVar1 + ((ulong)*(byte *)(uVar9 + *(ushort *)(param_1 + 0xb4)) & 0xf) * 4) -
            *(long *)(param_1 + 200);
    iVar5 = (int)lVar7;
    if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar5 < 1) {
      if (param_1 == 0) {
        return;
      }
      iVar5 = FUN_ffffff80084ca788(param_1,lVar7,local_38,1);
      if (iVar5 < 0) {
        return;
      }
      pbVar10 = local_38;
    }
    else {
      pbVar10 = (byte *)(*(long *)(param_1 + 200) + (long)iVar5);
      if (pbVar10 == (byte *)0x0) {
        return;
      }
    }
    if (0x12 < *pbVar10) {
      return;
    }
    if (*(short *)(&DAT_ffffff8008706098 + (long)(int)(uint)*pbVar10 * 0x10) != 0) {
      return;
    }
  }
  plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2080020,0x70);
  if (plVar6 == (long *)0x0) {
    return;
  }
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 0x200;
  lVar7 = FUN_ffffff8008564e18(lVar15);
  iVar5 = FUN_ffffff8008684498();
  if (iVar5 == 0) {
    FUN_ffffff8008026538(0xffffff8008565e00,0x200);
    goto LAB_ffffff8008565c54;
  }
  if (lVar7 == 0) goto LAB_ffffff8008565c54;
  if (*(int *)(local_60 + 0xa4) < 0) {
    local_74 = *(undefined4 *)(uVar1 + 0x10);
  }
  else {
    FUN_ffffff8008086b80();
    if ((*(char *)(local_60 + 0xaa) != '\0') && (*(int *)(lVar15 + 0x5bc) != 0)) {
      uVar9 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
      if ((uVar9 == 0) || (iVar5 = *(int *)(uVar9 + 0xac), iVar5 == 0)) {
        iVar5 = *(int *)(param_1 + 0x94);
      }
      lVar8 = FUN_ffffff80084d8d68(lVar15,iVar5);
      if (lVar8 != 0) {
        local_74 = FUN_ffffff8008566918(lVar8,0,0xfd);
        FUN_ffffff8008086d88();
        goto LAB_ffffff8008565c08;
      }
    }
    local_74 = 0;
    FUN_ffffff8008086d88();
  }
LAB_ffffff8008565c08:
  if (*(short *)(&DAT_ffffff8008706098 + (long)param_2 * 0x10) == 0) {
    bVar13 = *(byte *)(uVar1 + 1);
  }
  else {
    bVar13 = *(byte *)(uVar1 + 1) & 0x1e | 0xc0;
  }
  uVar14 = 0;
  if (*(int *)(lVar15 + 0x5f4) != 0) {
    uVar14 = *(undefined4 *)(param_1 + 0xa4);
  }
  iVar5 = FUN_ffffff800852f200(plVar6 + 7,param_1,param_5);
  if (iVar5 == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0xc0);
    uVar2 = *(ushort *)(param_1 + 0xb4);
    *(char *)(plVar6 + 2) = (char)param_2;
    uVar12 = *(undefined8 *)(param_1 + 200);
    *(char *)((long)plVar6 + 0x11) = (char)param_3;
    *(undefined2 *)((long)plVar6 + 0x12) = 0;
    *(uint *)(plVar6 + 1) = ((int)uVar11 + (uint)uVar2) - (int)uVar12;
    *plVar6 = param_1;
    *(undefined4 *)((long)plVar6 + 0x14) = param_4;
    *(byte *)(lVar7 + 0x2cc) = bVar13;
    *(undefined4 *)(lVar7 + 0x1c0) = uVar14;
    local_50 = *(undefined4 *)(uVar1 + 0xc);
    local_3e = 0xffff;
    local_48 = plVar6 + 5;
    local_40 = 0;
    local_3f = 0;
    local_60 = FUN_ffffff8008565728
                         (lVar15,local_38,param_1,(undefined4 *)(uVar1 + 0xc),local_74,bVar13,uVar14
                          ,param_2,param_3,plVar6 + 7,(long)plVar6 + 0x41);
    if (local_60 < 0xfffffffffffff001) {
      cVar4 = FUN_ffffff8008565a00(lVar15,local_60,auStack_c,param_2,param_3);
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*(long *)(local_60 + 0x20) + 0x20))(local_60);
        if (0x240 < iVar5) {
          iVar5 = 0x240;
        }
        iVar3 = *(int *)(param_1 + 0x78) - (int)plVar6[1];
        iVar5 = (-0x1c - (uint)*(byte *)(plVar6 + 8)) + iVar5;
        if (iVar3 <= iVar5) {
          iVar5 = iVar3;
        }
        *(int *)((long)plVar6 + 0xc) = iVar5;
        *(undefined4 *)((long)plVar6 + 0x24) = 8;
        FUN_ffffff8008565260(plVar6,local_38,auStack_58,&local_60);
      }
      FUN_ffffff80084ec600(local_60);
    }
  }
  FUN_ffffff80086842b0(lVar7 + 0x88);
LAB_ffffff8008565c54:
  FUN_ffffff8008151e68(plVar6);
  return;
}

