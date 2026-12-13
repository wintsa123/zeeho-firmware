// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004c9180
// address: 0x4c9180
// body: available
// range: 0x4c9180-0x4c9593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c9180(long param_1,undefined8 param_2,undefined4 param_3,ulong param_4,uint param_5,
                 undefined4 param_6)

{
  undefined2 uVar1;
  uint uVar2;
  uint6 uVar3;
  long lVar4;
  void *__dest;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar6 = (ulong)param_5;
  lVar4 = 0;
  uVar5 = (undefined4)param_4;
  switch(param_6) {
  case 0:
    local_80 = 0;
    local_78 = 0;
    if (param_5 != 0) {
      memset(&local_80,(uint)(byte)param_4,(ulong)(param_5 - 1) + 1);
    }
    lVar4 = FUN_004c8f40(param_2,0x43,param_3);
    if ((lVar4 == 0) ||
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6), __dest == (void *)0x0)
       ) {
      return 0;
    }
    if (param_5 != 0) {
      memcpy(__dest,&local_80,(ulong)(param_5 - 1) + 1);
    }
    break;
  case 1:
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    if (param_5 != 0) {
      uVar1 = (undefined2)param_4;
      local_80 = param_4 & 0xffff;
      if (1 < param_5) {
        local_80._0_4_ = CONCAT22(uVar1,uVar1);
        uVar2 = (uint)local_80;
        local_80 = (ulong)(uint)local_80;
        if (param_5 != 2) {
          local_80._0_6_ = CONCAT24(uVar1,uVar2);
          uVar3 = (uint6)local_80;
          local_80 = (ulong)(uint6)local_80;
          if (((param_5 != 3) && (local_80 = CONCAT26(uVar1,uVar3), param_5 != 4)) &&
             (local_78 = param_4 & 0xffff, param_5 != 5)) {
            local_78._0_4_ = CONCAT22(uVar1,uVar1);
            uVar2 = (uint)local_78;
            local_78 = (ulong)(uint)local_78;
            if (param_5 != 6) {
              local_78._0_6_ = CONCAT24(uVar1,uVar2);
              uVar3 = (uint6)local_78;
              local_78 = (ulong)(uint6)local_78;
              if (((param_5 != 7) && (local_78 = CONCAT26(uVar1,uVar3), param_5 != 8)) &&
                 (local_70 = param_4 & 0xffff, param_5 != 9)) {
                local_70._0_4_ = CONCAT22(uVar1,uVar1);
                uVar2 = (uint)local_70;
                local_70 = (ulong)(uint)local_70;
                if (param_5 != 10) {
                  local_70._0_6_ = CONCAT24(uVar1,uVar2);
                  uVar3 = (uint6)local_70;
                  local_70 = (ulong)(uint6)local_70;
                  if (((param_5 != 0xb) && (local_70 = CONCAT26(uVar1,uVar3), param_5 != 0xc)) &&
                     (local_68 = param_4 & 0xffff, param_5 != 0xd)) {
                    local_68._0_4_ = CONCAT22(uVar1,uVar1);
                    uVar2 = (uint)local_68;
                    local_68 = (ulong)(uint)local_68;
                    if (param_5 != 0xe) {
                      local_68._0_6_ = CONCAT24(uVar1,uVar2);
                      uVar3 = (uint6)local_68;
                      local_68 = (ulong)(uint6)local_68;
                      if (param_5 != 0xf) {
                        local_68 = CONCAT26(uVar1,uVar3);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar4 = FUN_004c8f40(param_2,0x43,param_3);
    if (lVar4 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 * 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_5 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_5 - 1) + 1) * 2);
    }
    break;
  case 2:
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if ((((((param_5 != 0) && (local_80 = param_4 & 0xffffffff, 1 < param_5)) &&
          ((local_80 = CONCAT44(uVar5,uVar5), param_5 != 2 &&
           (((local_78 = param_4 & 0xffffffff, param_5 != 3 &&
             (local_78 = CONCAT44(uVar5,uVar5), param_5 != 4)) &&
            (local_70 = param_4 & 0xffffffff, param_5 != 5)))))) &&
         (((local_70 = CONCAT44(uVar5,uVar5), param_5 != 6 &&
           (local_68 = param_4 & 0xffffffff, param_5 != 7)) &&
          (local_68 = CONCAT44(uVar5,uVar5), param_5 != 8)))) &&
        ((local_60 = param_4 & 0xffffffff, param_5 != 9 &&
         (local_60 = CONCAT44(uVar5,uVar5), param_5 != 10)))) &&
       (((local_58 = param_4 & 0xffffffff, param_5 != 0xb &&
         (((local_58 = CONCAT44(uVar5,uVar5), param_5 != 0xc &&
           (local_50 = param_4 & 0xffffffff, param_5 != 0xd)) &&
          (local_50 = CONCAT44(uVar5,uVar5), param_5 != 0xe)))) &&
        (local_48 = param_4 & 0xffffffff, param_5 != 0xf)))) {
      local_48 = CONCAT44(uVar5,uVar5);
    }
    lVar4 = FUN_004c8f40(param_2,0x43,param_3);
    if (lVar4 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 << 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_5 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_5 - 1) + 1) * 4);
    }
    break;
  case 3:
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if ((((param_5 != 0) && (local_80 = param_4, 1 < param_5)) && (local_78 = param_4, param_5 != 2)
        ) && (((((local_70 = param_4, param_5 != 3 && (local_68 = param_4, param_5 != 4)) &&
                ((local_60 = param_4, param_5 != 5 &&
                 ((local_58 = param_4, param_5 != 6 && (local_50 = param_4, param_5 != 7)))))) &&
               (local_48 = param_4, param_5 != 8)) &&
              ((((((local_40 = param_4, param_5 != 9 && (local_38 = param_4, param_5 != 10)) &&
                  (local_30 = param_4, param_5 != 0xb)) &&
                 ((local_28 = param_4, param_5 != 0xc && (local_20 = param_4, param_5 != 0xd)))) &&
                (local_18 = param_4, param_5 != 0xe)) && (local_10 = param_4, param_5 != 0xf)))))) {
      local_8 = param_4;
    }
    lVar4 = FUN_004c8f40(param_2,0x43,param_3);
    if (lVar4 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 << 3);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_5 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_5 - 1) + 1) * 8);
    }
    break;
  default:
    goto switchD_004c91bc_default;
  }
  *(void **)(lVar4 + 0x98) = __dest;
switchD_004c91bc_default:
  return lVar4;
}

