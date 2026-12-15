// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003ec2e0
// address: 0x3ec2e0
// body: available
// range: 0x3ec2e0-0x3ec51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003ec2e0(long param_1,long param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  void *__dest;
  void *__src;
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [56];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 *local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = (undefined1 *)0x0;
  local_20 = 0;
  local_18 = 0;
  uVar1 = *(uint *)(param_2 + 4);
  local_10 = 0;
  local_8 = 0;
  plVar3 = (long *)FUN_003d5880(param_1,0xb8);
  if (plVar3 != (long *)0x0) {
    local_18 = FUN_003d5880(param_1,0x58);
    if (local_18 != 0) {
      thunk_FUN_003d45a0(auStack_78,param_4);
      local_40 = **(undefined8 **)(param_1 + 0x10);
      local_38 = (*(undefined8 **)(param_1 + 0x10))[1];
      local_20 = CONCAT44(3,param_4);
      local_8 = CONCAT62(local_8._2_6_,
                         CONCAT11((uVar1 >> 8 & 7) == 5,
                                  (byte)((uint)*(undefined4 *)(param_2 + 4) >> 0x1b))) &
                0xffffffffffffff01;
      local_28 = auStack_78;
      lVar4 = FUN_003eed20(&local_40);
      plVar3[2] = lVar4;
      if (lVar4 != 0) {
        *plVar3 = param_2;
        iVar2 = FUN_0051a940(plVar3);
        if (iVar2 != 0) {
          lVar4 = thunk_FUN_004c2da0(plVar3[2],plVar3[3]);
          plVar3[4] = lVar4;
          if (lVar4 != 0) {
            plVar3[1] = param_1;
            plVar3[0x15] = 0;
            plVar3[0x16] = 0;
            iVar2 = FUN_003ebfc0(plVar3,1);
            if (((iVar2 != 0) && (lVar4 = thunk_FUN_004c4860(plVar3[2],plVar3[4],0,0), lVar4 != 0))
               && (iVar2 = FUN_004c3e40(param_1,plVar3[3]), iVar2 != 0)) {
              iVar2 = FUN_003d6080(auStack_a0,param_1);
              if (iVar2 != 0) {
                local_b0 = 0;
                *(undefined1 *)(*(long *)(*(long *)(plVar3[2] + 0x80) + 8) + 4) = 1;
                *(undefined1 *)(*(long *)(*(long *)(plVar3[2] + 0x80) + 8) + 6) = 0;
                *(undefined1 *)(*(long *)(*(long *)(plVar3[2] + 0x80) + 8) + 5) = 1;
                local_a8 = 0;
                local_b8 = 0;
                *(undefined1 *)(*(long *)(*(long *)(plVar3[2] + 0x80) + 8) + 0xd) = 0;
                *(undefined1 *)(*(long *)(*(long *)(plVar3[2] + 0x80) + 8) + 0xe) = 0;
                local_c0 = auStack_a0;
                uVar5 = FUN_003b7240(plVar3[2],&local_c0);
                iVar2 = FUN_003d6260(auStack_a0);
                *param_3 = iVar2 << 2;
                __dest = (void *)(*(code *)**(undefined8 **)(param_1 + 0x10))();
                if (__dest != (void *)0x0) {
                  __src = (void *)FUN_003d6280(auStack_a0);
                  memcpy(__dest,__src,(ulong)*param_3);
                }
                FUN_004c0900(plVar3[2]);
                FUN_003eef40(uVar5);
                return __dest;
              }
            }
          }
        }
      }
    }
  }
  return (void *)0x0;
}

