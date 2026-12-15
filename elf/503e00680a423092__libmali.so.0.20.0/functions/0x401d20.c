// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00401d20
// address: 0x401d20
// body: available
// range: 0x401d20-0x401fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00401d20(long param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined *local_10;
  undefined8 local_8;
  
  uVar3 = *(uint *)(param_1 + 0x40);
  if ((uVar3 == 0xf7) && (uVar3 = *(uint *)(param_1 + 0x28), uVar3 == 0xf7)) {
    uVar3 = FUN_00400840(param_1,param_1 + 0x30);
    *(uint *)(param_1 + 0x28) = uVar3;
  }
  lVar4 = (ulong)uVar3 * 0x1c;
  if (*(int *)(*(long *)(param_1 + 0x88) + lVar4) == 9) {
    cVar1 = FUN_0041f140(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),uVar3);
    if (cVar1 == '\0') {
      iVar2 = FUN_0041f160(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),uVar3);
      if ((iVar2 != 0) &&
         (cVar1 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),iVar2), cVar1 == '\0')) {
        return param_2;
      }
      if (*(int *)(param_1 + 0x40) == 0xf7) {
        if (*(int *)(param_1 + 0x28) == 0xf7) {
          FUN_00400840(param_1,0);
        }
        else {
          *(undefined4 *)(param_1 + 0x28) = 0xf7;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 0xf7;
      }
      *param_2 = *(undefined4 *)(*(long *)(param_1 + 0x88) + lVar4 + 0xc);
      *(char *)(param_2 + 5) = (char)*(undefined4 *)(*(long *)(param_1 + 0x88) + lVar4 + 0x14);
      param_2[7] = *(undefined4 *)(*(long *)(param_1 + 0x88) + lVar4 + 0x10);
      if ((*(int *)(*(long *)(param_1 + 0x88) + lVar4 + 0x18) != 0) &&
         (param_2 = (undefined4 *)FUN_003f92a0(*(undefined8 *)(param_1 + 8),param_2),
         param_2 == (undefined4 *)0x0)) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
      }
      return param_2;
    }
    local_10 = &DAT_011b14d0;
    local_8 = CONCAT44(local_8._4_4_,2);
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,&local_10);
      }
      else {
        local_10 = *(undefined **)(param_1 + 0x30);
        local_8 = *(undefined8 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      local_10 = *(undefined **)(param_1 + 0x48);
      local_8 = *(undefined8 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    lVar4 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_10,local_8);
    if (lVar4 != 0) {
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xe,*(undefined4 *)(param_1 + 0xd4),
                   "Keyword \'%s\' is reserved\n");
      return (undefined4 *)0x0;
    }
  }
  else {
    local_10 = &DAT_011b14d0;
    local_8 = CONCAT44(local_8._4_4_,2);
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,&local_10);
      }
      else {
        local_10 = *(undefined **)(param_1 + 0x30);
        local_8 = *(undefined8 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      local_10 = *(undefined **)(param_1 + 0x48);
      local_8 = *(undefined8 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    lVar4 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_10,local_8);
    if (lVar4 != 0) {
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xc,*(undefined4 *)(param_1 + 0xd4),
                   "Typename expected, found \'%s\'\n",lVar4);
      return (undefined4 *)0x0;
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
  return (undefined4 *)0x0;
}

