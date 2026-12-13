// 功能：功能未能确认；根据 *(undefined2 *)((long)puVar2 + 0xc) 分派处理分支。
// rea decompile_all
// name: FUN_00996694
// address: 0x996694
// body: available
// range: 0x996694-0x998647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996694(undefined8 param_1,long param_2,undefined4 *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
  if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
    uVar3 = **(ulong **)(param_2 + 8);
    do {
      puVar2 = (ulong *)(uVar3 & 0xfffffffffffffff8);
      if (puVar2 == (ulong *)0x0) {
        return;
      }
      puVar1 = puVar2 + 1;
      switch(*(undefined2 *)((long)puVar2 + 0xc)) {
      case 2:
        uVar3 = *puVar1;
        param_3[0x7c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x7d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1f6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x7e) = puVar2[2];
        }
        break;
      case 3:
        uVar3 = *puVar1;
        *param_3 = (int)uVar3;
        *(undefined2 *)(param_3 + 1) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 2) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 2) = puVar2[2];
        }
        break;
      case 9:
        uVar3 = *puVar1;
        param_3[0x88] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x89) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x226) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x8a) = puVar2[2];
        }
        break;
      case 0xb:
        uVar3 = *puVar1;
        param_3[0x28] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x29) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xa6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x2a) = puVar2[2];
        }
        break;
      case 0xc:
        uVar3 = *puVar1;
        param_3[0x1c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x1d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x76) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x1e) = puVar2[2];
        }
        break;
      case 0xd:
        uVar3 = *puVar1;
        param_3[0x20] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x21) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x86) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x22) = puVar2[2];
        }
        break;
      case 0x15:
        uVar3 = *puVar1;
        param_3[0x5c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x5d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x176) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x5e) = puVar2[2];
        }
        break;
      case 0x16:
        uVar3 = *puVar1;
        param_3[100] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x65) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x196) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x66) = puVar2[2];
        }
        break;
      case 0x17:
        param_3[0xb8] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xb9) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2e6) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xb8,puVar1);
        break;
      case 0x19:
        uVar3 = *puVar1;
        param_3[0x9c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x9d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x276) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x9e) = puVar2[2];
        }
        break;
      case 0x1c:
        uVar3 = *puVar1;
        param_3[0x34] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x35) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xd6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x36) = puVar2[2];
        }
        break;
      case 0x1d:
        uVar3 = *puVar1;
        param_3[0x38] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x39) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xe6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x3a) = puVar2[2];
        }
        break;
      case 0x1e:
        uVar3 = *puVar1;
        param_3[0x54] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x156) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x56) = puVar2[2];
        }
        break;
      case 0x21:
        uVar3 = *puVar1;
        param_3[0x78] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x79) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1e6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x7a) = puVar2[2];
        }
        break;
      case 0x22:
        uVar3 = *puVar1;
        param_3[0x80] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x81) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x206) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x82) = puVar2[2];
        }
        break;
      case 0x27:
        uVar3 = *puVar1;
        param_3[0x90] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x91) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x246) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x92) = puVar2[2];
        }
        break;
      case 0x2e:
        uVar3 = *puVar1;
        param_3[0x24] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x25) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x96) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x26) = puVar2[2];
        }
        break;
      case 0x2f:
        uVar3 = *puVar1;
        param_3[0xa4] = (int)uVar3;
        *(undefined2 *)(param_3 + 0xa5) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x296) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0xa6) = puVar2[2];
        }
        break;
      case 0x32:
        uVar3 = *puVar1;
        param_3[4] = (int)uVar3;
        *(undefined2 *)(param_3 + 5) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x16) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 6) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 6) = puVar2[2];
        }
        break;
      case 0x33:
        uVar3 = *puVar1;
        param_3[8] = (int)uVar3;
        *(undefined2 *)(param_3 + 9) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x26) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 10) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 10) = puVar2[2];
        }
        break;
      case 0x34:
        uVar3 = *puVar1;
        param_3[0x10] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x11) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x46) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x12) = puVar2[2];
        }
        break;
      case 0x37:
        uVar3 = *puVar1;
        param_3[0x3c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x3d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xf6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x3e) = puVar2[2];
        }
        break;
      case 0x38:
        uVar3 = *puVar1;
        param_3[0x48] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x49) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x126) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x4a) = puVar2[2];
        }
        break;
      case 0x3d:
        uVar3 = *puVar1;
        param_3[0x60] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x61) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x186) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x62) = puVar2[2];
        }
        break;
      case 0x3e:
        uVar3 = *puVar1;
        param_3[0x68] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x69) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1a6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x6a) = puVar2[2];
        }
        break;
      case 0x46:
        uVar3 = *puVar1;
        param_3[0x98] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x266) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x9a) = puVar2[2];
        }
        break;
      case 0x49:
        param_3[0xc0] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xc1) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x306) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xc0,puVar1);
        break;
      case 0x4a:
        uVar3 = *puVar1;
        param_3[0xa8] = (int)uVar3;
        *(undefined2 *)(param_3 + 0xa9) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2a6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0xaa) = puVar2[2];
        }
        break;
      case 0x4b:
        param_3[0xb0] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xb1) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2c6) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xb0,puVar1);
        break;
      case 0x4c:
        param_3[0xb4] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xb5) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2d6) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xb4,puVar1);
        break;
      case 0x4d:
        param_3[0xbc] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xbd) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2f6) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xbc,puVar1);
        break;
      case 0x4e:
        uVar3 = *puVar1;
        param_3[0xc] = (int)uVar3;
        *(undefined2 *)(param_3 + 0xd) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x36) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0xe) = puVar2[2];
        }
        break;
      case 0x4f:
        uVar3 = *puVar1;
        param_3[0x14] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x15) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x56) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x16) = puVar2[2];
        }
        break;
      case 0x50:
        uVar3 = *puVar1;
        param_3[0x44] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x45) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x116) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x46) = puVar2[2];
        }
        break;
      case 0x51:
        uVar3 = *puVar1;
        param_3[0x2c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x2d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xb6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x2e) = puVar2[2];
        }
        break;
      case 0x53:
        param_3[0xac] = (int)*puVar1;
        *(undefined2 *)(param_3 + 0xad) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x2b6) = *(undefined2 *)((long)puVar2 + 0xe);
        FUN_009964a0(param_3 + 0xac,puVar1);
        break;
      case 0x5b:
        uVar3 = *puVar1;
        param_3[0x18] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x19) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x66) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x1a) = puVar2[2];
        }
        break;
      case 0x5c:
        uVar3 = *puVar1;
        param_3[0x4c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x4d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x136) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x4e) = puVar2[2];
        }
        break;
      case 0x5d:
        uVar3 = *puVar1;
        param_3[0x94] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x95) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x256) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x96) = puVar2[2];
        }
        break;
      case 0x5e:
        uVar3 = *puVar1;
        param_3[0x50] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x51) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x146) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x52) = puVar2[2];
        }
        break;
      case 0x5f:
        uVar3 = *puVar1;
        param_3[0x58] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x59) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x166) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x5a) = puVar2[2];
        }
        break;
      case 0x60:
        uVar3 = *puVar1;
        param_3[0x8c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x236) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x8e) = puVar2[2];
        }
        break;
      case 0x61:
        uVar3 = *puVar1;
        param_3[0x84] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x85) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x216) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x86) = puVar2[2];
        }
        break;
      case 0x62:
        uVar3 = *puVar1;
        param_3[0xa0] = (int)uVar3;
        *(undefined2 *)(param_3 + 0xa1) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x286) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0xa2) = puVar2[2];
        }
        break;
      case 99:
        uVar3 = *puVar1;
        param_3[0x74] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x75) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1d6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x76) = puVar2[2];
        }
        break;
      case 0x65:
        uVar3 = *puVar1;
        param_3[0x70] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x71) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1c6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x72) = puVar2[2];
        }
        break;
      case 0x6b:
        uVar3 = *puVar1;
        param_3[0x40] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x41) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x106) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x42) = puVar2[2];
        }
        break;
      case 0x6c:
        uVar3 = *puVar1;
        param_3[0x30] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x31) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0xc6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x32) = puVar2[2];
        }
        break;
      case 0x6d:
        uVar3 = *puVar1;
        param_3[0x6c] = (int)uVar3;
        *(undefined2 *)(param_3 + 0x6d) = *(undefined2 *)((long)puVar2 + 0xc);
        *(undefined2 *)((long)param_3 + 0x1b6) = *(undefined2 *)((long)puVar2 + 0xe);
        switch((int)uVar3) {
        case 1:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 2:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 3:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 4:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 5:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 6:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 7:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 8:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 9:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
          break;
        case 10:
          *(ulong *)(param_3 + 0x6e) = puVar2[2];
        }
      }
      uVar3 = *puVar2;
    } while (((uint)uVar3 >> 2 & 1) == 0);
  }
  return;
}

