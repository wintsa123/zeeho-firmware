// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008444420
// address: 0xffffff8008444420
// body: available
// range: 0xffffff8008444420-0xffffff800844460b inclusive
// range: 0xffffff8008444610-0xffffff800844483b inclusive
// range: 0xffffff8008444840-0xffffff8008444873 inclusive
// range: 0xffffff8008444878-0xffffff80084448db inclusive
// range: 0xffffff80084448e0-0xffffff800844490b inclusive
// range: 0xffffff8008444910-0xffffff800844493b inclusive
// range: 0xffffff8008444940-0xffffff8008444993 inclusive
// range: 0xffffff8008444998-0xffffff8008444aeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008444420(long param_1,long param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_2 + 8);
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  uVar2 = param_5 + 0xfU & 0xfffffff0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  switch(iVar7) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    iVar9 = *param_3;
    if (iVar9 == 0) {
      uVar3 = param_4 + 0xfU & 0xfffffff0;
      *(uint *)(param_2 + 0xc) = uVar3;
      *(uint *)(param_2 + 0x10) = uVar2;
      *(uint *)(param_2 + 0x14) = uVar3;
      iVar9 = uVar2 * uVar3;
      *param_3 = 0x10;
    }
    else {
      uVar2 = (param_4 + iVar9) - 1U & -iVar9;
      *(uint *)(param_2 + 0xc) = uVar2;
      *(uint *)(param_2 + 0x14) = uVar2;
      uVar3 = (param_5 + *param_3) - 1U & -*param_3;
      *(uint *)(param_2 + 0x10) = uVar3;
      iVar9 = uVar2 * uVar3;
    }
    iVar8 = iVar9 >> 2;
    if ((1 < iVar7 - 4U && iVar7 != 1) && (iVar8 = iVar9 >> 1, iVar7 != 2)) {
      iVar8 = iVar9;
    }
    iVar1 = iVar9 + iVar8 * 2;
    uVar2 = (param_4 + 3 >> 2) + 0x1fU & 0xffffffe0;
    uVar3 = param_5 * 3 * uVar2 >> 1;
    if (*(int *)(param_2 + 0xe4) == 0) {
      if (*(int *)(param_2 + 0xe8) == 1) {
        iVar10 = (param_4 + 0xf >> 4) * (param_5 + 0x13 >> 4) * 400 + 0x420;
        local_4 = iVar10;
      }
      else {
        local_4 = 0;
        iVar10 = iVar1;
      }
    }
    else if (*(int *)(param_2 + 0xe8) == 1) {
      local_4 = (param_4 + 0xf >> 4) * (param_5 + 0x13 >> 4) * 0x210 + 0x420;
      iVar10 = uVar3 + local_4;
    }
    else {
      local_4 = 0;
      iVar10 = iVar1 + uVar3;
    }
    lVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 8))(*(long *)(param_1 + 0x58),iVar10);
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4a60,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x5d1,iVar1);
      return 0xffffffff;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4aa8,s_debug_ffffff8008788198,s_fbm_c_ffffff80087d41b8,
               s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x5d4,*(undefined4 *)(param_2 + 0xe8));
    if (*(int *)(param_2 + 0xe8) == 1) {
      FUN_ffffff8008270600(lVar4,0,(long)iVar10);
      (**(code **)(*(long *)(param_1 + 0x58) + 0x18))(*(long *)(param_1 + 0x58),lVar4,iVar10);
      if (*(int *)(param_2 + 0xe4) == 0) {
        if (*(int *)(param_2 + 0xe8) != 1) goto LAB_ffffff80084447a0;
        *(long *)(param_2 + 0x50) = lVar4;
        *(int *)(param_2 + 0xf0) = local_4;
      }
      else {
        if (*(int *)(param_2 + 0xe8) != 1) goto LAB_ffffff8008444890;
        *(long *)(param_2 + 0x50) = lVar4;
        *(uint *)(param_2 + 0xd8) = uVar3;
        *(int *)(param_2 + 0xdc) = local_4;
        *(uint *)(param_2 + 0xe0) = uVar2;
        *(int *)(param_2 + 0xf0) = local_4;
      }
    }
    else if (*(int *)(param_2 + 0xe4) == 0) {
LAB_ffffff80084447a0:
      *(long *)(param_2 + 0x50) = lVar4;
      *(long *)(param_2 + 0x58) = lVar4 + iVar9;
      if (iVar7 == 5) {
        *(undefined8 *)(param_2 + 0x60) = 0;
      }
      else {
        *(long *)(param_2 + 0x60) = lVar4 + (long)iVar9 + (long)iVar8;
      }
    }
    else {
LAB_ffffff8008444890:
      *(uint *)(param_2 + 0xd8) = uVar3;
      *(int *)(param_2 + 0xdc) = iVar1;
      *(long *)(param_2 + 0x50) = lVar4;
      *(long *)(param_2 + 0x58) = lVar4 + iVar9;
      *(uint *)(param_2 + 0xe0) = uVar2;
    }
    *(undefined8 *)(param_2 + 0x68) = 0;
    *(int *)(param_2 + 0xec) = iVar10;
    lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
    if (lVar6 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4ad8,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x606,0x1000);
      return 0xffffffff;
    }
    lVar4 = *(long *)(param_2 + 0x50);
    *(long *)(param_2 + 0xc0) = lVar6;
    if (lVar4 != 0) break;
    lVar6 = *(long *)(param_2 + 0x58);
    goto joined_r0xffffff80084445d0;
  case 7:
  case 8:
  case 9:
    uVar2 = param_4 + 0x1fU & 0xffffffe0;
    *param_3 = 0x20;
    *(uint *)(param_2 + 0xc) = uVar2;
    *(uint *)(param_2 + 0x10) = param_5 + 0x1fU & 0xffffffe0;
    *(uint *)(param_2 + 0x14) = uVar2;
    iVar9 = (param_5 + 0x3fU & 0xffffffc0) * (uVar2 + 0x3f & 0xffffffc0);
    if (iVar7 == 7) {
      iVar8 = iVar9 + 3;
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      iVar8 = iVar8 >> 2;
    }
    else {
      iVar8 = iVar9 >> 1;
      if (iVar7 != 8) {
        iVar8 = iVar9;
      }
    }
    lVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 8))(*(long *)(param_1 + 0x58),iVar9);
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4a60,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x63c,iVar9);
      return 0xffffffff;
    }
    *(long *)(param_2 + 0x50) = lVar4;
    lVar6 = (**(code **)(*(long *)(param_1 + 0x58) + 8))(*(long *)(param_1 + 0x58),iVar8 << 1);
    if (lVar6 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4a60,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x644,iVar8 << 1);
      (**(code **)(*(long *)(param_1 + 0x58) + 0x10))
                (*(long *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x50));
      *(undefined8 *)(param_2 + 0x50) = 0;
      return 0xffffffff;
    }
    lVar4 = *(long *)(param_2 + 0x50);
    *(long *)(param_2 + 0x58) = lVar6;
    *(undefined8 *)(param_2 + 0x60) = 0;
    *(undefined8 *)(param_2 + 0x68) = 0;
    if (lVar4 == 0) goto LAB_ffffff80084445d4;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar7 = *(int *)(param_2 + 0xc) * 4;
    *(int *)(param_2 + 0x14) = iVar7;
    param_5 = param_5 * iVar7;
    lVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 8))(*(long *)(param_1 + 0x58),param_5);
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4a60,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x65b,param_5);
      return 0xffffffff;
    }
    FUN_ffffff8008270600(lVar4,0xff,(long)param_5);
    (**(code **)(*(long *)(param_1 + 0x58) + 0x18))(*(long *)(param_1 + 0x58),lVar4,param_5);
    *(long *)(param_2 + 0x50) = lVar4;
    *(undefined8 *)(param_2 + 0x58) = 0;
    *(undefined8 *)(param_2 + 0x60) = 0;
    *(undefined8 *)(param_2 + 0x68) = 0;
    break;
  default:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4b28,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x669,iVar7);
    return 0xffffffff;
  case 0x16:
  case 0x17:
    iVar7 = *param_3;
    if (iVar7 == 0) {
      uVar3 = param_4 + 0xfU & 0xfffffff0;
      *(uint *)(param_2 + 0xc) = uVar3;
      *(uint *)(param_2 + 0x10) = uVar2;
      *(uint *)(param_2 + 0x14) = uVar3;
      iVar7 = uVar2 * uVar3;
      *param_3 = 0x10;
    }
    else {
      uVar2 = (iVar7 + param_4) - 1U & -iVar7;
      *(uint *)(param_2 + 0xc) = uVar2;
      *(uint *)(param_2 + 0x14) = uVar2;
      uVar3 = (param_5 + *param_3) - 1U & -*param_3;
      *(uint *)(param_2 + 0x10) = uVar3;
      iVar7 = uVar2 * uVar3;
    }
    iVar7 = iVar7 * 2;
    iVar9 = iVar7 + (iVar7 >> 2) * 2;
    lVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 8))(*(long *)(param_1 + 0x58),iVar9);
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4a60,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmAllocatePictureBuffer_ffffff80086f9e50,0x574,iVar9);
      return 0xffffffff;
    }
    *(long *)(param_2 + 0x50) = lVar4;
    *(long *)(param_2 + 0x58) = lVar4 + iVar7;
    *(undefined8 *)(param_2 + 0x60) = 0;
    *(int *)(param_2 + 0xec) = iVar9;
  }
  uVar5 = (**(code **)(*(long *)(param_1 + 0x58) + 0x20))(*(long *)(param_1 + 0x58),lVar4);
  lVar6 = *(long *)(param_2 + 0x58);
  *(ulong *)(param_2 + 0x90) = uVar5 & 0xffffffff;
joined_r0xffffff80084445d0:
  if (lVar6 == 0) {
    return 0;
  }
LAB_ffffff80084445d4:
  uVar5 = (**(code **)(*(long *)(param_1 + 0x58) + 0x20))(*(long *)(param_1 + 0x58),lVar6);
  *(ulong *)(param_2 + 0x98) = uVar5 & 0xffffffff;
  return 0;
}

