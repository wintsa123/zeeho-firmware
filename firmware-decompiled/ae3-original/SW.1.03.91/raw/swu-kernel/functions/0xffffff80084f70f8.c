// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f70f8
// address: 0xffffff80084f70f8
// body: available
// range: 0xffffff80084f70f8-0xffffff80084f7423 inclusive
// range: 0xffffff80084f7428-0xffffff80084f74e3 inclusive
// range: 0xffffff80084f74e8-0xffffff80084f7503 inclusive
// range: 0xffffff80084f7508-0xffffff80084f750b inclusive
// range: 0xffffff80084f7510-0xffffff80084f7543 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084f70f8
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,uint param_5,uint param_6
          ,uint *param_7,int *param_8)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  iVar3 = *param_8;
  if (DAT_ffffff8008a6c470 == 1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_rtnetlink_c_ffffff80087e4680,0xec0);
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x1c) {
    return 0xffffffa6;
  }
  piVar8 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,0x5c,0xc,param_5);
  if (piVar8 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar8 + 4) = 0;
  *(undefined1 *)((long)piVar8 + 0x11) = 0;
  *(undefined2 *)((long)piVar8 + 0x12) = 0;
  piVar8[5] = *(int *)(param_2 + 0x128);
  piVar8[6] = param_6;
  uVar6 = *param_7;
  iVar10 = (int)piVar8;
  if (((param_6 & 1) != 0) && (uVar6 < 2)) {
    lVar9 = FUN_ffffff80082989d8(param_1,1,0xc0,0);
    if (lVar9 == 0) goto LAB_ffffff80084f72f0;
    FUN_ffffff80084d97c0(param_2,lVar9 + 4);
    uVar6 = *param_7;
  }
  if (((((param_6 >> 1 & 1) == 0) || ((uVar6 & 0xfffffffd) != 0)) ||
      (lVar9 = *(long *)(param_2 + 0x790), lVar9 == 0)) || (*(long *)(lVar9 + 200) == 0)) {
    if (((param_6 >> 2 & 1) != 0) && (uVar6 == 0 || uVar6 == 3)) {
LAB_ffffff80084f7268:
      lVar9 = FUN_ffffff80084da4b8(param_2);
      if (((lVar9 != 0) && (lVar9 = *(long *)(lVar9 + 0x790), lVar9 != 0)) &&
         (*(long *)(lVar9 + 200) != 0)) {
        *param_7 = 3;
        uVar6 = *(uint *)(param_1 + 0xb8);
        lVar11 = *(long *)(param_1 + 0xc0);
        iVar7 = FUN_ffffff8008298b38(param_1,3,0,0);
        if ((iVar7 < 0) || (lVar1 = lVar11 + (ulong)uVar6, lVar1 == 0)) goto LAB_ffffff80084f72f0;
        iVar7 = (**(code **)(lVar9 + 200))(param_1,param_2,param_8,*param_7);
        *(short *)(lVar11 + (ulong)uVar6) =
             ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
             (short)lVar1;
        if (iVar7 != 0) goto LAB_ffffff80084f72f0;
        *param_7 = 0;
        goto joined_r0xffffff80084f744c;
      }
      uVar6 = *param_7;
    }
    if (((param_6 >> 3 & 1) == 0) || ((uVar6 & 0xfffffffb) != 0)) goto LAB_ffffff80084f7354;
  }
  else {
    *param_7 = 2;
    uVar6 = *(uint *)(param_1 + 0xb8);
    lVar11 = *(long *)(param_1 + 0xc0);
    iVar7 = FUN_ffffff8008298b38(param_1,2,0,0);
    if ((iVar7 < 0) || (lVar1 = lVar11 + (ulong)uVar6, lVar1 == 0)) goto LAB_ffffff80084f72f0;
    iVar7 = (**(code **)(lVar9 + 200))(param_1,param_2,param_8,*param_7);
    *(short *)(lVar11 + (ulong)uVar6) =
         ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
         (short)lVar1;
    if (iVar7 != 0) goto LAB_ffffff80084f72f0;
    *param_7 = 0;
    if ((param_6 >> 2 & 1) != 0) goto LAB_ffffff80084f7268;
joined_r0xffffff80084f744c:
    if ((param_6 >> 3 & 1) == 0) goto LAB_ffffff80084f7354;
  }
  *param_7 = 4;
  uVar6 = *(uint *)(param_1 + 0xb8);
  lVar9 = *(long *)(param_1 + 0xc0);
  iVar7 = FUN_ffffff8008298b38(param_1,4,0,0);
  if (iVar7 < 0) goto LAB_ffffff80084f72f0;
  uVar2 = lVar9 + (ulong)uVar6;
  if (uVar2 == 0) goto LAB_ffffff80084f72f0;
  lVar11 = *(long *)(param_2 + 0x210);
  if ((((lVar11 == 0) || (*(code **)(lVar11 + 0x88) == (code *)0x0)) ||
      (*(long *)(lVar11 + 0x90) == 0)) ||
     ((1 < *param_8 || (cVar5 = (**(code **)(lVar11 + 0x88))(1), cVar5 == '\0')))) {
LAB_ffffff80084f73f8:
    if (uVar2 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f750c);
      (*pcVar4)();
    }
    FUN_ffffff80084cc680(param_1,(int)uVar2 - (int)*(ulong *)(param_1 + 200));
    *param_7 = 0;
LAB_ffffff80084f7354:
    *piVar8 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - iVar10;
    return 0;
  }
  lVar11 = FUN_ffffff80082989d8(param_1,1,0xc0,0);
  if (lVar11 == 0) {
    *param_8 = 1;
  }
  else {
    *(undefined8 *)(lVar11 + 4) = 0;
    *(undefined8 *)(lVar11 + 0xc) = 0;
    *(undefined8 *)(lVar11 + 0x14) = 0;
    *(undefined8 *)(lVar11 + 0x1c) = 0;
    *(undefined8 *)(lVar11 + 0x24) = 0;
    *(undefined8 *)(lVar11 + 0x2c) = 0;
    *(undefined8 *)(lVar11 + 0x34) = 0;
    *(undefined8 *)(lVar11 + 0x3c) = 0;
    *(undefined8 *)(lVar11 + 0x44) = 0;
    *(undefined8 *)(lVar11 + 0x4c) = 0;
    *(undefined8 *)(lVar11 + 0x54) = 0;
    *(undefined8 *)(lVar11 + 0x5c) = 0;
    *(undefined8 *)(lVar11 + 100) = 0;
    *(undefined8 *)(lVar11 + 0x6c) = 0;
    *(undefined8 *)(lVar11 + 0x74) = 0;
    *(undefined8 *)(lVar11 + 0x7c) = 0;
    *(undefined8 *)(lVar11 + 0x84) = 0;
    *(undefined8 *)(lVar11 + 0x8c) = 0;
    *(undefined8 *)(lVar11 + 0x94) = 0;
    *(undefined8 *)(lVar11 + 0x9c) = 0;
    *(undefined8 *)(lVar11 + 0xa4) = 0;
    *(undefined8 *)(lVar11 + 0xac) = 0;
    *(undefined8 *)(lVar11 + 0xb4) = 0;
    *(undefined8 *)(lVar11 + 0xbc) = 0;
    iVar7 = (**(code **)(*(long *)(param_2 + 0x210) + 0x90))(1,param_2);
    if (iVar7 == 0) {
      *param_8 = 0;
      *(short *)(lVar9 + (ulong)uVar6) =
           ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
           (short)uVar2;
      *param_7 = 0;
      goto LAB_ffffff80084f7354;
    }
    *param_8 = 1;
    if (iVar7 == -0x3d) goto LAB_ffffff80084f73f8;
  }
  *(short *)(lVar9 + (ulong)uVar6) =
       ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
       (short)uVar2;
LAB_ffffff80084f72f0:
  if (((param_5 >> 1 & 1) == 0) || (iVar3 == *param_8)) {
    if (piVar8 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f74e4);
      (*pcVar4)();
    }
    FUN_ffffff80084cc680(param_1,iVar10 - (int)*(int **)(param_1 + 200));
  }
  else {
    *piVar8 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - iVar10;
  }
  return 0xffffffa6;
}

