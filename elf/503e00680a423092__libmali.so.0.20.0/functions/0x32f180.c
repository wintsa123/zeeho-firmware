// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032f180
// address: 0x32f180
// body: available
// range: 0x32f180-0x32f3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0032f180(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,int *param_5,
            undefined8 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  undefined1 auStack_538 [32];
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 local_4f8;
  undefined1 local_4f7;
  undefined4 local_4f4;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 auStack_318 [792];
  
  switch(param_3) {
  case 0:
    lVar7 = param_1 + 0x2c8;
    iVar6 = *(int *)(param_1 + 0x318);
    if (*param_5 != 0) break;
LAB_0032f228:
    if ((param_5[1] != 0) || (param_5[2] != *(int *)(param_1 + 0xdc))) goto LAB_0032f1dc;
    uVar8 = 0;
    bVar3 = iVar6 == 1 && param_5[3] == *(int *)(param_1 + 0xe0);
    if (param_3 < 4) goto LAB_0032f280;
    goto LAB_0032f28c;
  case 1:
  case 3:
    lVar7 = param_1 + 0x268;
    iVar6 = *(int *)(param_1 + 0x2b8);
    if (*param_5 == 0) goto LAB_0032f228;
LAB_0032f1dc:
    if (3 < param_3) {
      uVar8 = 0;
      uVar1 = 0;
      goto joined_r0x0032f1ec;
    }
    break;
  case 2:
    lVar7 = param_1 + 0xe8;
    iVar6 = *(int *)(param_1 + 0x138);
    if (*param_5 == 0) goto LAB_0032f228;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x32f1cc);
    (*pcVar4)();
  }
  bVar3 = false;
LAB_0032f280:
  uVar8 = *(undefined4 *)(&DAT_011457f0 + (ulong)param_3 * 4);
LAB_0032f28c:
  uVar1 = uVar8;
  if (bVar3) {
    uVar1 = 0;
  }
joined_r0x0032f1ec:
  if (iVar6 == 0) {
    uVar5 = 3;
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x58);
    uVar2 = *(undefined4 *)(lVar7 + 0x28);
    local_4f4 = 0xfffffffe;
    local_510 = 0xffff;
    local_50c = 0xffff;
    local_430 = 0;
    local_42c = 0;
    local_428 = 0;
    local_424 = 0;
    local_420 = 0;
    local_508 = 0;
    local_504 = 0;
    local_518 = 0;
    local_514 = 0;
    local_500 = 0;
    local_4fc = 0;
    local_4f8 = 0;
    local_4f7 = 0;
    FUN_003352e0(auStack_318,param_1 + 200,0);
    *(undefined4 *)(lVar7 + 0x28) = param_7;
    FUN_003942c0(auStack_538,param_2);
    uVar5 = FUN_00325900(param_1,auStack_318,auStack_538,0,0,param_3,param_4,param_5,param_6,
                         &local_518,0,4);
    *(undefined4 *)(lVar7 + 0x28) = uVar2;
    if (((int)uVar5 == 0) &&
       (local_508 = uVar8, local_504 = uVar1, uVar5 = FUN_0032ee20(param_1,&local_518),
       (int)uVar5 == 0)) {
      uVar5 = FUN_00324580(param_1,1,0,param_2,param_4,0);
    }
  }
  return uVar5;
}

