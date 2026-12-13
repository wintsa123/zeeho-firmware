// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_0051f3e0
// address: 0x51f3e0
// body: available
// range: 0x51f3e0-0x51f607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051f3e0(undefined8 param_1,long param_2,long param_3,undefined1 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [64];
  undefined8 local_58;
  undefined1 auStack_50 [64];
  long local_10;
  undefined1 local_8;
  
  FUN_00513e00(auStack_98,param_1);
  local_e0 = auStack_d8;
  local_e8 = param_1;
  FUN_0053ba80(local_e0,param_1,FUN_003d5880,0);
  lVar4 = *(long *)(param_2 + 0x80);
  if ((((((lVar4 == 0) && (lVar4 = *(long *)(param_2 + 0x88), lVar4 == 0)) &&
        (lVar4 = *(long *)(param_2 + 0x90), lVar4 == 0)) &&
       ((lVar4 = *(long *)(param_2 + 0x98), lVar4 == 0 &&
        (lVar4 = *(long *)(param_2 + 0xa0), lVar4 == 0)))) &&
      ((lVar4 = *(long *)(param_2 + 0xa8), lVar4 == 0 &&
       ((lVar4 = *(long *)(param_2 + 0xb0), lVar4 == 0 &&
        (lVar4 = *(long *)(param_2 + 0xb8), lVar4 == 0)))))) &&
     (lVar4 = *(long *)(param_2 + 0xc0), lVar4 == 0)) {
    lVar4 = *(long *)(param_2 + 200);
  }
  uVar2 = FUN_0051ef20(&local_e8,lVar4,auStack_98);
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  local_58 = local_e8;
  local_10 = param_2;
  FUN_0053ba80(auStack_50,local_e8,FUN_003d5880,0);
  local_8 = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  if (*(long *)(param_2 + 0x80) == 0) {
    if (*(long *)(param_2 + 0x88) == 0) {
      if (*(long *)(param_2 + 0x90) == 0) {
        if (*(long *)(param_2 + 0x98) == 0) {
          if (*(long *)(param_2 + 0xa0) == 0) {
            if (*(long *)(param_2 + 0xa8) == 0) {
              if (*(long *)(param_2 + 0xb0) == 0) {
                if (*(long *)(param_2 + 0xb8) == 0) {
                  if (*(long *)(param_2 + 0xc0) == 0) {
                    return 0;
                  }
                  iVar1 = FUN_0051ec40(&local_58,local_e0);
                  if (iVar1 == 0) {
                    return 0;
                  }
                  goto LAB_0051f52c;
                }
                iVar1 = 7;
              }
              else {
                iVar1 = 6;
              }
            }
            else {
              iVar1 = 5;
            }
          }
          else {
            iVar1 = 4;
          }
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  uVar5 = iVar1 + 1;
  iVar1 = FUN_0051ec40(&local_58,local_e0);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    lVar4 = param_2 + (ulong)uVar5 * 8;
    uVar5 = uVar5 + 1;
    if (*(long *)(lVar4 + 0x80) != 0) {
      lVar3 = FUN_003d5480(local_e8,0x10);
      if (lVar3 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar4 + 0x80);
      FUN_003d54a0(param_2 + 0x78,lVar3);
    }
  } while (uVar5 != 9);
LAB_0051f52c:
  if (param_3 != 0) {
    FUN_003d54a0(param_2 + 0x78,param_3);
  }
  uVar2 = FUN_003d5540(*(undefined8 *)(param_2 + 0x78));
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = local_8;
  }
  return 1;
}

