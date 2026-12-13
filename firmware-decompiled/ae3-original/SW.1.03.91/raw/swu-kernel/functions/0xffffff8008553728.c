// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_ffffff8008553728
// address: 0xffffff8008553728
// body: available
// range: 0xffffff8008553728-0xffffff80085538ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008553728
               (long param_1,long param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7,int param_8,uint param_9,undefined1 param_10)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  long lVar8;
  undefined4 local_48;
  uint uStack_44;
  int5 iStack_40;
  undefined1 local_3b [3];
  undefined4 local_38;
  undefined4 local_34;
  uint uStack_30;
  uint local_2c;
  undefined4 *local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x30);
  uVar6 = 0x14;
  lVar5 = *(long *)(param_2 + 0xc0);
  cVar7 = '\x05';
  local_38 = 0;
  uStack_10 = 0;
  local_28 = &local_48;
  local_20 = 0x14;
  local_8 = 0;
  if (param_7 != 0) {
    uVar6 = 0x20;
    uVar2 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
    uStack_30 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = (param_7 & 0xff00ff00) >> 8 | (param_7 & 0xff00ff) << 8;
    local_2c = uVar2 >> 0x10 | uVar2 << 0x10;
    local_20 = 0x20;
    local_34 = 0xa080101;
    cVar7 = '\b';
  }
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  uVar3 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_18 = (ulong)param_9;
  _iStack_40 = CONCAT35(0x10,(uint5)(byte)(cVar7 << 4) << 0x20);
  lVar1 = lVar5 + (ulong)*(ushort *)(param_2 + 0xb4);
  _iStack_40 = CONCAT26((ushort)((param_5 & 0xffff) << 8) | (ushort)(param_5 >> 8) & 0xff,_iStack_40
                       );
  _local_48 = CONCAT44(uVar2 >> 0x10 | uVar2 << 0x10,
                       CONCAT22(*(undefined2 *)(lVar5 + (ulong)*(ushort *)(param_2 + 0xb2)),
                                *(undefined2 *)(lVar5 + (ulong)*(ushort *)(param_2 + 0xb2) + 2)));
  _iStack_40 = CONCAT44(stack0xffffffffffffffc4,uVar3 >> 0x10 | uVar3 << 0x10);
  uVar4 = FUN_ffffff8008298e28(*(undefined4 *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 0xc),uVar6,6,0)
  ;
  local_18 = CONCAT44(uVar4,(undefined4)local_18);
  if (param_8 != 0) {
    uStack_10._4_4_ = param_8;
  }
  uStack_10 = CONCAT44(uStack_10._4_4_,8);
  local_8 = CONCAT71(local_8._1_7_,param_10);
  uVar4 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0 && param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x1c4);
  }
  local_8 = CONCAT44(uVar4,(undefined4)local_8);
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  lVar5 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  lVar1 = tpidr_el1;
  FUN_ffffff8008533818
            (*(undefined8 *)(*(long *)(lVar8 + 0x308) + lVar1),param_2,param_2 + 0x44,
             *(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),&local_28,
             local_20 & 0xffffffff);
  lVar1 = tpidr_el1;
  lVar5 = *(long *)(lVar8 + 0x180) + 0x58;
  *(long *)(lVar5 + lVar1) = *(long *)(lVar5 + lVar1) + 1;
  FUN_ffffff8008026538(0xffffff8008553874,0x200);
  return;
}

