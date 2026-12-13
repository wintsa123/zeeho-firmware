// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085d99b8
// address: 0xffffff80085d99b8
// body: available
// range: 0xffffff80085d99b8-0xffffff80085d9b03 inclusive
// range: 0xffffff80085d9b08-0xffffff80085d9b53 inclusive
// range: 0xffffff80085d9b58-0xffffff80085d9b93 inclusive
// range: 0xffffff80085d9b98-0xffffff80085d9bd3 inclusive
// range: 0xffffff80085d9bd8-0xffffff80085d9be3 inclusive
// range: 0xffffff80085d9be8-0xffffff80085d9c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085d99b8(long param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_50 = 0;
  lVar12 = *(long *)(param_2 + 0x18);
  local_40 = 0;
  uStack_38 = 0;
  lVar13 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  uStack_8 = 0;
  if (lVar12 == 0) {
    uVar11 = *(uint *)(param_2 + 0xa4);
    uVar8 = 0;
  }
  else {
    uVar11 = *(uint *)(param_2 + 0xa4);
    uVar8 = *(uint *)(lVar12 + 0x1c4);
    local_50 = (ulong)*(uint *)(lVar12 + 0x14);
  }
  local_48 = (ulong)uVar11;
  local_30 = (ulong)uVar8 << 0x20;
  local_28 = *(undefined8 *)(lVar13 + 0x18);
  local_20 = *(undefined8 *)(lVar13 + 0x20);
  local_18 = *(undefined8 *)(lVar13 + 8);
  local_10 = *(undefined8 *)(lVar13 + 0x10);
  uVar9 = FUN_ffffff80085b2a80(param_1,lVar12,&local_50,0);
  sVar3 = *(short *)(uVar9 + 100);
  if ((int)sVar3 != 0) {
    lVar13 = *(long *)(uVar9 + 0x158);
    if (lVar13 != 0) {
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar12 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar13 + 0x1f0) + 0x78 + lVar12);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar7 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar13 = tpidr_el1;
    plVar1 = (long *)(*(long *)(param_1 + 0x1d0) + 0x78 + lVar13);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar7 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff80084ec600(uVar9);
    return (ulong)(uint)(int)sVar3;
  }
  uVar10 = *(ulong *)(param_2 + 0x58);
  if ((uVar10 != 0) && ((uVar10 & 1) == 0)) {
    FUN_ffffff80084ec600(uVar10 & 0xfffffffffffffffe);
  }
  *(ulong *)(param_2 + 0x58) = uVar9;
  if ((*(ushort *)(param_2 + 0x38) & 1) == 0) {
    iVar7 = FUN_ffffff800858dcf8(param_2,&local_50,10,0);
    if (iVar7 != 0) {
      uVar11 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
      uVar8 = (uint)*(ushort *)
                     (*(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x18) + 0x246);
      if (uVar8 <= uVar11) {
        return 0;
      }
      goto LAB_ffffff80085d9b68;
    }
    *(undefined8 *)(param_2 + 0x58) = 0;
    uVar9 = FUN_ffffff80085912e0(param_1,uVar9,&local_50,*(undefined8 *)(param_2 + 0x18),0);
    if (0xfffffffffffff000 < uVar9) {
      return uVar9;
    }
    *(ulong *)(param_2 + 0x58) = uVar9;
  }
  uVar11 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
  uVar2 = *(ushort *)(*(long *)((uVar9 & 0xfffffffffffffffe) + 0x18) + 0x246);
  uVar8 = (uint)uVar2;
  if (uVar2 <= uVar11) {
    return 0;
  }
LAB_ffffff80085d9b68:
  iVar7 = FUN_ffffff80084ccbc8(param_2,(uVar8 + 0xf) - uVar11 & 0xfffffff0,0,0x2080020);
  if (iVar7 == 0) {
    return 0;
  }
  return 0xfffffff4;
}

