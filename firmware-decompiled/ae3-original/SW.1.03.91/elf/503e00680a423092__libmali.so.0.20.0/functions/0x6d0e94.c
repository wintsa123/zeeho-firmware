// 功能：功能未能确认；函数体调用了 FUN_006d0d58。
// rea decompile_all
// name: FUN_006d0e94
// address: 0x6d0e94
// body: available
// range: 0x6d0e94-0x6d1223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006d0e94(undefined8 *param_1)

{
  short *psVar1;
  short sVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  short *psVar5;
  
  psVar5 = (short *)*param_1;
  psVar1 = psVar5 + *(uint *)(param_1 + 1);
  do {
    if (psVar5 == psVar1) {
      return 0;
    }
    sVar2 = *psVar5;
    if (sVar2 == 0x16) {
      return 8;
    }
    if (sVar2 == 0x17) {
      puVar3 = &DAT_01220910;
LAB_006d108c:
      puVar4 = (undefined2 *)(puVar3 + 2);
LAB_006d1090:
      if (puVar4 != (undefined2 *)&UNK_01220956) {
        return 8;
      }
    }
    else {
      if (sVar2 == 0x18) {
        puVar4 = (undefined2 *)&UNK_01220914;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x19) {
        puVar4 = (undefined2 *)&UNK_01220916;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x1a) {
        return 8;
      }
      if (sVar2 == 0x1b) {
        puVar3 = &UNK_01220918;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x1c) {
        puVar4 = (undefined2 *)&UNK_0122091c;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x1d) {
        puVar4 = (undefined2 *)&UNK_0122091e;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x1e) {
        return 8;
      }
      if (sVar2 == 0x1f) {
        puVar3 = &UNK_01220920;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x20) {
        puVar4 = (undefined2 *)&UNK_01220924;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x21) {
        puVar4 = (undefined2 *)&UNK_01220926;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x22) {
        return 8;
      }
      if (sVar2 == 0x23) {
        puVar3 = &UNK_01220928;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x24) {
        puVar4 = (undefined2 *)&UNK_0122092c;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x25) {
        puVar4 = (undefined2 *)&UNK_0122092e;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x26) {
        return 8;
      }
      if (sVar2 == 0x27) {
        puVar3 = &UNK_01220930;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x28) {
        puVar4 = (undefined2 *)&UNK_01220934;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x29) {
        puVar4 = (undefined2 *)&UNK_01220936;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x2a) {
        return 8;
      }
      if (sVar2 == 0x2b) {
        puVar3 = &UNK_01220938;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x2c) {
        puVar4 = (undefined2 *)&UNK_0122093c;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x2d) {
        puVar4 = (undefined2 *)&UNK_0122093e;
        goto LAB_006d1090;
      }
      if (sVar2 == 0x2e) {
        return 8;
      }
      if (sVar2 == 0x2f) {
        puVar3 = &UNK_01220940;
        goto LAB_006d108c;
      }
      if (sVar2 == 0x30) {
        puVar3 = &UNK_01220940;
LAB_006d10c4:
        puVar4 = (undefined2 *)(puVar3 + 4);
        goto LAB_006d1090;
      }
      if (sVar2 == 0x31) {
        puVar3 = &UNK_01220940;
LAB_006d10d4:
        puVar4 = (undefined2 *)(puVar3 + 6);
        goto LAB_006d1090;
      }
      if (sVar2 == 0x32) {
        return 8;
      }
      puVar3 = &UNK_01220948;
      if (sVar2 == 0x33) goto LAB_006d108c;
      puVar3 = &UNK_01220948;
      if (sVar2 == 0x34) goto LAB_006d10c4;
      puVar3 = &UNK_01220948;
      if (sVar2 == 0x35) goto LAB_006d10d4;
      if (sVar2 == 0x36) {
        return 8;
      }
      if (sVar2 == 0x37) {
        return 8;
      }
      if (sVar2 == 0x38) {
        puVar4 = &DAT_01220954;
        goto LAB_006d1090;
      }
    }
    puVar3 = (undefined *)FUN_006d0d58(L"VWXYZ[\\",&DAT_012424e6,psVar5,0);
    if (puVar3 != &DAT_012424e6) {
      return 0x10;
    }
    puVar3 = (undefined *)FUN_006d0d58(&DAT_01242310,&DAT_01242356,psVar5,0);
    if (puVar3 != &DAT_01242356) {
      return 0x20;
    }
    psVar5 = psVar5 + 1;
  } while( true );
}

