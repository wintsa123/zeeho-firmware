// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085895c8
// address: 0xffffff80085895c8
// body: available
// range: 0xffffff80085895c8-0xffffff80085897eb inclusive
// range: 0xffffff80085897f0-0xffffff8008589883 inclusive
// range: 0xffffff8008589888-0xffffff80085898bb inclusive
// range: 0xffffff80085898c0-0xffffff80085898c3 inclusive
// range: 0xffffff80085898c8-0xffffff800858991b inclusive
// range: 0xffffff8008589920-0xffffff800858993b inclusive
// range: 0xffffff8008589940-0xffffff800858995b inclusive
// range: 0xffffff8008589960-0xffffff800858997b inclusive
// range: 0xffffff8008589980-0xffffff8008589997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ffffff80085895c8
          (long param_1,long param_2,long param_3,long param_4,undefined8 param_5,undefined4 param_6
          ,undefined4 param_7,undefined2 param_8,long param_9,undefined1 param_10)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  undefined1 uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_4 + 2);
  lVar10 = *(long *)(_DAT_ffffff8008ada430 + (ulong)*(byte *)(param_4 + 1) * 8);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80085898c4);
    (*pcVar9)();
  }
  if (((*(int *)(param_3 + 0x7c) != 0) ||
      (*(int *)(param_3 + 0xbc) - *(int *)(param_3 + 0xb8) < 0x58)) ||
     (piVar6 = (int *)FUN_ffffff800850eb20
                                (param_3,param_6,param_7,*(undefined2 *)(param_9 + 4),0x48,param_8),
     piVar6 == (int *)0x0)) {
    return 0xffffffa6;
  }
  piVar1 = piVar6 + 4;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800858991c);
    (*pcVar9)();
  }
  FUN_ffffff8008589168(piVar1,param_1);
  *(undefined1 *)((long)piVar6 + 0x11) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((long)piVar6 + 0x12) = 0;
  *(undefined1 *)((long)piVar6 + 0x13) = 0;
  iVar5 = FUN_ffffff8008589410(param_1,param_3,piVar1,bVar3,param_5,param_10);
  if (iVar5 != 0) goto LAB_ffffff8008589804;
  if ((bVar3 & 1) != 0) {
    local_18 = *(undefined4 *)(param_1 + 0xc0);
    local_14 = *(undefined4 *)(param_1 + 0x14c);
    local_10 = *(undefined4 *)(param_1 + 0xd8);
    local_c = *(int *)(param_1 + 0x120) + -1;
    iVar5 = FUN_ffffff8008298b38(param_3,1,0x10,&local_18);
    if (iVar5 < 0) goto LAB_ffffff8008589804;
  }
  if (((bVar3 >> 6 & 1) != 0) && (iVar5 = FUN_ffffff80084fd968(param_1,param_3,7), iVar5 != 0))
  goto LAB_ffffff8008589804;
  if (param_2 == 0) {
    (**(code **)(lVar10 + 0x10))(param_1,piVar1,0);
    goto LAB_ffffff8008589794;
  }
  cVar4 = *(char *)(param_2 + 0x43a);
  if ((byte)(cVar4 - 4U) < 2 || cVar4 == '\x01') {
    *(undefined1 *)((long)piVar6 + 0x12) = 1;
    uVar8 = *(undefined1 *)(param_2 + 0x439);
LAB_ffffff80085898a4:
    lVar11 = DAT_ffffff80089b6a80;
    *(undefined1 *)((long)piVar6 + 0x13) = uVar8;
    iVar5 = FUN_ffffff800808f070(*(long *)(param_2 + 0x3b0) - lVar11);
    piVar6[0x11] = iVar5;
  }
  else {
    if (cVar4 == '\x03') {
      *(undefined1 *)((long)piVar6 + 0x12) = 4;
      uVar8 = *(undefined1 *)(param_2 + 0x43d);
      goto LAB_ffffff80085898a4;
    }
    if (*(long *)(param_1 + 0x1f0) == 0) {
      *(undefined1 *)((long)piVar6 + 0x12) = 0;
      piVar6[0x11] = 0;
    }
    else {
      *(undefined1 *)((long)piVar6 + 0x12) = 2;
      lVar11 = DAT_ffffff80089b6a80;
      *(undefined1 *)((long)piVar6 + 0x13) = *(undefined1 *)(param_2 + 0x43d);
      iVar5 = FUN_ffffff800808f070(*(long *)(param_1 + 0x1f8) - lVar11);
      piVar6[0x11] = iVar5;
    }
  }
  if ((bVar3 >> 1 & 1) == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = 0;
    if (*(short *)(lVar10 + 0x22) != 0) {
      lVar11 = FUN_ffffff80082989d8(param_3,2,*(short *)(lVar10 + 0x22),0xe);
      if (lVar11 == 0) goto LAB_ffffff8008589804;
      lVar11 = lVar11 + 4;
    }
  }
  if ((bVar3 >> 3 & 1) != 0) {
    FUN_ffffff8008086b80();
    if (*(long *)(param_2 + 0x420) == 0) {
      FUN_ffffff8008086d88();
    }
    else {
      lVar2 = *(long *)(param_2 + 0x420) + 0x80;
      iVar5 = FUN_ffffff8008270990(lVar2);
      iVar5 = FUN_ffffff8008298b38(param_3,4,iVar5 + 1,lVar2);
      FUN_ffffff8008086d88();
      if (iVar5 < 0) goto LAB_ffffff8008589804;
    }
  }
  (**(code **)(lVar10 + 0x10))(param_1,piVar1,lVar11);
  if (*(byte *)(param_1 + 0x12) < 6) {
    FUN_ffffff8008086b80();
    if ((*(long *)(param_2 + 0x420) == 0) ||
       (pcVar9 = *(code **)(*(long *)(param_2 + 0x420) + 0x78), pcVar9 == (code *)0x0)) {
      FUN_ffffff8008086d88();
    }
    else {
      uVar7 = (*pcVar9)(param_1,bVar3,&local_1c,&local_18);
      FUN_ffffff8008086d88();
      if ((uVar7 != 0) &&
         (iVar5 = FUN_ffffff8008298b38(param_3,local_1c,uVar7 & 0xffffffff,&local_18), iVar5 < 0)) {
LAB_ffffff8008589804:
        if (piVar6 < *(int **)(param_3 + 200)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800858995c);
          (*pcVar9)();
        }
        FUN_ffffff80084cc680(param_3,(int)piVar6 - (int)*(int **)(param_3 + 200));
        return 0xffffffa6;
      }
    }
  }
LAB_ffffff8008589794:
  *piVar6 = ((int)*(undefined8 *)(param_3 + 0xc0) + *(int *)(param_3 + 0xb8)) - (int)piVar6;
  return 0;
}

