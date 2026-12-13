// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00262340
// address: 0x262340
// body: available
// range: 0x262340-0x26252f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00262340(undefined8 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long local_18;
  undefined1 auStack_10 [16];
  
  uVar4 = 1 << (ulong)(*(uint *)(param_1 + 2) & 0x1f);
  uVar2 = uVar4 & 3;
  if (uVar2 != 0) {
    FUN_00275b00();
    FUN_00262f60(param_1);
  }
  if ((uVar4 >> 1 & 1) != 0) {
    FUN_002e57e0(param_1);
  }
  if (uVar2 != 0) {
    FUN_0027eb40(param_1);
    FUN_002e26a0(param_1);
  }
  if ((uVar4 & 1) != 0) {
    FUN_002a43a0(param_1);
  }
  if ((uVar4 & 2) != 0) {
    FUN_002a0180(param_1);
  }
  if (uVar2 != 0) {
    FUN_002ce080(param_1);
    FUN_0029dde0(param_1);
    FUN_0025ca40(param_1);
  }
  if ((uVar4 & 2) != 0) {
    FUN_0029afa0(param_1);
    FUN_0028e760(param_1);
  }
  if (uVar2 != 0) {
    FUN_002ba9a0(param_1);
    FUN_002c1a00(param_1);
    FUN_00304520(param_1);
    FUN_002b1e80(param_1);
  }
  puVar7 = (undefined8 *)param_1[5];
  if (puVar7 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar7 + 1);
    do {
      iVar3 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar7)();
    }
  }
  if (param_1[0xdda6] != 0) {
    thunk_FUN_003261c0();
  }
  local_18 = 0;
  FUN_0053cda0(auStack_10,param_1 + 0xbc);
  do {
    lVar8 = FUN_0053cdc0(auStack_10,&local_18);
    while( true ) {
      if (lVar8 == 0) {
        FUN_0053c600(param_1 + 0xbc);
        thunk_FUN_00323ac0(*param_1);
        if ((DAT_0140ff90 & 0x7f) != 0) {
          FUN_003b4e40(param_1);
        }
        FUN_003a4640(param_1);
        return;
      }
      piVar1 = (int *)(local_18 + 0x48);
      if (local_18 == 0) break;
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 != 0) break;
      DataMemoryBarrier(3,3);
      (**(code **)(local_18 + 0x40))(local_18 + 0x40);
      lVar8 = FUN_0053cdc0(auStack_10,&local_18);
    }
  } while( true );
}

