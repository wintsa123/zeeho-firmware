// 功能：功能未能确认；函数体调用了 FUN_ffffff8008111380、FUN_ffffff8008683ba8。
// rea decompile_all
// name: FUN_ffffff8008117644
// address: 0xffffff8008117644
// body: available
// range: 0xffffff8008117644-0xffffff8008117647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008117644(undefined8 param_1,long param_2,long param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong ****ppppuVar6;
  ulong ***pppuVar7;
  ulong ***pppuVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong ****ppppuVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong ****ppppuVar16;
  long lVar17;
  long lStack_40;
  undefined8 uStack_38;
  ulong ****ppppuStack_30;
  ulong ****ppppuStack_28;
  ulong ****ppppuStack_20;
  ulong ****ppppuStack_18;
  ulong ****ppppuStack_10;
  ulong ****ppppuStack_8;
  
  FUN_ffffff8008014090();
  ppppuStack_20 = (ulong ****)&ppppuStack_20;
  bVar1 = param_4 - 2U < 2;
  ppppuStack_30 = (ulong ****)&ppppuStack_30;
  ppppuStack_28 = (ulong ****)&ppppuStack_30;
  ppppuStack_18 = ppppuStack_20;
  ppppuStack_10 = (ulong ****)&ppppuStack_10;
  ppppuStack_8 = (ulong ****)&ppppuStack_10;
  FUN_ffffff8008111380();
  lVar3 = param_2 + -0x1488;
  lVar15 = param_2 + -8;
  uVar9 = (uint)((*(byte *)(param_3 + 0x28) & 2) == 0) << 1;
  uVar10 = uVar9 | 1;
  uVar5 = uVar10;
  if ((*(byte *)(param_3 + 0x28) & 1) != 0) {
    uVar5 = uVar9;
  }
  FUN_ffffff8008683ba8(lVar15,uVar10);
  lVar17 = 0;
  lVar14 = FUN_ffffff8008115648
                     (param_1,param_2,&ppppuStack_30,&lStack_40,param_3 + 0xc,param_3 + 0x24,uVar5,
                      param_4);
  cVar2 = bVar1 + '\x05';
  FUN_ffffff800811fc40(lVar3,cVar2,lVar14);
  lVar4 = param_2 + (ulong)bVar1 * 8;
  *(long *)(lVar4 + 0x60) = *(long *)(lVar4 + 0x60) + lVar14;
  FUN_ffffff800811fc40(lVar3,7,lStack_40);
  lVar11 = tpidr_el1;
  *(long *)(&DAT_ffffff8008981088 + lVar11) = *(long *)(&DAT_ffffff8008981088 + lVar11) + lStack_40;
  FUN_ffffff8008684060(lVar15);
joined_r0xffffff80081177a4:
  do {
    while( true ) {
      ppppuVar12 = ppppuStack_28;
      ppppuStack_28 = ppppuVar12;
      if (&ppppuStack_30 == (ulong *****)ppppuStack_30) {
        FUN_ffffff8008683ba8(lVar15);
        *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + lVar17;
        FUN_ffffff8008114000(param_2,&ppppuStack_20,&ppppuStack_30,param_4);
        FUN_ffffff8008114000(param_2,&ppppuStack_10,&ppppuStack_30,param_4 + -1);
        FUN_ffffff800811fc40(lVar3,cVar2,-lVar14);
        FUN_ffffff8008684060(lVar15);
        FUN_ffffff8008107b78(&ppppuStack_30,1);
        return;
      }
      ppppuVar16 = ppppuVar12 + -4;
      pppuVar7 = *ppppuVar12;
      pppuVar8 = ppppuVar12[1];
      pppuVar7[1] = (ulong **)pppuVar8;
      *pppuVar8 = (ulong **)pppuVar7;
      *ppppuVar12 = (ulong ***)&DAT_dead000000000100;
      ppppuVar12[1] = (ulong ***)&DAT_dead000000000200;
      iVar13 = FUN_ffffff8008115e90(ppppuVar16);
      if (iVar13 != 0) break;
      FUN_ffffff8008115ef8(ppppuVar16);
    }
    if ((_DAT_ffffff8008ab7d78 != 0) && (((ulong)ppppuVar12[-4] & 0x6000) != 0)) {
      ppppuVar6 = ppppuVar16;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar6 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      iVar13 = FUN_ffffff800826f530(0,ppppuVar6);
      if (iVar13 == 0) {
        if (((ulong)ppppuVar12[-4] & 0x6000) != 0) {
          FUN_ffffff8008100e20(ppppuVar16,0);
        }
        FUN_ffffff80080fe170(ppppuVar16);
      }
    }
    iVar13 = FUN_ffffff800813dfe8(ppppuVar16,0,*(undefined8 *)(param_3 + 0x18),&uStack_38);
    if ((iVar13 != 0) && (lVar17 = lVar17 + 1, ((uint)uStack_38 >> 2 & 1) != 0)) {
      ppppuVar6 = ppppuVar16;
      if (((ulong)*ppppuVar12 & 1) != 0) {
        ppppuVar6 = (ulong ****)((long)*ppppuVar12 + -1);
      }
      if (((uint)*ppppuVar6 >> 0x14 & 1) == 0) {
        ppppuStack_20[1] = (ulong ***)ppppuVar12;
        *ppppuVar12 = (ulong ***)ppppuStack_20;
        ppppuStack_20 = ppppuVar12;
        ppppuVar12[1] = (ulong ***)&ppppuStack_20;
        goto joined_r0xffffff80081177a4;
      }
    }
    ppppuVar6 = ppppuVar16;
    if (((ulong)*ppppuVar12 & 1) != 0) {
      ppppuVar6 = (ulong ****)((long)*ppppuVar12 + -1);
    }
    FUN_ffffff800826f450(6,ppppuVar6);
    if (((ulong)*ppppuVar12 & 1) != 0) {
      ppppuVar16 = (ulong ****)((long)*ppppuVar12 + -1);
    }
    FUN_ffffff800826f480(7,ppppuVar16);
    ppppuStack_10[1] = (ulong ***)ppppuVar12;
    *ppppuVar12 = (ulong ***)ppppuStack_10;
    ppppuVar12[1] = (ulong ***)&ppppuStack_10;
    ppppuStack_10 = ppppuVar12;
  } while( true );
}

