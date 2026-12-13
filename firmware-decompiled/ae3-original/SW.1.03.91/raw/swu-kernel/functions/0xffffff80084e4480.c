// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084e4480
// address: 0xffffff80084e4480
// body: available
// range: 0xffffff80084e4480-0xffffff80084e451b inclusive
// range: 0xffffff80084e4520-0xffffff80084e4693 inclusive
// range: 0xffffff80084e4698-0xffffff80084e475b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80084e4480(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 uVar10;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x481);
    FUN_ffffff8008271810();
    lVar9 = param_1[0x93];
  }
  else {
    lVar9 = param_1[0x93];
  }
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e4728);
    (*pcVar2)();
  }
  if ((*(uint *)(param_1 + 0x46) & 1) == 0) {
    _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
    DataMemoryBarrier(2,2);
    uVar6 = FUN_ffffff8008270a20(param_2,param_1,0x10);
    if ((int)uVar6 == 0) {
      DataMemoryBarrier(2,2);
      _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
    }
    else {
      local_10 = *param_1;
      uStack_8 = param_1[1];
      uVar6 = FUN_ffffff80084dfe98(lVar9,param_1,param_2);
      if ((int)uVar6 < 0) {
        DataMemoryBarrier(2,2);
        _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
      }
      else {
        if (((char)local_10 != '\0') && (lVar8 = FUN_ffffff8008270800(&local_10,0x25), lVar8 == 0))
        {
          FUN_ffffff80084df068(param_1,s_renamed_from__s_ffffff80087e3e90,&local_10);
        }
        uVar10 = *(undefined1 *)((long)param_1 + 0x27c);
        *(undefined1 *)((long)param_1 + 0x27c) = 4;
        uVar6 = uVar6 & 0xffffffff;
        while( true ) {
          uVar7 = FUN_ffffff80083707b8(param_1 + 0x97,param_1);
          if ((int)uVar7 != 0) {
            *(undefined1 *)((long)param_1 + 0x27c) = uVar10;
            *param_1 = local_10;
            param_1[1] = uStack_8;
            DataMemoryBarrier(2,2);
            _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
            return uVar7;
          }
          DataMemoryBarrier(2,2);
          _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
          FUN_ffffff80084e4398(param_1,&local_10);
          FUN_ffffff8008683f60(0xffffff8008ad6708);
          lVar8 = param_1[2];
          plVar1 = (long *)param_1[3];
          *plVar1 = lVar8;
          if (lVar8 != 0) {
            *(long **)(lVar8 + 8) = plVar1;
          }
          param_1[3] = &DAT_dead000000000200;
          FUN_ffffff8008684338(0xffffff8008ad6708);
          FUN_ffffff800808a600();
          FUN_ffffff8008683f60(0xffffff8008ad6708);
          uVar4 = FUN_ffffff8008270c30(param_1,0x10);
          iVar3 = FUN_ffffff8008166520(lVar9,param_1,uVar4);
          uVar7 = (ulong)((uint)(iVar3 * 0x61c88647) >> 0x18);
          plVar1 = (long *)(*(long *)(lVar9 + 0x130) + uVar7 * 8);
          lVar8 = *(long *)(*(long *)(lVar9 + 0x130) + uVar7 * 8);
          param_1[2] = lVar8;
          param_1[3] = plVar1;
          *plVar1 = (long)(param_1 + 2);
          if (lVar8 != 0) {
            *(undefined8 **)(lVar8 + 8) = param_1 + 2;
          }
          FUN_ffffff8008684338(0xffffff8008ad6708);
          uVar5 = FUN_ffffff80084dab10(10,param_1,auStack_18);
          if ((int)(uVar5 & 0xffff7fff) < 2) {
            return uVar6;
          }
          if ((int)uVar6 < 0) break;
          _DAT_ffffff8008ad6738 = _DAT_ffffff8008ad6738 + 1;
          DataMemoryBarrier(2,2);
          *param_1 = local_10;
          param_1[1] = uStack_8;
          local_10 = *param_2;
          uStack_8 = param_2[1];
          *(undefined1 *)((long)param_1 + 0x27c) = uVar10;
          uVar10 = 4;
          uVar6 = (ulong)(1 - (uVar5 & 0xffff7fff));
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087e3ea8,param_1);
      }
    }
  }
  else {
    uVar6 = 0xfffffff0;
  }
  return uVar6;
}

