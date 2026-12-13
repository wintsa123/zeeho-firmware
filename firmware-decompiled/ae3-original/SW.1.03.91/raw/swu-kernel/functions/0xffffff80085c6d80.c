// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c6d80
// address: 0xffffff80085c6d80
// body: available
// range: 0xffffff80085c6d80-0xffffff80085c7093 inclusive
// range: 0xffffff80085c7098-0xffffff80085c70a3 inclusive
// range: 0xffffff80085c70a8-0xffffff80085c70eb inclusive
// range: 0xffffff80085c70f0-0xffffff80085c70fb inclusive
// range: 0xffffff80085c7100-0xffffff80085c711b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c6d80(long param_1)

{
  long *plVar1;
  ushort uVar2;
  undefined2 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  undefined1 local_64;
  short local_60;
  ushort local_5e;
  byte local_5c;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar9 = 0;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xc0);
  lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (*(int *)(lVar11 + 0x6e0) != 0) {
    uVar9 = *(undefined4 *)(param_1 + 0xa4);
  }
  uVar7 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  local_78 = 0;
  lVar10 = lVar8 + (ulong)*(ushort *)(param_1 + 0xb4);
  if (((int)*(uint *)(uVar7 + 0x114) < 0) ||
     ((*(int *)(lVar11 + 0x6d8) != 0 &&
      (((*(uint *)(uVar7 + 0x114) >> 0x14 & 1) != 0 ||
       ((*(int *)(uVar7 + 0x110) != 0x80 &&
        (*(long *)(uVar7 + 0x100) == *(long *)(lVar10 + 0x18) &&
         *(long *)(uVar7 + 0x108) == *(long *)(lVar10 + 0x20))))))))) {
    local_18 = 0;
    local_10 = 0;
    local_28 = *(undefined8 *)(lVar10 + 8);
    local_20 = *(undefined8 *)(lVar10 + 0x10);
    local_88._1_7_ =
         (undefined7)((ulong)*(undefined8 *)(lVar8 + (ulong)*(ushort *)(param_1 + 0xb2)) >> 8);
    local_88 = CONCAT71(local_88._1_7_,0x81);
    if ((undefined8 *)(lVar10 + 0x18) != (undefined8 *)0x0) {
      local_18 = *(undefined8 *)(lVar10 + 0x18);
      local_10 = *(undefined8 *)(lVar10 + 0x20);
    }
  }
  else {
    local_18 = 0;
    local_10 = 0;
    local_88._1_7_ =
         (undefined7)((ulong)*(undefined8 *)(lVar8 + (ulong)*(ushort *)(param_1 + 0xb2)) >> 8);
    local_88 = CONCAT71(local_88._1_7_,0x81);
    local_28 = *(undefined8 *)(lVar10 + 8);
    local_20 = *(undefined8 *)(lVar10 + 0x10);
  }
  local_30 = 0;
  uStack_38 = 0;
  local_40 = 0;
  lVar8 = sp_el0;
  uStack_8 = 0x8100000000;
  local_50 = (ulong)*(uint *)(*(long *)(param_1 + 0x20) + 0x128);
  local_48 = CONCAT44(0x3a0000,uVar9);
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 0x200;
  lVar8 = tpidr_el1;
  lVar8 = *(long *)(*(long *)(lVar11 + 0xb18) + (long)*(int *)(&DAT_ffffff8008978018 + lVar8) * 8);
  iVar6 = FUN_ffffff8008684498(lVar8 + 0x88);
  if (iVar6 == 0) {
    FUN_ffffff8008026538(0xffffff80085c70a8,0x200);
    return;
  }
  if (lVar8 == 0) {
    return;
  }
  *(undefined4 *)(lVar8 + 0x1c0) = uVar9;
  lVar10 = 0;
  if ((1 << (ulong)(*(byte *)(lVar8 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar10 = *(long *)(lVar8 + 0x2a8);
  }
  if ((int)local_50 == 0) {
    if ((char)local_28 != -1) {
      local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar10 + 0x3c));
      iVar6 = FUN_ffffff80085a2a30(lVar11,lVar8,&local_80,&local_50);
      goto joined_r0xffffff80085c6f80;
    }
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar10 + 0x40));
  }
  iVar6 = FUN_ffffff80085a2a30(lVar11,lVar8,&local_80,&local_50);
joined_r0xffffff80085c6f80:
  if ((iVar6 == 0) &&
     (local_80 = FUN_ffffff80085912e0(lVar11,local_80,&local_50,lVar8,0),
     local_80 < 0xfffffffffffff001)) {
    local_64 = 0x81;
    lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
    local_68 = 0;
    if ((char)local_28 == -1) {
      uVar2 = *(ushort *)(lVar10 + 0x3a);
    }
    else {
      uVar2 = *(ushort *)(lVar10 + 0x38);
    }
    local_70 = param_1;
    if ((int)((long)((ulong)uVar2 << 0x30) >> 0x37) < 0) {
      local_60 = FUN_ffffff80085def88();
      uVar3 = *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
    }
    else {
      local_60 = (short)uVar2 >> 7;
      uVar3 = *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
    }
    local_5c = *(byte *)(lVar10 + 0x47) >> 2 & 1;
    local_5e = (ushort)(CONCAT21(uVar3,(char)((ushort)uVar3 >> 8)) >> 4) & 0xff;
    local_58 = 0;
    iVar6 = FUN_ffffff80085a3c78
                      (lVar8,FUN_ffffff80085c5e30,&local_70,*(int *)(param_1 + 0x78) + 8,8,&local_60
                       ,&local_50,local_80,0x40,&local_78);
    if (iVar6 == 0) {
      FUN_ffffff80085c63e8(lVar8,&local_50,&local_88,*(int *)(param_1 + 0x78) + 8);
    }
    else {
      if (lVar12 != 0) {
        plVar1 = (long *)(*(long *)(lVar12 + 0x1f8) + 0x20);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *plVar1 = *plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      lVar10 = tpidr_el1;
      lVar11 = *(long *)(lVar11 + 0x1d8) + 0x20;
      *(long *)(lVar11 + lVar10) = *(long *)(lVar11 + lVar10) + 1;
      FUN_ffffff80085a3fb8(lVar8);
    }
    FUN_ffffff80084ec600(local_80);
  }
  FUN_ffffff80086842b0(lVar8 + 0x88);
  return;
}

