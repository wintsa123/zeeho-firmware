// 功能：功能未能确认；函数体调用了 FUN_0035c9a0、FUN_0035ca00。
// rea decompile_all
// name: FUN_0035c67c
// address: 0x35c67c
// body: available
// range: 0x35c67c-0x35c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0035c67c(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 uStack_154;
  undefined1 auStack_150 [336];
  
  uStack_154 = 0;
  uVar1 = *param_1;
  uVar7 = uVar1 & 0xf;
  if ((uVar1 >> 9 & 3) - 2 < 2) {
    uVar7 = uVar7 | 6;
  }
  else if ((((uVar1 >> 0xd & 1) != 0) || ((uVar1 >> 0xb & 1) != 0)) || ((uVar1 >> 0xe & 1) != 0)) {
    uVar7 = uVar7 | 4;
  }
  uVar1 = param_1[1];
  if (((((uVar1 >> 0x10 & 1) != 0) || ((uVar1 >> 0x11 & 1) != 0)) ||
      (((uVar1 >> 0x12 & 1) != 0 || (((uVar1 >> 0x13 & 1) != 0 || ((uVar1 >> 0x14 & 1) != 0)))))) ||
     (((uVar1 >> 0x15 & 1) != 0 || (((uVar1 >> 0x16 & 1) != 0 || ((uVar1 >> 0x17 & 1) != 0)))))) {
    uVar7 = uVar7 | 6;
  }
  iVar4 = FUN_0035c9a0(0,uVar7,&uStack_154,auStack_150);
  if ((((iVar4 != 0) &&
       (iVar4 = FUN_0035c9a0(2,*param_1 >> 0xb & 3,&uStack_154,auStack_150), iVar4 != 0)) &&
      (iVar4 = FUN_0035c9a0(3,*param_1 >> 0xd & 1,&uStack_154,auStack_150), iVar4 != 0)) &&
     (iVar4 = FUN_0035c9a0(4,*param_1 >> 0xe & 1,&uStack_154,auStack_150), iVar4 != 0)) {
    iVar4 = 0;
    uVar7 = 0;
    do {
      uVar1 = param_1[1];
      if ((1 << (ulong)(uVar7 & 0x1f) & uVar1) >> (ulong)(uVar7 & 0x1f) != 0) {
        uVar2 = (1 << (ulong)(uVar7 + 0x18 & 0x1f) & uVar1) >> (ulong)(uVar7 + 0x18 & 0x1f);
        uVar3 = (1 << (ulong)(uVar7 + 0x10 & 0x1f) & uVar1) >> (ulong)(uVar7 + 0x10 & 0x1f);
        if ((1 << (ulong)(uVar7 + 8 & 0x1f) & uVar1) >> (ulong)(uVar7 + 8 & 0x1f) == 0) {
          if (uVar3 == 0) {
            iVar5 = FUN_0035c9a0(0x1f,uVar7,&uStack_154,auStack_150);
          }
          else if (uVar2 == 0) {
            iVar5 = FUN_0035c9a0(0x1e,uVar7,&uStack_154,auStack_150);
          }
          else {
            iVar5 = FUN_0035c9a0(0x1d,uVar7,&uStack_154,auStack_150);
          }
        }
        else if (uVar3 == 0) {
          iVar5 = FUN_0035c9a0(uVar7 + 0x15,iVar4,&uStack_154,auStack_150);
          iVar4 = iVar4 + 1;
        }
        else {
          if (uVar2 != 0) {
            iVar5 = FUN_0035c9a0(uVar7 + 0xd,iVar4,&uStack_154,auStack_150);
            iVar4 = iVar4 + 1;
            if (iVar5 == 0) {
              return 0;
            }
            goto joined_r0x0035c8b4;
          }
          iVar5 = FUN_0035c9a0(uVar7 + 5,iVar4,&uStack_154,auStack_150);
          iVar4 = iVar4 + 1;
        }
        if (iVar5 == 0) {
          return 0;
        }
      }
joined_r0x0035c8b4:
      uVar7 = uVar7 + 1;
    } while (uVar7 != 8);
    iVar4 = FUN_0035c9a0(1,*param_1 >> 4 & 0x7f,&uStack_154,auStack_150);
    if (iVar4 != 0) {
      uVar6 = FUN_0035ca00(auStack_150,uStack_154,param_2,param_3,param_4,param_5);
      return uVar6;
    }
  }
  return 0;
}

