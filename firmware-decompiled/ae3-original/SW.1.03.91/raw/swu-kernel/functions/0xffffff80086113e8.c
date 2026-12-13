// 功能：功能未能确认；可见将 param_4 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80086113e8
// address: 0xffffff80086113e8
// body: available
// range: 0xffffff80086113e8-0xffffff8008611563 inclusive
// range: 0xffffff8008611568-0xffffff8008611603 inclusive
// range: 0xffffff8008611608-0xffffff8008611613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086113e8
               (long *param_1,undefined1 param_2,undefined1 param_3,ushort param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  short *psVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 2);
  if (7 < uVar2) {
    uVar1 = param_4 + 8;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    lVar4 = FUN_ffffff80084cc840(uVar2 + 8,0x24000c0,0,0xffffffff);
    if (lVar4 != 0) {
      *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + 8;
      *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + 8;
      psVar5 = (short *)FUN_ffffff80084cdec8(lVar4,4);
      *psVar5 = param_4 + 4;
      if (*(char *)(*param_1 + 0x35) == -0x80) {
        psVar5[1] = 5;
      }
      else {
        psVar5[1] = 1;
      }
      puVar6 = (undefined1 *)FUN_ffffff80084cdec8(lVar4,4);
      *puVar6 = param_3;
      puVar6[1] = param_2;
      *(ushort *)(puVar6 + 2) = param_4;
      lVar10 = param_5;
      if (param_4 != 0) {
        uVar7 = FUN_ffffff80084cdec8(lVar4);
        lVar10 = param_5 + (int)(uVar2 - 8);
        FUN_ffffff8008270300(uVar7,param_5,(long)(int)(uVar2 - 8));
      }
      uVar1 = uVar1 - *(int *)(lVar4 + 0x78);
      plVar9 = (long *)(*(long *)(lVar4 + 0xc0) + (ulong)*(uint *)(lVar4 + 0xbc) + 8);
      while( true ) {
        if (uVar1 == 0) {
          if ((*(byte *)(*(long *)(*param_1 + 0x540) + 0x26c) >> 6 & 1) == 0) {
            cVar3 = *(char *)(*param_1 + 0x35);
            *(undefined1 *)(lVar4 + 0x29) = 1;
            *(undefined4 *)(lVar4 + 0x90) = 7;
            FUN_ffffff80085f52e8(param_1[1],lVar4,(ulong)(cVar3 != -0x80) << 1);
          }
          else {
            *(undefined1 *)(lVar4 + 0x29) = 1;
            *(undefined4 *)(lVar4 + 0x90) = 7;
            FUN_ffffff80085f52e8(param_1[1],lVar4,0);
          }
          return;
        }
        uVar2 = *(uint *)(param_1 + 2);
        if (uVar1 < *(uint *)(param_1 + 2)) {
          uVar2 = uVar1;
        }
        lVar8 = FUN_ffffff80084cc840(uVar2 + 8,0x24000c0,0,0xffffffff);
        if (lVar8 == 0) break;
        *(int *)(lVar8 + 0xb8) = *(int *)(lVar8 + 0xb8) + 8;
        *(long *)(lVar8 + 200) = *(long *)(lVar8 + 200) + 8;
        *plVar9 = lVar8;
        uVar7 = FUN_ffffff80084cdec8(lVar8,uVar2);
        FUN_ffffff8008270300(uVar7,lVar10,(long)(int)uVar2);
        plVar9 = (long *)*plVar9;
        uVar1 = uVar1 - uVar2;
        lVar10 = lVar10 + (int)uVar2;
      }
      *plVar9 = 0;
      FUN_ffffff80084c9b70(lVar4);
    }
  }
  return;
}

