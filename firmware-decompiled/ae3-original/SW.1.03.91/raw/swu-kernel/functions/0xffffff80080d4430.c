// 功能：功能未能确认；检查条件 param_1[0x419] != 0。
// rea decompile_all
// name: FUN_ffffff80080d4430
// address: 0xffffff80080d4430
// body: available
// range: 0xffffff80080d4430-0xffffff80080d4493 inclusive
// range: 0xffffff80080d4498-0xffffff80080d4603 inclusive
// range: 0xffffff80080d4608-0xffffff80080d473b inclusive
// range: 0xffffff80080d4740-0xffffff80080d4803 inclusive
// range: 0xffffff80080d4808-0xffffff80080d4813 inclusive
// range: 0xffffff80080d4818-0xffffff80080d4823 inclusive
// range: 0xffffff80080d4828-0xffffff80080d48a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080d4430(long *param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  short *psVar10;
  undefined1 local_1;
  
  uVar3 = *(uint *)(*param_1 + 0x68);
  if (param_1[0x419] != 0) {
    FUN_ffffff80080d8f48
              (param_1 + 0x213,s_CPU__d__LOST__lu_EVENTS__ffffff800878efb8,(int)param_1[0x41b]);
    if ((int)param_1[0x417] != 0) {
      return 0;
    }
    if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
      return 0;
    }
  }
  if (((param_1[1] != 0) && (pcVar8 = *(code **)(param_1[1] + 0x68), pcVar8 != (code *)0x0)) &&
     (uVar6 = (*pcVar8)(param_1), (int)uVar6 != 2)) {
    return uVar6;
  }
  psVar10 = (short *)param_1[0x418];
  sVar5 = *psVar10;
  if (sVar5 == 0xe) {
    if (((uVar3 ^ 0xffffffff) & 0x1100) == 0) {
      uVar6 = FUN_ffffff80080d81b0(param_1);
      return uVar6;
    }
  }
  else if (sVar5 == 6) {
    if (((uVar3 ^ 0xffffffff) & 0x1100) == 0) {
      uVar6 = FUN_ffffff80080d8210(param_1);
      return uVar6;
    }
  }
  else if ((sVar5 == 5) && (((uVar3 ^ 0xffffffff) & 0x1100) == 0)) {
    uVar6 = FUN_ffffff80080d8278(param_1);
    return uVar6;
  }
  if ((uVar3 >> 6 & 1) == 0) {
    if ((uVar3 >> 5 & 1) != 0) {
      local_1 = 10;
      plVar1 = param_1 + 0x213;
      if ((*(uint *)(*param_1 + 0x68) >> 0xd & 1) != 0) {
        FUN_ffffff80080d91c0(plVar1,psVar10 + 2,4);
        FUN_ffffff80080d91c0(plVar1,param_1 + 0x41b,4);
        FUN_ffffff80080d91c0(plVar1,param_1 + 0x41c,8);
        if ((int)param_1[0x417] != 0) {
          return 0;
        }
        if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
          return 0;
        }
      }
      lVar9 = FUN_ffffff80080d8df0(*psVar10);
      if ((lVar9 != 0) &&
         (uVar6 = (**(code **)(*(long *)(lVar9 + 0x28) + 0x10))(param_1,0,lVar9), (int)uVar6 != 1))
      {
        return uVar6;
      }
      FUN_ffffff80080d9390(plVar1,&local_1,1);
      if ((int)param_1[0x417] == 0) {
        return (ulong)((ulong)param_1[0x415] <= (ulong)param_1[0x414]);
      }
      return 0;
    }
    if ((uVar3 >> 4 & 1) == 0) {
      lVar9 = *param_1;
      uVar3 = *(uint *)(lVar9 + 0x68);
      if (((uVar3 >> 9 & 1) != 0) && (((uint)param_1[0xb] >> 1 & 1) != 0)) {
        uVar4 = *(uint *)(param_1 + 0x41b);
        uVar2 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar2 = uVar4;
        }
        if ((((ulong)param_1[(long)((int)uVar2 >> 6) + 0x211] >> ((ulong)uVar4 & 0x3f) & 1) == 0) &&
           (*(long *)((&DAT_ffffff80089be8c8)[(int)uVar4] + *(long *)(param_1[2] + 0x10) + 0x50) ==
            0)) {
          FUN_ffffff800826f480(uVar4);
          if (1 < param_1[0x41e]) {
            FUN_ffffff80080d8f48
                      (param_1 + 0x213,s_______CPU__u_buffer_started______ffffff800878eff0,
                       (int)param_1[0x41b]);
          }
          sVar5 = *psVar10;
        }
      }
      lVar7 = FUN_ffffff80080d8df0(sVar5);
      if ((*(uint *)(lVar9 + 0x68) >> 0xd & 1) != 0) {
        if ((param_1[0xb] & 1U) == 0) {
          FUN_ffffff80080d8a28(param_1);
        }
        else {
          FUN_ffffff80080d8b90(param_1);
        }
      }
      if (((int)param_1[0x417] != 0) || ((ulong)param_1[0x414] < (ulong)param_1[0x415])) {
        return 0;
      }
      if (lVar7 != 0) {
        uVar6 = (*(code *)**(undefined8 **)(lVar7 + 0x28))(param_1,uVar3 & 7,lVar7);
        return uVar6;
      }
      FUN_ffffff80080d8f48(param_1 + 0x213,s_Unknown_type__d_ffffff800878f018,*psVar10);
      if ((int)param_1[0x417] != 0) {
        return 0;
      }
      if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
        return 0;
      }
    }
    else {
      if ((*(uint *)(*param_1 + 0x68) >> 0xd & 1) != 0) {
        FUN_ffffff80080d8f48
                  (param_1 + 0x213,s__d__d__llu_ffffff800878efd8,*(undefined4 *)(psVar10 + 2),
                   (int)param_1[0x41b],param_1[0x41c]);
      }
      if ((int)param_1[0x417] != 0) {
        return 0;
      }
      if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
        return 0;
      }
      lVar9 = FUN_ffffff80080d8df0(*psVar10);
      if (lVar9 != 0) {
        uVar6 = (**(code **)(*(long *)(lVar9 + 0x28) + 8))(param_1,0,lVar9);
        return uVar6;
      }
      FUN_ffffff80080d8f48(param_1 + 0x213,s__d___ffffff800878efe8,*psVar10);
      if ((int)param_1[0x417] != 0) {
        return 0;
      }
      if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
        return 0;
      }
    }
  }
  else {
    if ((*(uint *)(*param_1 + 0x68) >> 0xd & 1) != 0) {
      plVar1 = param_1 + 0x213;
      FUN_ffffff80080d9390(plVar1,psVar10 + 2,4);
      FUN_ffffff80080d9390(plVar1,param_1 + 0x41b,4);
      FUN_ffffff80080d9390(plVar1,param_1 + 0x41c,8);
      if ((int)param_1[0x417] != 0) {
        return 0;
      }
      if ((ulong)param_1[0x414] < (ulong)param_1[0x415]) {
        return 0;
      }
      sVar5 = *psVar10;
    }
    lVar9 = FUN_ffffff80080d8df0(sVar5);
    if (lVar9 != 0) {
      uVar6 = (**(code **)(*(long *)(lVar9 + 0x28) + 0x18))(param_1,0,lVar9);
      return uVar6;
    }
  }
  return 1;
}

