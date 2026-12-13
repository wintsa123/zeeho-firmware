// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e4fa60
// address: 0xe4fa60
// body: available
// range: 0xe4fa60-0xe4fdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00e4fa60(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  void *pvVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  long *local_20 [4];
  
  local_20[0] = &local_68;
  if ((char)param_1[2] == '3') {
    cVar3 = FUN_00c2440c(local_20,param_1[-6]);
    if (cVar3 == '\0') {
      cVar3 = FUN_00c2440c(local_20,param_1[-3]);
joined_r0x00e4fcd0:
      if (cVar3 == '\0') goto LAB_00e4fab8;
    }
LAB_00e4fc4c:
    if (*(char *)(param_2 + 0x10) == '3') {
      if (local_68 == *(long *)(param_2 + -0x30)) {
        return true;
      }
      lVar5 = *(long *)(param_2 + -0x18);
    }
    else {
      if ((*(char *)(param_2 + 0x10) != '\x05') || (*(short *)(param_2 + 0x12) != 0x1b))
      goto LAB_00e4fab8;
      plVar6 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      if (local_68 == *plVar6) {
        return true;
      }
      lVar5 = plVar6[3];
    }
    if (local_68 == lVar5) {
      return true;
    }
  }
  else if (((char)param_1[2] == '\x05') && (*(short *)((long)param_1 + 0x12) == 0x1b)) {
    cVar3 = FUN_00c325bc(local_20,param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]
                        );
    if (cVar3 == '\0') {
      cVar3 = FUN_00c325bc(local_20,param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) *
                                            -3 + 3]);
      goto joined_r0x00e4fcd0;
    }
    goto LAB_00e4fc4c;
  }
LAB_00e4fab8:
  local_20[0] = &local_68;
  cVar3 = FUN_00e46838(local_20,param_2);
  if (cVar3 != '\0') {
    if ((char)param_1[2] == '3') {
      if (local_68 == param_1[-6]) {
        return true;
      }
      lVar5 = param_1[-3];
    }
    else {
      if (((char)param_1[2] != '\x05') || (*(short *)((long)param_1 + 0x12) != 0x1b))
      goto LAB_00e4fae8;
      if (local_68 == param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]) {
        return true;
      }
      lVar5 = (param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
    }
    if (local_68 == lVar5) {
      return true;
    }
  }
LAB_00e4fae8:
  lVar5 = *param_1;
  if (*(char *)(lVar5 + 8) == '\x10') {
    lVar5 = **(long **)(lVar5 + 0x10);
  }
  FUN_007a22a4(&local_40,*(uint *)(lVar5 + 8) >> 8);
  FUN_007a22a4(local_20,*(uint *)(lVar5 + 8) >> 8);
  FUN_00e4f9f8(param_1,&local_40,param_3,0,param_4,param_5,param_6,0,param_7);
  FUN_00e4f9f8(param_2,local_20,param_3,0,param_4,param_5,param_6,0,param_7);
  local_58 = local_38;
  if (local_38 < 0x41) {
    local_60 = local_40;
LAB_00e4fb88:
    local_50 = (void *)((ulong)local_60 | (ulong)local_20[0]);
    uVar7 = local_58;
  }
  else {
    FUN_00fd8bd8(&local_60,&local_40);
    if (local_58 < 0x41) goto LAB_00e4fb88;
    FUN_00fd9360(&local_60,local_20);
    uVar7 = local_58;
    pvVar1 = local_60;
    local_48 = local_58;
    local_50 = local_60;
    local_58 = 0;
    if (0x40 < uVar7) {
      uVar4 = FUN_00fda17c(&local_50);
      bVar2 = uVar7 == uVar4;
      if (((pvVar1 != (void *)0x0) && (operator_delete__(pvVar1), 0x40 < local_58)) &&
         (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      goto LAB_00e4fbbc;
    }
  }
  bVar2 = local_50 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar7) & 0x3f));
  local_60 = local_50;
LAB_00e4fbbc:
  FUN_007a2304(local_20);
  FUN_007a2304(&local_40);
  return bVar2;
}

