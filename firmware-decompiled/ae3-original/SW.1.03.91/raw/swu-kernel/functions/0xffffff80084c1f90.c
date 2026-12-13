// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084c1f90
// address: 0xffffff80084c1f90
// body: available
// range: 0xffffff80084c1f90-0xffffff80084c2093 inclusive
// range: 0xffffff80084c2098-0xffffff80084c20c3 inclusive
// range: 0xffffff80084c20c8-0xffffff80084c210b inclusive
// range: 0xffffff80084c2110-0xffffff80084c2183 inclusive
// range: 0xffffff80084c2188-0xffffff80084c221f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084c1f90
              (long param_1,undefined8 param_2,long *param_3,uint param_4,long param_5,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *local_130;
  undefined1 auStack_128 [40];
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  local_130 = auStack_80;
  *param_3 = (long)auStack_100;
  if ((int)param_4 < 0) {
    iVar5 = FUN_ffffff8008509af0(param_3,param_2,0,&local_130);
  }
  else {
    iVar5 = FUN_ffffff80084c1c38();
  }
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar10 = param_3[8];
  if (0x7fffffff < uVar10) {
LAB_ffffff80084c20e4:
    iVar5 = -0x69;
    goto LAB_ffffff80084c20e8;
  }
  uVar11 = uVar10 & 0xffffffff;
  param_4 = param_6 & *(uint *)(param_3 + 9) | param_4;
  if ((int)param_4 < 0 && (int)uVar10 != 0) {
    iVar5 = FUN_ffffff8008509e48(param_3,*(undefined8 *)(param_1 + 0x20),auStack_128,0x24);
    if (iVar5 != 0) goto LAB_ffffff80084c20e8;
    uVar11 = (ulong)*(uint *)(param_3 + 8);
    puVar6 = (undefined1 *)param_3[7];
LAB_ffffff80084c2118:
    *(uint *)(param_3 + 9) = param_4;
    if ((*(uint *)(*(long *)(param_1 + 0x18) + 0x40) >> 0xb & 1) != 0) {
      *(uint *)(param_3 + 9) = param_4 | 0x40;
    }
    if (param_5 == 0) {
      iVar5 = FUN_ffffff80084c1810(param_1,param_3);
    }
    else if (((*param_3 == 0) || (*(int *)(param_5 + 0x80) != (int)param_3[1])) ||
            (iVar5 = FUN_ffffff8008270110(param_5,*param_3,*(int *)(param_5 + 0x80)), iVar5 != 0)) {
      iVar5 = FUN_ffffff80084c1810(param_1,param_3);
      if (-1 < iVar5) {
        lVar9 = param_3[1];
        *(int *)(param_5 + 0x80) = (int)lVar9;
        if (*param_3 != 0) {
          FUN_ffffff8008270300(param_5,*param_3,(int)lVar9);
        }
      }
    }
    else {
      iVar5 = (**(code **)(*(long *)(param_1 + 0x28) + 0x88))(param_1,param_3,param_3[4]);
      if (iVar5 == -0x211) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084c21e8);
        (*pcVar3)();
      }
    }
  }
  else {
    if (uVar10 == 0) {
      puVar6 = auStack_128;
      uVar11 = 0;
      goto LAB_ffffff80084c2118;
    }
    puVar6 = auStack_128;
    if ((0x24 < uVar10) &&
       (puVar6 = (undefined1 *)
                 FUN_ffffff80084c5038(*(undefined8 *)(param_1 + 0x20),uVar10 & 0xffffffff,0x24000c0)
       , puVar6 == (undefined1 *)0x0)) goto LAB_ffffff80084c20e4;
    uVar8 = param_3[7];
    lVar9 = sp_el0;
    bVar4 = CARRY8(uVar8,uVar10);
    uVar1 = uVar8 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    lVar9 = 0;
    uVar7 = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      uVar7 = FUN_ffffff800826f680(puVar6,uVar8,uVar10);
      if (uVar7 == 0) {
        param_3[7] = (long)puVar6;
        goto LAB_ffffff80084c2118;
      }
      lVar9 = uVar10 - uVar7;
    }
    iVar5 = -0xe;
    FUN_ffffff8008270600(puVar6 + lVar9,0,uVar7);
  }
  if (puVar6 != auStack_128) {
    FUN_ffffff80084c4fc0(*(undefined8 *)(param_1 + 0x20),puVar6,uVar11);
  }
LAB_ffffff80084c20e8:
  FUN_ffffff8008151e68(local_130);
  return iVar5;
}

