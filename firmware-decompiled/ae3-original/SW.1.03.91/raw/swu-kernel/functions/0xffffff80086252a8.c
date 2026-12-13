// 功能：功能未能确认；函数体调用了 FUN_ffffff80085f44f0、FUN_ffffff8008623980。
// rea decompile_all
// name: FUN_ffffff80086252a8
// address: 0xffffff80086252a8
// body: available
// range: 0xffffff80086252a8-0xffffff80086252eb inclusive
// range: 0xffffff80086252f0-0xffffff8008625413 inclusive
// range: 0xffffff8008625418-0xffffff8008625443 inclusive
// range: 0xffffff8008625448-0xffffff8008625473 inclusive
// range: 0xffffff8008625478-0xffffff800862547f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086252a8(long *param_1,char param_2)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined1 uVar8;
  ushort uVar9;
  long lVar10;
  uint uVar11;
  undefined1 local_20;
  undefined1 auStack_1f [3];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined7 uStack_17;
  undefined1 local_10;
  undefined7 uStack_f;
  undefined1 local_8;
  undefined7 uStack_7;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  if (((uint)*(undefined8 *)(lVar7 + 0xf08) >> 0x17 & 1) == 0) {
    return;
  }
  local_20 = 0;
  auStack_1f[0] = 0;
  auStack_1f[1] = 0;
  auStack_1f[2] = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  local_10 = 0;
  uStack_f = 0;
  local_8 = 0;
  uStack_7 = 0;
  if (param_2 == '\0') {
    lVar10 = 0;
  }
  else {
    lVar10 = FUN_ffffff80085f44f0(lVar7,param_2);
    if (lVar10 == 0) {
      if (*(char *)(lVar7 + 0xf30) == '\0') {
        return;
      }
      uVar8 = 0;
      goto LAB_ffffff80086253c4;
    }
  }
  uVar4 = FUN_ffffff8008623980(lVar7,param_2);
  uVar1 = (uVar4 & 0xffffffff) >> 1;
  bVar2 = (byte)(((uint)uVar1 & 1) << 1);
  uVar11 = (uint)uVar4;
  if ((uVar11 >> 2 & 1) == 0) {
    if ((*(ulong *)(lVar7 + 0xf08) >> 0x20 & 1) == 0) goto LAB_ffffff8008625478;
    if (((uVar1 & 1) != 0) ||
       (((uVar11 >> 3 & 1) != 0 && (bVar2 = FUN_ffffff8008609e50(lVar7), bVar2 != 0))))
    goto LAB_ffffff8008625328;
    uVar9 = 0;
    puVar6 = (undefined4 *)auStack_1f;
  }
  else {
    bVar2 = bVar2 | 1;
    if ((*(ulong *)(lVar7 + 0xf08) >> 0x20 & 1) == 0) {
LAB_ffffff8008625478:
      bVar2 = bVar2 | 4;
    }
LAB_ffffff8008625328:
    auStack_1f[2] = bVar2;
    puVar6 = &uStack_1c;
    auStack_1f[0] = 2;
    auStack_1f[1] = 1;
    uVar9 = 3;
  }
  if (lVar10 != 0) {
    lVar5 = FUN_ffffff8008270300(puVar6,lVar10 + 0x20,*(undefined2 *)(lVar10 + 0x1e));
    puVar6 = (undefined4 *)(lVar5 + (ulong)*(ushort *)(lVar10 + 0x1e));
    uVar9 = uVar9 + *(ushort *)(lVar10 + 0x1e) & 0xff;
  }
  if ((*(char *)(lVar7 + 0xf10) != '\x7f') && ((uVar11 >> 4 & 1) != 0)) {
    *(undefined1 *)puVar6 = 2;
    *(undefined1 *)((long)puVar6 + 1) = 10;
    uVar9 = uVar9 + 3 & 0xff;
    *(undefined1 *)((long)puVar6 + 2) = *(undefined1 *)(lVar7 + 0xf10);
  }
  uVar8 = (undefined1)uVar9;
  if ((*(byte *)(lVar7 + 0xf30) == uVar9) &&
     (iVar3 = FUN_ffffff8008270110(auStack_1f,lVar7 + 0xf11,uVar8), iVar3 == 0)) {
    return;
  }
LAB_ffffff80086253c4:
  local_20 = uVar8;
  *(ulong *)(lVar7 + 0xf21) = CONCAT17(local_8,uStack_f);
  *(ulong *)(lVar7 + 0xf28) = CONCAT71(uStack_7,local_8);
  *(ulong *)(lVar7 + 0xf11) =
       CONCAT17(uStack_18,
                CONCAT43(uStack_1c,CONCAT12(auStack_1f[2],CONCAT11(auStack_1f[1],auStack_1f[0]))));
  *(ulong *)(lVar7 + 0xf19) = CONCAT17(local_10,uStack_17);
  *(undefined1 *)(lVar7 + 0xf30) = local_20;
  FUN_ffffff8008624640(param_1,0x2008,0x20,&local_20,0);
  return;
}

