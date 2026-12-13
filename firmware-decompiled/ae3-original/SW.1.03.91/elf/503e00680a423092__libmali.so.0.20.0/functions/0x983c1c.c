// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00983c1c
// address: 0x983c1c
// body: available
// range: 0x983c1c-0x983df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00983c1c(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long extraout_x1;
  long lVar8;
  undefined1 auVar9 [16];
  undefined2 local_8;
  char local_6;
  
  uVar3 = FUN_0097e2e8(param_1,*(undefined2 *)(param_3 + 2),param_2);
  if (*(short *)(param_3 + 2) == 0x30) {
    FUN_00982f3c(param_1,uVar3,*(undefined8 *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 8));
  }
  plVar7 = (long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
  if (*plVar7 != 0) {
    FUN_00ef0c6c();
    if (extraout_x1 != 0) {
      if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8) == 0) {
        auVar9 = ZEXT816(0);
      }
      else {
        auVar9 = FUN_00ef0c6c();
      }
      FUN_009813d8(param_1,uVar3,3,auVar9._0_8_,auVar9._8_8_);
    }
    plVar7 = (long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
  }
  pcVar4 = (char *)plVar7[2];
  if (pcVar4 != (char *)0x0) {
    cVar1 = *pcVar4;
    if (cVar1 == '\x01') {
      lVar8 = *(long *)(pcVar4 + 0x80);
      if (*(byte *)(lVar8 + 0x10) == 0xd) {
        uVar2 = FUN_0097cfe4(*(undefined8 *)(param_1 + 0xd0),plVar7[1]);
        FUN_0097f73c(param_1,uVar3,lVar8 + 0x18,uVar2);
        return;
      }
      if (*(byte *)(lVar8 + 0x10) < 4) {
        if ((*(byte *)(lVar8 + 0x21) & 3) == 1) {
          return;
        }
        puVar5 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        uVar6 = FUN_009508b4(*(undefined8 *)(param_1 + 0xc0),lVar8);
        FUN_00980e58(param_1,puVar5,uVar6);
        local_8 = 0xb;
        local_6 = cVar1;
        FUN_0097e9e0(param_1,puVar5,0,&local_8,0x9f);
        FUN_00980788(param_1,uVar3,2,puVar5);
        return;
      }
    }
    if (*(short *)(param_3 + 2) == 0x4106) {
      auVar9 = FUN_00ef0c6c();
      FUN_009813d8(param_1,uVar3,0x2110,auVar9._0_8_,auVar9._8_8_);
    }
    else if (*(short *)(param_3 + 2) == 0x4107) {
      FUN_00983b90(param_1,uVar3,pcVar4);
    }
  }
  return;
}

