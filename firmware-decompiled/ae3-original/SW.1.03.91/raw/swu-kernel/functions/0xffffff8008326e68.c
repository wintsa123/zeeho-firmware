// 功能：功能未能确认；检查条件 param_1[0x7c] == 0。
// rea decompile_all
// name: FUN_ffffff8008326e68
// address: 0xffffff8008326e68
// body: available
// range: 0xffffff8008326e68-0xffffff8008327093 inclusive
// range: 0xffffff8008327098-0xffffff800832711b inclusive
// range: 0xffffff80083271c0-0xffffff80083271ef inclusive
// range: 0xffffff80083272a8-0xffffff80083272cb inclusive
// range: 0xffffff80083272d0-0xffffff8008327313 inclusive
// range: 0xffffff8008327318-0xffffff800832739f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff8008326e68(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  uint local_1c;
  long local_18;
  long lStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar9 = *(undefined8 **)(*param_1 + 0x38);
  iVar1 = FUN_ffffff8008324998(param_1);
  param_2 = param_2 + *(int *)(param_1[0x69] + 0x10);
  param_3 = param_3 + *(int *)(param_1[0x69] + 0x10);
  if (param_1[0x7c] == 0) {
    uVar5 = FUN_ffffff8008326bf8(param_1);
  }
  else {
    uVar5 = *(byte *)(param_1 + 0x7d) & 1;
  }
  if (((uVar5 == 0) || (puVar9[0x13] == 0)) || ((code *)puVar9[5] == (code *)0x0)) {
    uVar5 = 0xffffffff;
    if (puVar9[1] == 0) goto LAB_ffffff8008326f04;
LAB_ffffff80083270a4:
    iVar2 = FUN_ffffff8008324998(param_1);
    local_18 = (long)iVar2;
    lStack_10 = (long)param_2;
    local_8 = (long)param_3;
    uVar4 = FUN_ffffff8008045050(param_1 + 7,0x100,&local_18);
    if ((uVar4 >> 0xf & 1) != 0) {
      return 0xffffffea;
    }
    uVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 8))(param_1,param_2,param_3,&local_1c);
    uVar6 = (ulong)uVar4;
    if ((int)uVar4 < 0) {
      FUN_ffffff8008045050(param_1 + 7,0x200,local_18);
      return uVar6;
    }
    if ((code *)*puVar9 == (code *)0x0) {
      iVar2 = FUN_ffffff8008324998(param_1);
    }
    else {
      iVar2 = (*(code *)*puVar9)(param_1,local_1c);
    }
LAB_ffffff8008326fb4:
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  else {
    uVar6 = (*(code *)puVar9[5])(param_1);
    uVar5 = (uint)uVar6;
    if ((int)uVar5 < 0) {
      return uVar6;
    }
    if (puVar9[1] != 0) goto LAB_ffffff80083270a4;
LAB_ffffff8008326f04:
    if (puVar9[3] == 0) {
      return 0xffffffea;
    }
    local_1c = FUN_ffffff8008326638(param_1,param_2,param_3);
    uVar6 = (ulong)local_1c;
    if ((int)local_1c < 0) {
      return uVar6;
    }
    iVar2 = (*(code *)*puVar9)(param_1,local_1c);
    if (iVar2 < param_2 || param_3 < iVar2) {
      return 0xffffffea;
    }
    if (local_1c != uVar5) {
      iVar3 = FUN_ffffff8008324998(param_1);
      local_18 = (long)iVar3;
      lStack_10 = (long)iVar2;
      local_8 = lStack_10;
      uVar4 = FUN_ffffff8008045050(param_1 + 7,0x100,&local_18);
      if ((uVar4 >> 0xf & 1) != 0) {
        return 0xffffffea;
      }
      uVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x18))(param_1,uVar6);
      uVar6 = (ulong)uVar4;
      if ((int)uVar4 < 0) {
        FUN_ffffff8008045050(param_1 + 7,0x200,local_18);
      }
      goto LAB_ffffff8008326fb4;
    }
  }
  if ((code *)puVar9[0x13] == (code *)0x0) {
    if (iVar1 == iVar2) goto LAB_ffffff8008327048;
    if ((code *)puVar9[0x12] == (code *)0x0) {
      uVar5 = *(uint *)(param_1[0x69] + 0x68);
      if ((uVar5 == 0) && (uVar5 = *(uint *)(*param_1 + 0x60), uVar5 == 0))
      goto LAB_ffffff8008327048;
      iVar1 = iVar2 - iVar1;
      iVar3 = -iVar1;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = (iVar3 + -1 + uVar5) / uVar5;
      }
    }
    else {
      uVar4 = (*(code *)puVar9[0x12])(param_1,iVar1,iVar2);
    }
  }
  else {
    if ((uVar5 == 0xffffffff) || (uVar5 == local_1c)) goto LAB_ffffff8008327048;
    uVar4 = (*(code *)puVar9[0x13])(param_1,uVar5);
  }
  if ((int)uVar4 < 0) {
    if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
        (puVar7 = *(undefined1 **)param_1[0x69], puVar7 == (undefined1 *)0x0)) &&
       (puVar7 = *(undefined1 **)*param_1, puVar7 == (undefined1 *)0x0)) {
      puVar7 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b22a8,puVar7,uVar4);
  }
  else if ((int)uVar4 < 1000) {
    if (uVar4 != 0) {
      FUN_ffffff8008270010((long)(int)uVar4);
    }
  }
  else {
    lVar8 = (long)((int)uVar4 / 1000);
    do {
      FUN_ffffff800826ffd8(0x418958);
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    FUN_ffffff8008270010((long)((int)uVar4 % 1000));
  }
LAB_ffffff8008327048:
  if (-1 < iVar2) {
    FUN_ffffff8008045050(param_1 + 7,0x40,(long)iVar2);
  }
  return 0;
}

