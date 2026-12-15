// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003ee200
// address: 0x3ee200
// body: available
// range: 0x3ee200-0x3ee423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ee200(long param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  thunk_FUN_004cd4c0(&local_10);
  switch(param_2) {
  case 0:
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
    return param_3;
  case 2:
    local_20 = 0xf8;
    local_1e = 0xf8;
    local_1f = 0xfc;
    local_1d = 0;
    lVar4 = thunk_FUN_004cc720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40002,4,&local_20);
    break;
  case 3:
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    local_20 = 0xf8;
    local_1f = 0xf8;
    local_1e = 0xf8;
    local_1d = 0x80;
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003ee340;
  case 4:
    local_20 = 0xf0;
    local_1f = 0xf0;
    local_1e = 0xf0;
    local_1d = 0xf0;
    lVar4 = thunk_FUN_004cc720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               0x40002,4,&local_20);
    break;
  case 0x22:
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    local_20 = 0xff;
    local_1f = 0xff;
    local_1e = 0xff;
    local_1d = 0xc0;
LAB_003ee340:
    lVar4 = thunk_FUN_004cc720(uVar2,uVar3,0x40002,4,&local_20);
    if (lVar4 == 0) {
      return 0;
    }
    goto LAB_003ee238;
  default:
    lVar4 = 0;
    goto LAB_003ee238;
  }
  if (lVar4 == 0) {
    return 0;
  }
LAB_003ee238:
  if (uVar1 != 4) {
    if (uVar1 != 0) {
      local_10 = 0;
      uStack_f = 1;
      uStack_e = 2;
      uStack_d = 3;
      if (4 < uVar1) {
        uStack_c = 0;
        uStack_b = 1;
        uStack_a = 2;
        uStack_9 = 3;
        if (8 < uVar1) {
          local_8 = 0;
          local_7 = 1;
          local_6 = 2;
          local_5 = 3;
          if (0xc < uVar1) {
            local_4 = 0;
            local_3 = 1;
            local_2 = 2;
            local_1 = 3;
          }
        }
      }
    }
    lVar4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                               *(undefined4 *)(param_3 + 0x44),
                               CONCAT17(uStack_9,CONCAT16(uStack_a,CONCAT15(uStack_b,CONCAT14(
                                                  uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,
                                                  CONCAT11(uStack_f,local_10))))))),
                               CONCAT17(local_1,CONCAT16(local_2,CONCAT15(local_3,CONCAT14(local_4,
                                                  CONCAT13(local_5,CONCAT12(local_6,CONCAT11(local_7
                                                  ,local_8))))))),lVar4);
    if (lVar4 == 0) {
      return 0;
    }
  }
  lVar4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x6e,
                       *(undefined4 *)(param_3 + 0x44),param_3,lVar4);
  return lVar4;
}

