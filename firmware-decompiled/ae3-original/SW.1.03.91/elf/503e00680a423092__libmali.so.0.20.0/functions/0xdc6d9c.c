// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dc6d9c
// address: 0xdc6d9c
// body: available
// range: 0xdc6d9c-0xdc70c7 inclusive
// range: 0xdc74a4-0xdc74ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc6d9c(long *param_1,long *param_2,uint param_3,long *param_4)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  ulong *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int local_1c;
  long local_18;
  long local_10;
  long local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_00e40714(param_2,&local_18,0);
  lVar8 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + (ulong)param_3 * 3];
  if (((((char)param_2[2] != 'O') || (lVar7 = param_2[-3], lVar7 == 0)) ||
      (*(char *)(lVar7 + 0x10) != '\0')) || ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0))
  goto LAB_00dc6e00;
  FUN_00ecdb60(param_2);
  FUN_00efe4a4();
  lVar7 = param_2[-3];
  if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xdc6fd8);
    (*pcVar3)();
  }
  uVar1 = *(uint *)(lVar7 + 0x24);
  if (uVar1 == 0x8e) {
LAB_00dc7090:
    lVar7 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
    if (*(char *)(lVar7 + 0x10) == '\r') {
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        puVar5 = *(ulong **)(lVar7 + 0x18);
      }
      else {
        puVar5 = (ulong *)**(ulong **)(lVar7 + 0x18);
      }
      goto LAB_00dc6ed8;
    }
  }
  else if (uVar1 < 0x8f) {
    if (uVar1 == 0x79) {
LAB_00dc702c:
      uVar1 = *(uint *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 0x20);
      puVar5 = *(ulong **)
                (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 0x18);
joined_r0x00dc7050:
      if (0x40 < uVar1) {
        puVar5 = (ulong *)*puVar5;
      }
      goto LAB_00dc6ed8;
    }
    if (uVar1 < 0x7a) {
      if (uVar1 == 0x78) {
        if (param_3 == 0) {
          *param_1 = lVar8;
          param_1[1] = 0;
          param_1[4] = local_8;
          param_1[2] = local_18;
          param_1[3] = local_10;
          return param_1;
        }
        uVar1 = *(uint *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] +
                         0x20);
        puVar5 = *(ulong **)
                  (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] + 0x18);
        goto joined_r0x00dc7050;
      }
    }
    else if (uVar1 - 0x7c < 2) goto LAB_00dc702c;
  }
  else {
    if (uVar1 == 0x92) goto LAB_00dc7090;
    if (uVar1 < 0x93) {
      if (uVar1 == 0x90) goto LAB_00dc7090;
    }
    else {
      if (uVar1 == 0x468) {
                    /* WARNING: Could not recover jumptable at 0x00dc7084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar6 = (long *)(*(code *)((long)(char)(&DAT_012acfb4)[*(byte *)(*param_2 + 8) - 1] * 4 +
                                   0xdc7088))();
        return plVar6;
      }
      if (uVar1 == 0x4b3) {
                    /* WARNING: Could not emulate address calculation at 0x00dc6fbc */
                    /* WARNING: Treating indirect jump as call */
        plVar6 = (long *)(*(code *)((long)*(short *)(&DAT_012acf94 +
                                                    (ulong)(*(byte *)(*(long *)param_2[((ulong)*(
                                                  uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                                  3] + 8) - 1) * 2) * 4 + 0xdc6fcc))();
        return plVar6;
      }
    }
  }
LAB_00dc6e00:
  if (((param_4 == (long *)0x0) || (lVar7 = param_2[-3], lVar7 == 0)) ||
     ((*(char *)(lVar7 + 0x10) != '\0' ||
      (((cVar4 = FUN_00e34a4c(*param_4,lVar7,&local_1c), cVar4 == '\0' || (local_1c != 0x130)) ||
       ((*(byte *)(*param_4 + 0x4c) & 3) == 0)))))) {
    uVar2 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  else {
    if (param_3 == 1) {
      *param_1 = lVar8;
      param_1[1] = 0x10;
      param_1[4] = local_8;
      param_1[2] = local_18;
      param_1[3] = local_10;
      return param_1;
    }
    uVar2 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    lVar7 = param_2[uVar2 * -3 + 6];
    if (*(char *)(lVar7 + 0x10) == '\r') {
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        puVar5 = *(ulong **)(lVar7 + 0x18);
      }
      else {
        puVar5 = (ulong *)**(ulong **)(lVar7 + 0x18);
      }
LAB_00dc6ed8:
      *param_1 = lVar8;
      param_1[4] = local_8;
      if (0x7ffffffffffffffc < puVar5) {
        puVar5 = (ulong *)0xffffffffffffffff;
      }
      param_1[2] = local_18;
      param_1[3] = local_10;
      param_1[1] = (long)puVar5;
      return param_1;
    }
  }
  param_1[4] = local_8;
  *param_1 = param_2[uVar2 * -3 + (ulong)param_3 * 3];
  param_1[1] = -1;
  param_1[2] = local_18;
  param_1[3] = local_10;
  return param_1;
}

