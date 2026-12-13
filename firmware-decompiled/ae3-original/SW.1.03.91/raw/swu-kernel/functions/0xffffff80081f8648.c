// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081f8648
// address: 0xffffff80081f8648
// body: available
// range: 0xffffff80081f8648-0xffffff80081f8823 inclusive
// range: 0xffffff80081f8828-0xffffff80081f88cb inclusive
// range: 0xffffff80081f88d0-0xffffff80081f88db inclusive
// range: 0xffffff80081f88e0-0xffffff80081f88eb inclusive
// range: 0xffffff80081f88f0-0xffffff80081f8913 inclusive
// range: 0xffffff80081f8918-0xffffff80081f8923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081f8648(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  lVar12 = *(long *)(*(long *)(param_1 + 0xa0) + 0x20);
  lVar13 = *(long *)(*(long *)(lVar12 + 0x28) + 0x458);
  if (*(uint *)(*(long *)(lVar12 + 0x28) + 0x468) < 1000000000) {
    auVar14 = FUN_ffffff800808f6a8();
    bVar3 = *(byte *)(lVar13 + 0x9a0);
  }
  else {
    uVar10 = FUN_ffffff80080996d0();
    bVar3 = *(byte *)(lVar13 + 0x9a0);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar10;
  }
  if ((bVar3 & 3) == 0) {
    local_30 = 4;
    local_20 = 0;
    uStack_28 = 0;
  }
  else {
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 4;
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_vm_page_mkwrite_ffffff80086b8b10,0x5e3,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    bVar3 = *(byte *)(lVar13 + 0x9a0);
  }
  if ((bVar3 >> 2 & 1) == 0) {
    if ((((auVar14._0_8_ == *(long *)(lVar12 + 0x60)) && (*(long *)(lVar12 + 0x68) == auVar14._8_8_)
         ) && (auVar14._0_8_ == *(long *)(lVar12 + 0x70))) &&
       (auVar14._8_8_ == *(long *)(lVar12 + 0x78))) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
      local_30 = local_30 & 0xffffffffff0fffff | 0x100000;
    }
    uVar9 = FUN_ffffff800820d638(lVar13,&local_30);
    if ((int)uVar9 == 0) {
      puVar2 = puVar11;
      if ((puVar11[4] & 1) != 0) {
        puVar2 = (undefined8 *)(puVar11[4] - 1);
      }
      iVar8 = FUN_ffffff800826f530(uVar9,puVar2);
      if (iVar8 != 0) {
        FUN_ffffff80080fe6a0(puVar11);
      }
      if ((puVar11[1] == *(long *)(lVar12 + 0x30)) &&
         (puVar11[2] * 0x1000 <= *(long *)(lVar12 + 0x48))) {
        if (((uint)*puVar11 >> 0xd & 1) == 0) {
          if (((uint)*puVar11 >> 10 & 1) == 0) {
            FUN_ffffff800820e0d8(lVar13);
          }
          FUN_ffffff800826f480(0xd,puVar11);
          plVar1 = (long *)(lVar13 + 0x9a8);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *plVar1 = *plVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          FUN_ffffff800810d350(puVar11);
        }
        else {
          local_8 = 0;
          uStack_10 = 0;
          local_18 = 6;
          FUN_ffffff800820dbc0(lVar13);
        }
        if (bVar7) {
          FUN_ffffff8008681820(lVar12 + 0x248);
          if (*(uint *)(*(long *)(lVar12 + 0x28) + 0x468) < 1000000000) {
            auVar15 = FUN_ffffff800808f6a8();
          }
          else {
            uVar10 = FUN_ffffff80080996d0();
            auVar15._8_8_ = 0;
            auVar15._0_8_ = uVar10;
          }
          *(undefined1 (*) [16])(lVar12 + 0x70) = auVar15;
          bVar3 = *(byte *)(lVar12 + 0x244);
          *(undefined8 *)(lVar12 + 0x60) = *(undefined8 *)(lVar12 + 0x70);
          *(undefined8 *)(lVar12 + 0x68) = *(undefined8 *)(lVar12 + 0x78);
          FUN_ffffff800818ccc0(lVar12);
          FUN_ffffff8008681908(lVar12 + 0x248);
          if ((bVar3 & 1) != 0) {
            FUN_ffffff800820e178(lVar13,lVar12);
          }
        }
        FUN_ffffff800810c308(puVar11);
        return 0x200;
      }
      FUN_ffffff80080fe170(puVar11);
      FUN_ffffff800820dbc0(lVar13,&local_30);
    }
    else if ((int)uVar9 == -0x1c) {
      FUN_ffffff8008223a40
                (lVar13,s_out_of_space_for_mmapped_file__i_ffffff800879d790,
                 *(undefined8 *)(lVar12 + 0x38));
      return 2;
    }
  }
  return 2;
}

