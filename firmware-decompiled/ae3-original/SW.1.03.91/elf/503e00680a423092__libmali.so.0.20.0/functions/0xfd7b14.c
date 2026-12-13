// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00fd7b14
// address: 0xfd7b14
// body: available
// range: 0xfd7b14-0xfd7e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd7bfc to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fd7b14(long *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *__dest;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  long lVar10;
  size_t __n;
  long local_e0;
  undefined8 uStack_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined4 local_94;
  ulong local_90;
  ulong local_88;
  undefined1 local_80 [64];
  long local_40 [4];
  ulong local_20;
  ulong local_18;
  ulong local_10;
  long local_8;
  
  bVar2 = *(byte *)((long)param_1 + 0x12);
  bVar9 = bVar2 & 7;
  if (bVar9 < 2) {
    if (bVar9 == 1) {
      bVar9 = 0;
      goto LAB_00fd7b40;
    }
  }
  else if (bVar9 != 3) {
    local_90 = CONCAT71(local_90._1_7_,bVar2) & 0xffffffffffffff07;
    local_88 = CONCAT71(local_88._1_7_,bVar2 >> 3) & 0xffffffffffffff01;
    plVar5 = param_1 + 1;
    lVar10 = *param_1;
    uVar1 = *(int *)(lVar10 + 4) + 0x40;
    if (0x7f < uVar1) {
      plVar5 = (long *)param_1[1];
    }
    local_80._0_8_ = FUN_00ea61a8(plVar5,plVar5 + (uVar1 >> 6));
    lVar10 = FUN_00fd76c4(&local_90,&local_88,lVar10 + 4,param_1 + 2);
    return lVar10;
  }
  bVar9 = bVar2 >> 3 & 1;
LAB_00fd7b40:
  lVar10 = *param_1;
  if (((DAT_013e4788 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_013e4788), iVar3 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  local_8 = DAT_013e4780;
  local_90 = 0;
  uVar4 = FUN_00fd7538(local_80,&local_90,local_80,local_40,bVar2 & 7);
  local_88 = local_90;
  __dest = (undefined4 *)FUN_00fd7538(local_80,&local_88,uVar4,local_40,bVar9);
  uVar6 = local_88;
  plVar5 = (long *)(__dest + 1);
  local_94 = *(undefined4 *)(lVar10 + 4);
  if (local_40 < plVar5) {
    __n = (long)local_40 - (long)__dest;
    memcpy(__dest,&local_94,__n);
    if (uVar6 == 0) {
      uVar6 = 0x40;
      FUN_00a77050(&local_e0,local_80,local_8);
      local_40[2] = local_d0;
      local_40[3] = uStack_c8;
      local_40[0] = local_e0;
      local_40[1] = uStack_d8;
      local_20 = local_c0;
      local_18 = uStack_b8;
      local_10 = local_b0;
    }
    else {
      uVar6 = uVar6 + 0x40;
      FUN_00722028(local_40,local_80);
    }
    plVar5 = (long *)((long)local_80 + (4 - __n));
    if (local_40 < plVar5) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memcpy(local_80,(void *)((long)&local_94 + __n),4 - __n);
  }
  else {
    *__dest = local_94;
  }
  if (uVar6 == 0) {
    lVar10 = FUN_00bbcdf0(local_80,(long)plVar5 - (long)local_80,local_8);
    return lVar10;
  }
  if ((plVar5 != local_40) && (plVar5 != (long *)local_80)) {
    FUN_00fccbf4(local_80,plVar5);
  }
  FUN_00722028(local_40,local_80);
  uVar6 = (long)plVar5 + (uVar6 - (long)local_80);
  uVar8 = (local_10 ^ local_20) * -0x622015f714c7d297;
  uVar7 = (local_18 ^ local_40[3]) * -0x622015f714c7d297;
  uVar8 = (uVar8 ^ local_10 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
  uVar7 = (uVar7 ^ local_18 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = local_40[0] + (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297 +
          (uVar6 ^ uVar6 >> 0x2f) * -0x4b6d499041670d8d;
  uVar7 = (uVar6 ^ local_40[2] + (local_40[1] ^ (ulong)local_40[1] >> 0x2f) * -0x4b6d499041670d8d +
                   (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
  uVar6 = (uVar7 ^ uVar6 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  return (uVar6 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
}

