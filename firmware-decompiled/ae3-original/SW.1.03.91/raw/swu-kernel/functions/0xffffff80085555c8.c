// 功能：功能未能确认；检查 local_c 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085555c8
// address: 0xffffff80085555c8
// body: available
// range: 0xffffff80085555c8-0xffffff800855567b inclusive
// range: 0xffffff8008555680-0xffffff80085556cb inclusive
// range: 0xffffff80085556d0-0xffffff80085558e3 inclusive
// range: 0xffffff80085558e8-0xffffff800855595b inclusive
// range: 0xffffff8008555960-0xffffff80085559cb inclusive
// range: 0xffffff80085559d0-0xffffff80085559db inclusive
// range: 0xffffff80085559e0-0xffffff8008555aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085555c8(long param_1,long param_2,long param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  undefined1 local_21;
  long local_20;
  int local_18;
  int local_14;
  byte local_c;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
  local_c = local_c & 0xfe;
  uVar2 = *(uint *)(lVar10 + 0xc);
  uVar12 = uVar2 & 0x1600;
  if ((5 < *(byte *)(lVar10 + 0xc) >> 4) &&
     (FUN_ffffff80085441f0(param_2,&local_20,0,0), (local_c & 1) != 0)) {
    local_18 = *(int *)(param_3 + 0x94);
    local_20 = FUN_ffffff80080996d0();
    local_20 = local_20 - (ulong)(uint)(1 << (ulong)(*(byte *)(param_3 + 0x93) >> 1 & 0x1f));
    if (local_18 - local_14 < 1) goto LAB_ffffff800855562c;
    bVar4 = *(byte *)(lVar10 + 0xd);
    uVar9 = FUN_ffffff80080996d0();
    if (((local_20 + 0x1fa400U <= uVar9) || (local_18 == 0)) ||
       (((bVar4 >> 2 & 1) != 0 && (uVar9 = FUN_ffffff80080996d0(), local_20 + 0x3cU <= uVar9))))
    goto LAB_ffffff800855562c;
    if ((param_4 == '\0' && (((ulong)uVar2 ^ 0x1000) >> 0xc & 1) == 0) &&
       (*(int *)(param_2 + 0x38) != *(int *)(param_3 + 0x11c) + 1)) {
      return param_1;
    }
    if (((uVar2 >> 10 & 1) != 0) ||
       (cVar7 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6c,param_3 + 0x120),
       cVar7 != '\0')) goto LAB_ffffff80085557a0;
    bVar6 = true;
LAB_ffffff8008555784:
    (**(code **)(*(long *)(param_3 + 200) + 0x20))(param_1,param_2,param_3);
    if (!bVar6) {
      return 0;
    }
LAB_ffffff80085557a0:
    lVar5 = tpidr_el1;
    lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x80;
    *(long *)(lVar5 + lVar10) = *(long *)(lVar5 + lVar10) + 1;
    return 0;
  }
LAB_ffffff800855562c:
  iVar8 = *(int *)(param_2 + 0x28);
  iVar11 = *(int *)(param_3 + 0x118);
  if ((iVar8 == *(int *)(param_3 + 0x118)) && (iVar11 = iVar8, uVar12 == 0x200)) {
    cVar7 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6c,param_3 + 0x120);
    if (cVar7 != '\0') {
      return 0;
    }
    iVar8 = FUN_ffffff8008538608(param_1,param_3);
    if (iVar8 != 0) {
      return 0;
    }
    uVar12 = 0xfa << (ulong)(*(byte *)(param_3 + 0x93) >> 1 & 0x1f);
    if (30000 < uVar12) {
      uVar12 = 30000;
    }
    if (param_4 == '\0') {
      FUN_ffffff8008092320(param_3 + 0x98);
      return 0;
    }
    *(ulong *)(param_3 + 0xa8) = (ulong)uVar12 + DAT_ffffff80089b6a80;
    return 0;
  }
  if ((param_4 == '\0' && (((ulong)uVar2 ^ 0x1000) >> 0xc & 1) == 0) &&
     (*(int *)(param_2 + 0x38) != *(int *)(param_3 + 0x11c) + 1)) {
    return param_1;
  }
  iVar3 = *(int *)(param_3 + 0x124);
  if (iVar8 == iVar3) {
    if ((local_c & 1) == 0) goto LAB_ffffff8008555880;
  }
  else {
    iVar1 = iVar3 + *(int *)(param_3 + 0x7c);
    if (((-1 < iVar3 - *(int *)(param_2 + 0x2c)) || (-1 < iVar8 - iVar1)) &&
       (iVar8 != iVar1 || iVar8 != *(int *)(param_2 + 0x2c))) {
      if ((uVar2 >> 10 & 1) != 0) {
        return 0;
      }
      bVar6 = false;
      cVar7 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6c,param_3 + 0x120);
      if (cVar7 != '\0') {
        return 0;
      }
      goto LAB_ffffff8008555784;
    }
    if (((local_c & 1) == 0) || (iVar3 - iVar8 < 0)) goto LAB_ffffff8008555880;
  }
  *(int *)(param_3 + 0x94) = local_14;
  iVar8 = *(int *)(param_2 + 0x28);
LAB_ffffff8008555880:
  if (iVar8 == iVar11) {
    uVar12 = uVar2 & 0x1400;
  }
  if ((uVar12 & 0x600) == 0) {
    if (uVar12 >> 0xc == 0) {
      return 0;
    }
    if (param_4 != '\0') {
      return param_1;
    }
    if ((*(byte *)(param_3 + 0x93) >> 1 < *(byte *)(param_1 + 0x364)) &&
       (*(int *)(param_2 + 0x2c) == iVar11 + 1)) {
      lVar5 = tpidr_el1;
      *(byte *)(param_3 + 0xe9) = *(byte *)(param_3 + 0xe9) | 0x10;
      lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x270;
      *(long *)(lVar10 + lVar5) = *(long *)(lVar10 + lVar5) + 1;
      return 0;
    }
    lVar10 = (**(code **)(*(long *)(param_1 + 0x428) + 0x28))
                       (param_1,param_2,param_3,0,param_3,&local_21);
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x84) != *(int *)(param_2 + 0x98)) {
        *(int *)(lVar10 + 0x84) = *(int *)(param_2 + 0x98);
      }
      FUN_ffffff8008547228(lVar10,param_3);
      lVar10 = FUN_ffffff800853a428(param_1,lVar10,param_3,local_21);
      return lVar10;
    }
    if (DAT_ffffff80089c2ca0 == 0) {
      *(byte *)(param_3 + 0xe9) = *(byte *)(param_3 + 0xe9) | 0x10;
      return 0;
    }
    if ((uVar12 >> 10 & 1) == 0) {
      (**(code **)(*(long *)(param_3 + 200) + 0x28))(param_1,param_2);
    }
  }
  else {
    lVar5 = tpidr_el1;
    lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x38;
    *(long *)(lVar10 + lVar5) = *(long *)(lVar10 + lVar5) + 1;
    if ((uVar12 >> 10 & 1) == 0) {
      (**(code **)(*(long *)(param_3 + 200) + 0x28))(param_1,param_2);
      if (param_4 != '\0') {
        return 0;
      }
    }
    else if (param_4 != '\0') {
      FUN_ffffff80084c8d48(param_1,param_3,1);
      FUN_ffffff8008547458(param_1);
      return 0;
    }
  }
  FUN_ffffff8008539fc8(param_1,param_3);
  lVar5 = tpidr_el1;
  lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x20;
  *(long *)(lVar10 + lVar5) = *(long *)(lVar10 + lVar5) + 1;
  return 0;
}

