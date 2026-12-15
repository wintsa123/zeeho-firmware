// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0036d280
// address: 0x36d280
// body: available
// range: 0x36d280-0x36d597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0036d280(long param_1,undefined8 param_2,byte param_3,long param_4,undefined8 param_5,
                undefined8 param_6,long param_7,undefined1 *param_8,undefined1 param_9,
                undefined1 param_10)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined1 *local_958;
  undefined1 auStack_948 [40];
  undefined1 auStack_920 [576];
  undefined1 auStack_6e0 [24];
  long local_6c8;
  long local_6c0;
  long local_6b8;
  long local_6b0;
  long local_6a8;
  long local_6a0;
  undefined1 auStack_678 [1640];
  undefined8 local_10;
  byte local_8;
  
  lVar5 = FUN_003a44e0(param_1 + 0x84ed0);
  if (lVar5 == 0) {
    return 2;
  }
  memset(auStack_6e0,0,0x6e0);
  local_8 = param_3;
  if (param_8 == (undefined1 *)0x0) {
    local_958 = auStack_948;
    FUN_00376ee0(local_958,param_1);
    memset(auStack_920,0,0x240);
    iVar4 = FUN_00370d60(param_1,param_3,param_4,auStack_920,local_958);
    if (iVar4 == 0) {
      bVar2 = true;
      iVar4 = FUN_00370f20(auStack_920,auStack_6e0,local_958);
      if (iVar4 == 0) goto LAB_0036d358;
    }
  }
  else {
    memset(auStack_920,0,0x240);
    iVar4 = FUN_00370d60(param_1,param_3,param_4,auStack_920,param_8);
    if (iVar4 != 0) goto LAB_0036d45c;
    bVar2 = false;
    iVar4 = FUN_00370f20(auStack_920,auStack_6e0,param_8);
    local_958 = param_8;
    if (iVar4 != 0) goto LAB_0036d45c;
LAB_0036d358:
    uVar1 = -(uint)(local_8 | 0x40) & (uint)(local_8 | 0x40);
    if (uVar1 == 0) {
      uVar8 = 0xffffffff;
LAB_0036d39c:
      do {
        switch(uVar8) {
        case 0:
          lVar3 = local_6c8;
          break;
        case 1:
          lVar3 = local_6b8;
          break;
        case 2:
          lVar3 = local_6b0;
          break;
        case 3:
          lVar3 = local_6a8;
          break;
        case 4:
          lVar3 = local_6a0;
          break;
        case 5:
          lVar3 = local_6c0;
          break;
        default:
          goto switchD_0036d4c8_default;
        }
        if (lVar3 == 0) {
switchD_0036d4c8_default:
          uVar7 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(lVar3 + 0x80);
          uVar7 = *(undefined4 *)(lVar3 + 0x78);
        }
        while( true ) {
          iVar4 = FUN_00380d40(param_1,auStack_678 + uVar8 * 0x10,uVar6,uVar7,
                               *(undefined8 *)(param_4 + uVar8 * 0x10),
                               *(undefined4 *)(param_4 + uVar8 * 0x10 + 8));
          uVar1 = (uint)(local_8 | 0x40) &
                  ((uint)(local_8 | 0x40) - (1 << (ulong)((int)uVar8 + 1U & 0x1f)) ^ 0xffffffff);
          if (uVar1 != 0) break;
          uVar6 = 0;
          uVar7 = 0;
          uVar8 = 0xffffffff;
          if (iVar4 != 0) goto joined_r0x0036d4a8;
        }
        uVar1 = 0x1f - (int)LZCOUNT(uVar1);
        if (iVar4 != 0) goto joined_r0x0036d4a8;
        uVar8 = (ulong)uVar1;
      } while (uVar1 != 6);
    }
    else {
      uVar1 = 0x1f - (int)LZCOUNT(uVar1);
      uVar8 = (ulong)uVar1;
      if (uVar1 != 6) goto LAB_0036d39c;
    }
    iVar4 = FUN_0036afa0(param_1,param_2,auStack_6e0,param_5,param_6,param_7,local_958,param_9,
                         param_10,param_7 != 0 && param_8 != (undefined1 *)0x0);
joined_r0x0036d4a8:
    if (!bVar2) goto LAB_0036d45c;
  }
  FUN_00376f40(local_958);
LAB_0036d45c:
  FUN_003a4640(local_10);
  FUN_003a4520(lVar5);
  return iVar4;
}

