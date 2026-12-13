// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800817b330
// address: 0xffffff800817b330
// body: available
// range: 0xffffff800817b330-0xffffff800817b563 inclusive
// range: 0xffffff800817b568-0xffffff800817b573 inclusive
// range: 0xffffff800817b578-0xffffff800817b5cb inclusive
// range: 0xffffff800817b5d0-0xffffff800817b5fb inclusive
// range: 0xffffff800817b600-0xffffff800817b623 inclusive
// range: 0xffffff800817b628-0xffffff800817b643 inclusive
// range: 0xffffff800817b648-0xffffff800817b663 inclusive
// range: 0xffffff800817b668-0xffffff800817b6b7 inclusive
// range: 0xffffff800817b6c0-0xffffff800817b6d3 inclusive
// range: 0xffffff800817b6d8-0xffffff800817b6fb inclusive
// range: 0xffffff800817b700-0xffffff800817b70b inclusive
// range: 0xffffff800817b710-0xffffff800817b737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800817b330(long param_1,long param_2,uint *param_3,undefined8 *param_4)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  
  FUN_ffffff8008014090();
  puVar8 = *(ushort **)(param_2 + 0x30);
  uVar9 = *param_3;
  uVar5 = *puVar8;
  if ((*(long *)(puVar8 + 0x50) == 0) && (DAT_ffffff8008a8b619 == '\0')) {
    DAT_ffffff8008a8b619 = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800817b6b8);
    (*pcVar1)();
  }
  if (((uVar9 & 0x10007) != 0) && ((*(uint *)(puVar8 + 6) & 0xc) != 0)) {
    return 0xffffffff;
  }
  if ((uVar9 >> 0x11 & 1) == 0) {
LAB_ffffff800817b3ac:
    if ((uVar9 & 1) == 0) goto LAB_ffffff800817b3c8;
LAB_ffffff800817b3b0:
    if ((((ushort)param_3[1] >> 0xb & 1) == 0) && (((ushort)param_3[1] & 0x408) != 0x408))
    goto LAB_ffffff800817b3c8;
    *(uint *)(puVar8 + 6) = *(uint *)(puVar8 + 6) & 0xffffefff;
    auVar10 = FUN_ffffff8008179398(puVar8);
    *(undefined1 (*) [16])(param_3 + 0xe) = auVar10;
  }
  else {
    if ((*(uint *)(puVar8 + 6) >> 3 & 1) != 0) {
      return 0xffffffff;
    }
    cVar2 = FUN_ffffff8008179b70(puVar8);
    if (cVar2 != '\0') goto LAB_ffffff800817b3ac;
    uVar4 = FUN_ffffff8008167998(param_1,puVar8,2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if ((uVar9 & 1) != 0) goto LAB_ffffff800817b3b0;
LAB_ffffff800817b3c8:
    auVar10 = FUN_ffffff8008179398(puVar8);
    *(undefined1 (*) [16])(param_3 + 0xe) = auVar10;
  }
  if ((uVar9 >> 7 & 1) == 0) {
    *(undefined1 (*) [16])(param_3 + 6) = auVar10;
  }
  if ((uVar9 >> 8 & 1) == 0) {
    *(undefined1 (*) [16])(param_3 + 10) = auVar10;
  }
  if ((uVar9 >> 0xe & 1) != 0) {
    uVar4 = FUN_ffffff80082324e8(param_2);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if ((int)uVar4 == 0) {
      uVar9 = *param_3 & 0xffffbfff;
      *param_3 = uVar9;
    }
  }
  if (((uVar9 & 0x1800) != 0) && ((uVar9 & 1) != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800817b720);
    (*pcVar1)();
  }
  if (((uVar9 >> 0xb & 1) == 0) || ((uVar5 >> 0xb & 1) == 0)) {
    uVar6 = *param_3;
    uVar7 = uVar9;
  }
  else {
    uVar9 = *param_3;
    uVar6 = uVar9 | 1;
    *param_3 = uVar6;
    *(ushort *)(param_3 + 1) = *puVar8 & 0xf7ff;
    uVar7 = uVar6;
  }
  if (((uVar9 >> 0xc & 1) != 0) && ((uVar5 & 0x408) == 0x408)) {
    if ((uVar7 & 1) == 0) {
      uVar6 = uVar6 | 1;
      *param_3 = uVar6;
      uVar5 = *puVar8;
      uVar7 = uVar6;
    }
    else {
      uVar5 = (ushort)param_3[1];
    }
    *(ushort *)(param_3 + 1) = uVar5 & 0xfbff;
  }
  if ((uVar6 & 0xffffe7ff) == 0) {
    return 0;
  }
  if ((uVar7 >> 1 & 1) == 0) {
    if ((uVar7 >> 2 & 1) != 0) goto LAB_ffffff800817b444;
    if (*(int *)(puVar8 + 2) == -1) {
      return 0xffffffb5;
    }
LAB_ffffff800817b5e8:
    if (*(int *)(puVar8 + 4) == -1) {
      return 0xffffffb5;
    }
    uVar9 = 0;
  }
  else {
    if (param_3[2] == 0xffffffff) {
      return 0xffffffb5;
    }
    if ((uVar7 >> 2 & 1) == 0) goto LAB_ffffff800817b5e8;
LAB_ffffff800817b444:
    uVar9 = uVar7 & 4;
    if (param_3[3] == 0xffffffff) {
      return 0xffffffb5;
    }
    if (((uVar7 & 2) == 0) && (*(int *)(puVar8 + 2) == -1)) {
      return 0xffffffb5;
    }
  }
  DataMemoryBarrier(2,3);
  lVar3 = *(long *)(puVar8 + 0xac);
  if ((lVar3 != 0) &&
     ((lVar3 + 0x28 != *(long *)(lVar3 + 0x28) || (lVar3 + 0x28 != *(long *)(lVar3 + 0x30))))) {
    uVar4 = FUN_ffffff80081b33a0(puVar8,0x801,4);
    if ((int)uVar4 == -0xb && param_4 != (undefined8 *)0x0) {
      *param_4 = puVar8;
      FUN_ffffff8008179618(puVar8);
      return 0xfffffff5;
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (param_1 == 0) {
    lVar3 = *(long *)(puVar8 + 0x10);
LAB_ffffff800817b64c:
    if (*(code **)(lVar3 + 0x70) == (code *)0x0) {
      uVar4 = FUN_ffffff8008187d10(param_2,param_3);
    }
    else {
      uVar4 = (**(code **)(lVar3 + 0x70))();
    }
  }
  else {
    lVar3 = *(long *)(puVar8 + 0x10);
    if (*(code **)(lVar3 + 0x78) == (code *)0x0) goto LAB_ffffff800817b64c;
    uVar4 = (**(code **)(lVar3 + 0x78))(param_1,param_2,param_3);
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar6 = (uint)((uVar7 & 2) != 0) << 2;
  if (uVar9 != 0) {
    uVar6 = 4;
  }
  uVar9 = uVar6 | 2;
  if ((uVar7 & 8) == 0) {
    uVar9 = uVar6;
  }
  if ((uVar7 & 0x30) == 0x30) {
    uVar9 = uVar9 | 4;
joined_r0xffffff800817b714:
    if ((uVar7 & 1) == 0) goto LAB_ffffff800817b500;
  }
  else {
    if ((uVar7 >> 4 & 1) != 0) {
      uVar9 = uVar9 | 1;
      goto joined_r0xffffff800817b714;
    }
    if ((uVar7 >> 5 & 1) != 0) {
      uVar9 = uVar9 | 2;
      goto joined_r0xffffff800817b714;
    }
    if ((uVar7 & 1) == 0) {
      if (uVar9 == 0) {
        return 0;
      }
      goto LAB_ffffff800817b500;
    }
  }
  uVar9 = uVar9 | 4;
LAB_ffffff800817b500:
  puVar8 = *(ushort **)(param_2 + 0x30);
  uVar6 = uVar9 | 0x40000000;
  if ((*puVar8 & 0xf000) != 0x4000) {
    uVar6 = uVar9;
  }
  if (param_2 == 0) {
    param_2 = lRam0000000000000008;
  }
  FUN_ffffff80081a3df0(0,param_2,uVar6);
  FUN_ffffff80081a3920(puVar8,uVar6,puVar8,2,0,0);
  return 0;
}

