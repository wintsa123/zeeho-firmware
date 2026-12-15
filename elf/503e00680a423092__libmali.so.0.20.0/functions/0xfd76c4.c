// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00fd76c4
// address: 0xfd76c4
// body: available
// range: 0xfd76c4-0xfd7b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd7880 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fd76c4(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3,undefined2 *param_4,
                 long *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *__dest;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *__dest_00;
  size_t sVar10;
  undefined8 local_e0;
  ulong uStack_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined2 local_9e;
  undefined4 local_9c;
  long local_98;
  long local_90;
  long local_88;
  undefined1 auStack_7e [4];
  undefined1 auStack_7a [58];
  long local_40 [4];
  ulong local_20;
  ulong local_18;
  ulong local_10;
  long local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_013e4788), iVar2 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  local_8 = DAT_013e4780;
  local_98 = 0;
  uVar3 = FUN_00fd7538(&stack0xffffffffffffff80,&local_98,&stack0xffffffffffffff80,local_40,*param_1
                      );
  local_90 = local_98;
  __dest = (undefined4 *)FUN_00fd7538(&stack0xffffffffffffff80,&local_90,uVar3,local_40,*param_2);
  lVar9 = local_90;
  plVar8 = (long *)(__dest + 1);
  local_9c = *param_3;
  if (local_40 < plVar8) {
    sVar10 = (long)local_40 - (long)__dest;
    memcpy(__dest,&local_9c,sVar10);
    if (lVar9 == 0) {
      lVar9 = 0x40;
      FUN_00a77050(&local_e0,&stack0xffffffffffffff80,local_8);
      local_40[0] = local_e0;
      local_40[1] = uStack_d8;
      local_40[2] = local_d0;
      local_40[3] = uStack_c8;
      local_10 = local_b0;
      local_20 = local_c0;
      local_18 = uStack_b8;
    }
    else {
      lVar9 = lVar9 + 0x40;
      FUN_00722028(local_40,&stack0xffffffffffffff80);
    }
    sVar4 = -sVar10 + 4;
    plVar8 = (long *)((long)&stack0xffffffffffffff80 + sVar4);
    if (local_40 < plVar8) goto LAB_00fd7880;
    __dest_00 = (long *)(auStack_7a + -sVar10);
    memcpy(&stack0xffffffffffffff80,(void *)((long)&local_9c + sVar10),sVar4);
    local_9e = *param_4;
    if (local_40 < __dest_00) goto LAB_00fd78a0;
LAB_00fd77f4:
    *(undefined2 *)plVar8 = local_9e;
    plVar8 = __dest_00 + 1;
    local_88 = *param_5;
    if (plVar8 <= local_40) {
LAB_00fd7934:
      *__dest_00 = local_88;
      goto LAB_00fd7938;
    }
  }
  else {
    *__dest = local_9c;
    __dest_00 = (long *)((long)__dest + 6);
    local_9e = *param_4;
    if (__dest_00 <= local_40) goto LAB_00fd77f4;
LAB_00fd78a0:
    sVar10 = (long)local_40 - (long)plVar8;
    memcpy(plVar8,&local_9e,sVar10);
    if (lVar9 == 0) {
      lVar9 = 0x40;
      FUN_00a77050(&local_e0,&stack0xffffffffffffff80,local_8);
      local_40[0] = local_e0;
      local_40[1] = uStack_d8;
      local_40[2] = local_d0;
      local_40[3] = uStack_c8;
      local_10 = local_b0;
      local_20 = local_c0;
      local_18 = uStack_b8;
      sVar4 = 2 - sVar10;
      __dest_00 = (long *)((long)&stack0xffffffffffffff80 + sVar4);
      if (local_40 < __dest_00) goto LAB_00fd7880;
    }
    else {
      lVar9 = lVar9 + 0x40;
      FUN_00722028(local_40,&stack0xffffffffffffff80);
      sVar4 = 2 - sVar10;
      __dest_00 = (long *)((long)&stack0xffffffffffffff80 + sVar4);
      if (local_40 < __dest_00) goto LAB_00fd7880;
    }
    plVar8 = __dest_00 + 1;
    memcpy(&stack0xffffffffffffff80,(void *)((long)&local_9e + sVar10),sVar4);
    local_88 = *param_5;
    if (plVar8 <= local_40) goto LAB_00fd7934;
  }
  sVar10 = (long)local_40 - (long)__dest_00;
  memcpy(__dest_00,&local_88,sVar10);
  if (lVar9 == 0) {
    lVar9 = 0x40;
    FUN_00a77050(&local_e0,&stack0xffffffffffffff80,local_8);
    local_40[0] = local_e0;
    local_40[1] = uStack_d8;
    local_40[2] = local_d0;
    local_40[3] = uStack_c8;
    local_10 = local_b0;
    local_20 = local_c0;
    local_18 = uStack_b8;
    sVar4 = 8 - sVar10;
    plVar8 = (long *)((long)&stack0xffffffffffffff80 + sVar4);
    if (local_40 < plVar8) {
LAB_00fd7880:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    lVar9 = lVar9 + 0x40;
    FUN_00722028(local_40,&stack0xffffffffffffff80);
    sVar4 = 8 - sVar10;
    plVar8 = (long *)((long)&stack0xffffffffffffff80 + sVar4);
    if (local_40 < plVar8) goto LAB_00fd7880;
  }
  memcpy(&stack0xffffffffffffff80,(void *)((long)&local_88 + sVar10),sVar4);
LAB_00fd7938:
  if (lVar9 == 0) {
    lVar9 = FUN_00bbcdf0(&stack0xffffffffffffff80,(long)plVar8 - (long)&stack0xffffffffffffff80,
                         local_8);
    return lVar9;
  }
  if ((plVar8 != local_40) && (plVar8 != (long *)&stack0xffffffffffffff80)) {
    FUN_00fccbf4(&stack0xffffffffffffff80,plVar8);
  }
  FUN_00722028(local_40,&stack0xffffffffffffff80);
  puVar1 = (undefined1 *)((long)plVar8 + (lVar9 - (long)&stack0xffffffffffffff80));
  uVar7 = (local_10 ^ local_20) * -0x622015f714c7d297;
  uVar5 = (local_18 ^ local_40[3]) * -0x622015f714c7d297;
  uVar6 = (uVar7 ^ local_10 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  uVar7 = (uVar5 ^ local_18 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  uVar5 = local_40[0] + (uVar6 ^ uVar6 >> 0x2f) * -0x622015f714c7d297 +
          ((ulong)puVar1 ^ (ulong)puVar1 >> 0x2f) * -0x4b6d499041670d8d;
  uVar7 = (uVar5 ^ local_40[2] + (local_40[1] ^ (ulong)local_40[1] >> 0x2f) * -0x4b6d499041670d8d +
                   (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
  uVar5 = (uVar7 ^ uVar5 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  return (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
}

