// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x7368 处的操作。
// rea decompile_all
// name: FUN_002d5a20
// address: 0x2d5a20
// body: available
// range: 0x2d5a20-0x2d5cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_002d5a20(undefined8 param_1,long param_2,undefined8 param_3,long param_4,
                 undefined4 *param_5,undefined1 *param_6)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  char local_1;
  
  *param_6 = 1;
  local_1 = '\0';
  if ((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
      (uint)*(byte *)(param_2 + 0x5a1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x2d5b34);
    (*pcVar4)();
  }
  uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0xcc8);
  uVar1 = *(undefined4 *)(**(long **)(param_2 + 0x5b0) + 0x10);
  cVar5 = FUN_00281a60(uVar9);
  if (cVar5 == '\0') {
    lVar8 = *(long *)(param_2 + 0x20);
    lVar10 = *(long *)(param_2 + 0x18);
    __mutex = (pthread_mutex_t *)(lVar8 + 0x18);
    pthread_mutex_lock(__mutex);
    uVar2 = *(uint *)(lVar8 + 0x68);
joined_r0x002d5b64:
    if ((uVar2 >> 9 & 1) == 0) {
      cVar5 = FUN_002cdae0(lVar8,0,0,*(undefined8 *)(lVar10 + 0x28));
      if (cVar5 != '\0') {
        if (((*(uint *)(lVar8 + 0x68) >> 7 & 1) != 0) ||
           (lVar8 = *(long *)(param_2 + 0x20), *(int *)(param_2 + 0x10) != *(int *)(lVar8 + 0x10)))
        {
          cVar5 = FUN_002d31a0(param_2);
          if (cVar5 == '\0') goto LAB_002d5bf0;
          lVar8 = *(long *)(param_2 + 0x20);
        }
        if (*(long *)(lVar8 + 0xf8) != param_4) {
          pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x18));
          return '\0';
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(lVar8 + 0xf0);
        }
        uVar6 = FUN_002d2e40(param_2,lVar8,param_3,uVar1,*(undefined4 *)(lVar8 + 0xf0),
                             *(undefined4 *)(lVar8 + 0xf4),&local_1);
        *param_6 = uVar6;
        lVar8 = *(long *)(param_2 + 0x20);
        lVar10 = *(long *)(param_2 + 0x18);
        iVar7 = *(int *)(param_2 + 0x10);
        iVar3 = *(int *)(lVar8 + 0x10);
        cVar5 = local_1;
        goto joined_r0x002d5c38;
      }
LAB_002d5bf0:
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    iVar7 = FUN_002f12e0(uVar9,1,0);
    if (iVar7 == 0) {
      lVar8 = *(long *)(param_2 + 0x20);
      lVar10 = *(long *)(param_2 + 0x18);
      __mutex = (pthread_mutex_t *)(lVar8 + 0x18);
      pthread_mutex_lock(__mutex);
      uVar2 = *(uint *)(lVar8 + 0x68);
      goto joined_r0x002d5b64;
    }
  }
  if (iVar7 == 1) {
    FUN_002b8d80(param_1,6,2);
    *param_6 = 0;
  }
  else if (iVar7 == 3) {
    FUN_002b8d80(param_1,3,0x9b);
    *param_6 = 0;
  }
  else {
    FUN_002b8d80(param_1,6,1);
    *param_6 = 0;
  }
  lVar8 = *(long *)(param_2 + 0x20);
  lVar10 = *(long *)(param_2 + 0x18);
  iVar3 = *(int *)(lVar8 + 0x10);
  iVar7 = *(int *)(param_2 + 0x10);
  cVar5 = local_1;
joined_r0x002d5c38:
  local_1 = cVar5;
  if (cVar5 == '\0') {
    pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x18));
    return '\x01';
  }
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  if (iVar7 == iVar3) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x10);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x18));
  if (*(int *)(lVar10 + 0x7368) == 0) {
    return cVar5;
  }
  FUN_00312080(*(int *)(lVar10 + 0x7368),*(undefined8 *)(lVar10 + 0x28));
  *(undefined4 *)(lVar10 + 0x7368) = 0;
  return cVar5;
}

