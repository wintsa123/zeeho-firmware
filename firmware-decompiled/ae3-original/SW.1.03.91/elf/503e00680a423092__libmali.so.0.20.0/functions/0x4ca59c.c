// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004ca59c
// address: 0x4ca59c
// body: available
// range: 0x4ca59c-0x4ca59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ca59c(long param_1,undefined8 param_2,ulong param_3,uint param_4,undefined4 param_5)

{
  undefined2 uVar1;
  uint uVar2;
  uint6 uVar3;
  undefined4 uVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  uVar6 = (ulong)param_4;
  uVar4 = FUN_0050b420(2,param_5,param_4);
  uVar7 = (undefined4)param_3;
  switch(param_5) {
  case 0:
    uStack_80 = 0;
    uStack_78 = 0;
    if (param_4 != 0) {
      memset(&uStack_80,(uint)(byte)param_3,(ulong)(param_4 - 1) + 1);
    }
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if ((lVar5 != 0) &&
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6), __dest != (void *)0x0)
       ) {
      if (param_4 != 0) {
        memcpy(__dest,&uStack_80,(ulong)(param_4 - 1) + 1);
      }
LAB_004ca894:
      *(void **)(lVar5 + 0x98) = __dest;
      return lVar5;
    }
    break;
  case 1:
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    if (param_4 != 0) {
      uVar1 = (undefined2)param_3;
      uStack_80 = param_3 & 0xffff;
      if (1 < param_4) {
        uStack_80._0_4_ = CONCAT22(uVar1,uVar1);
        uVar2 = (uint)uStack_80;
        uStack_80 = (ulong)(uint)uStack_80;
        if (param_4 != 2) {
          uStack_80._0_6_ = CONCAT24(uVar1,uVar2);
          uVar3 = (uint6)uStack_80;
          uStack_80 = (ulong)(uint6)uStack_80;
          if (((param_4 != 3) && (uStack_80 = CONCAT26(uVar1,uVar3), param_4 != 4)) &&
             (uStack_78 = param_3 & 0xffff, param_4 != 5)) {
            uStack_78._0_4_ = CONCAT22(uVar1,uVar1);
            uVar2 = (uint)uStack_78;
            uStack_78 = (ulong)(uint)uStack_78;
            if (param_4 != 6) {
              uStack_78._0_6_ = CONCAT24(uVar1,uVar2);
              uVar3 = (uint6)uStack_78;
              uStack_78 = (ulong)(uint6)uStack_78;
              if (((param_4 != 7) && (uStack_78 = CONCAT26(uVar1,uVar3), param_4 != 8)) &&
                 (uStack_70 = param_3 & 0xffff, param_4 != 9)) {
                uStack_70._0_4_ = CONCAT22(uVar1,uVar1);
                uVar2 = (uint)uStack_70;
                uStack_70 = (ulong)(uint)uStack_70;
                if (param_4 != 10) {
                  uStack_70._0_6_ = CONCAT24(uVar1,uVar2);
                  uVar3 = (uint6)uStack_70;
                  uStack_70 = (ulong)(uint6)uStack_70;
                  if (((param_4 != 0xb) && (uStack_70 = CONCAT26(uVar1,uVar3), param_4 != 0xc)) &&
                     (uStack_68 = param_3 & 0xffff, param_4 != 0xd)) {
                    uStack_68._0_4_ = CONCAT22(uVar1,uVar1);
                    uVar2 = (uint)uStack_68;
                    uStack_68 = (ulong)(uint)uStack_68;
                    if (param_4 != 0xe) {
                      uStack_68._0_6_ = CONCAT24(uVar1,uVar2);
                      uVar3 = (uint6)uStack_68;
                      uStack_68 = (ulong)(uint6)uStack_68;
                      if (param_4 != 0xf) {
                        uStack_68 = CONCAT26(uVar1,uVar3);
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
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if ((lVar5 != 0) &&
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 * 2),
       __dest != (void *)0x0)) {
      if (param_4 != 0) {
        memcpy(__dest,&uStack_80,((ulong)(param_4 - 1) + 1) * 2);
      }
      goto LAB_004ca894;
    }
    break;
  case 2:
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    if (((((param_4 != 0) && (uStack_80 = param_3 & 0xffffffff, 1 < param_4)) &&
         (uStack_80 = CONCAT44(uVar7,uVar7), param_4 != 2)) &&
        ((((uStack_78 = param_3 & 0xffffffff, param_4 != 3 &&
           (uStack_78 = CONCAT44(uVar7,uVar7), param_4 != 4)) &&
          ((uStack_70 = param_3 & 0xffffffff, param_4 != 5 &&
           ((uStack_70 = CONCAT44(uVar7,uVar7), param_4 != 6 &&
            (uStack_68 = param_3 & 0xffffffff, param_4 != 7)))))) &&
         (uStack_68 = CONCAT44(uVar7,uVar7), param_4 != 8)))) &&
       ((((((uStack_60 = param_3 & 0xffffffff, param_4 != 9 &&
            (uStack_60 = CONCAT44(uVar7,uVar7), param_4 != 10)) &&
           (uStack_58 = param_3 & 0xffffffff, param_4 != 0xb)) &&
          ((uStack_58 = CONCAT44(uVar7,uVar7), param_4 != 0xc &&
           (uStack_50 = param_3 & 0xffffffff, param_4 != 0xd)))) &&
         (uStack_50 = CONCAT44(uVar7,uVar7), param_4 != 0xe)) &&
        (uStack_48 = param_3 & 0xffffffff, param_4 != 0xf)))) {
      uStack_48 = CONCAT44(uVar7,uVar7);
    }
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if ((lVar5 != 0) &&
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 << 2),
       __dest != (void *)0x0)) {
      if (param_4 != 0) {
        memcpy(__dest,&uStack_80,((ulong)(param_4 - 1) + 1) * 4);
      }
      goto LAB_004ca894;
    }
    break;
  case 3:
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    if (((((((param_4 != 0) && (uStack_80 = param_3, 1 < param_4)) &&
           (uStack_78 = param_3, param_4 != 2)) &&
          ((uStack_70 = param_3, param_4 != 3 && (uStack_68 = param_3, param_4 != 4)))) &&
         ((uStack_60 = param_3, param_4 != 5 &&
          ((uStack_58 = param_3, param_4 != 6 && (uStack_50 = param_3, param_4 != 7)))))) &&
        (uStack_48 = param_3, param_4 != 8)) &&
       ((((uStack_40 = param_3, param_4 != 9 && (uStack_38 = param_3, param_4 != 10)) &&
         (uStack_30 = param_3, param_4 != 0xb)) &&
        (((uStack_28 = param_3, param_4 != 0xc && (uStack_20 = param_3, param_4 != 0xd)) &&
         ((uStack_18 = param_3, param_4 != 0xe && (uStack_10 = param_3, param_4 != 0xf)))))))) {
      uStack_8 = param_3;
    }
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if ((lVar5 != 0) &&
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar6 << 3),
       __dest != (void *)0x0)) {
      if (param_4 != 0) {
        memcpy(__dest,&uStack_80,((ulong)(param_4 - 1) + 1) * 8);
      }
      goto LAB_004ca894;
    }
  }
  return 0;
}

