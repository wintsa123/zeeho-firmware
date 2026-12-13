// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008683700
// address: 0xffffff8008683700
// body: available
// range: 0xffffff8008683700-0xffffff80086838cb inclusive
// range: 0xffffff80086838d0-0xffffff8008683923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008683700(ulong *param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *local_18;
  ulong *puStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  Hint_Prefetch(param_1,2,0,1);
  do {
    uVar5 = *param_1 - 0xffffffff;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = uVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if ((uVar5 & 0xffffffff) == 1) {
    return true;
  }
  puVar1 = param_1 + 1;
  lVar3 = sp_el0;
  FUN_ffffff8008683ba8(puVar1);
  do {
    Hint_Prefetch(param_1,2,0,1);
    do {
      uVar6 = *param_1;
      if (*param_1 != uVar5) goto LAB_ffffff800868378c;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = uVar5 - 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = uVar5;
LAB_ffffff800868378c:
    if (uVar5 == uVar6) {
      puStack_10 = (ulong *)param_1[5];
      param_1[5] = (ulong)&local_18;
      *puStack_10 = (ulong)&local_18;
      *(undefined8 *)(lVar3 + 0x18) = 2;
      DataMemoryBarrier(2,3);
      local_18 = param_1 + 4;
      local_8 = lVar3;
      do {
        if (param_2 == 0) {
          Hint_Prefetch(param_1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = *param_1 + 0x100000000;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          local_18[1] = (ulong)puStack_10;
          *puStack_10 = (ulong)local_18;
          local_18 = (ulong *)&DAT_dead000000000100;
          puStack_10 = (ulong *)&DAT_dead000000000200;
          if (param_1 + 4 == (ulong *)param_1[4]) {
            FUN_ffffff800833c328(param_1);
          }
          FUN_ffffff8008684060(puVar1);
          *(undefined8 *)(lVar3 + 0x18) = 0;
          return false;
        }
        FUN_ffffff8008684060(puVar1);
        param_2 = FUN_ffffff8008682bc0(param_2);
        FUN_ffffff8008683ba8(puVar1);
        *(undefined8 *)(lVar3 + 0x18) = 2;
        DataMemoryBarrier(2,3);
        Hint_Prefetch(param_1,2,0,1);
        do {
          uVar5 = *param_1;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar4) {
            *param_1 = uVar5 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        uVar5 = uVar5 + 1;
        do {
          if ((int)uVar5 == 1) {
            local_18[1] = (ulong)puStack_10;
            *puStack_10 = (ulong)local_18;
            local_18 = (ulong *)&DAT_dead000000000100;
            puStack_10 = (ulong *)&DAT_dead000000000200;
            FUN_ffffff8008684060(puVar1);
            *(undefined8 *)(lVar3 + 0x18) = 0;
            return param_1 != (ulong *)0x0;
          }
          Hint_Prefetch(param_1,2,0,1);
          do {
            uVar6 = *param_1;
            if (*param_1 != uVar5) goto LAB_ffffff800868382c;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = uVar5 - 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          uVar6 = uVar5;
LAB_ffffff800868382c:
          bVar4 = uVar5 != uVar6;
          uVar5 = uVar6;
        } while (bVar4);
      } while( true );
    }
    uVar5 = uVar6;
    if ((int)uVar6 == 1) {
      FUN_ffffff8008684060(puVar1);
      return param_1 != (ulong *)0x0;
    }
  } while( true );
}

