// 功能：功能未能确认；可见对 LZCOUNT、sem_post 的调用。
// rea decompile_all
// name: FUN_003aa0c0
// address: 0x3aa0c0
// body: available
// range: 0x3aa0c0-0x3aa34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003aa0c0(long param_1,ulong *param_2,ulong param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  
  plVar9 = *(long **)(param_1 + 0x30);
  uVar8 = *param_2;
  lVar10 = *plVar9;
  __mutex = (pthread_mutex_t *)(lVar10 + 0x18);
  pthread_mutex_lock(__mutex);
  if (*(char *)(lVar10 + 0x80260) != '\0') {
    *(undefined1 *)(lVar10 + 0x80260) = 0;
  }
  if (param_3 < 0x1000) {
    param_3 = 0x1000;
  }
  iVar1 = (int)LZCOUNT(param_3 - 1);
  if (*(uint *)(plVar9 + 4) < 4) {
    uVar2 = 0x35 - iVar1;
    if (0x12 < uVar2) {
      uVar2 = 0x13;
    }
    uVar3 = 0x34 - iVar1;
    uVar4 = param_3 * 2;
    if (0x7ffffffffffffffe < param_3) {
      uVar4 = 0xffffffffffffffff;
    }
    if (0x12 < uVar3) {
      uVar3 = 0x13;
    }
    uVar5 = (ulong)uVar3;
    if (uVar3 <= uVar2) goto LAB_003aa15c;
LAB_003aa1a8:
    if (*(uint *)(plVar9 + 4) < 3) {
      plVar7 = (long *)FUN_003a8c60(plVar9,uVar8,param_3,0,param_1);
      if (plVar7 == (long *)0x0) {
        plVar9 = (long *)0x0;
      }
      else {
LAB_003aa248:
        plVar9 = plVar7 + 5;
        *param_2 = plVar7[9];
        if ((*(uint *)(plVar7 + 5) < 3) && (*(long *)(param_1 + 0x18) != 0)) {
          FUN_0053b320(*(long *)(param_1 + 0x18),plVar7[9]);
        }
      }
    }
    else {
      plVar9 = (long *)0x0;
    }
    if ((((*(long *)(lVar10 + 0x80240) == 0) && (*(long *)(lVar10 + 0x80248) == 0)) ||
        (*(char *)(lVar10 + 0x80262) == '\0')) || (*(char *)(lVar10 + 0x80261) != '\0')) {
      pthread_mutex_unlock(__mutex);
      return plVar9;
    }
    sem_post((sem_t *)(lVar10 + 0x80218));
    *(undefined1 *)(lVar10 + 0x80261) = 1;
    pthread_mutex_unlock(__mutex);
    return plVar9;
  }
  uVar5 = (ulong)(0x34U - iVar1);
  if (0x34U - iVar1 < 0x13) {
    lVar6 = plVar9[uVar5 * 2 + 9];
  }
  else {
    uVar5 = 0x13;
    lVar6 = plVar9[0x2f];
  }
  uVar2 = 0x13;
  uVar4 = 0xffffffffffffffff;
  if (lVar6 != 0) goto LAB_003aa16c;
LAB_003aa1ec:
  plVar7 = (long *)0x0;
  do {
    if (plVar7 == (long *)0x0) {
LAB_003aa19c:
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar3;
      if (uVar2 < uVar3) goto LAB_003aa1a8;
LAB_003aa15c:
      lVar6 = plVar9[uVar5 * 2 + 9];
      if (lVar6 == 0) goto LAB_003aa1ec;
    }
    else {
      if (uVar4 < (ulong)plVar7[7]) {
        uVar5 = (ulong)(uVar2 + 1);
        if (uVar2 + 1 <= uVar2) goto LAB_003aa15c;
        goto LAB_003aa1a8;
      }
      if ((param_3 <= (ulong)plVar7[7]) && (uVar8 <= (ulong)plVar7[9])) {
        plVar9 = (long *)plVar7[0xd];
        lVar6 = *plVar9;
        plVar7[0x11] = plVar7[9];
        if ((*(uint *)(plVar9 + 4) < 3) && (plVar7[0x12] != 0)) {
          *(long *)(lVar6 + 0x80240) = *(long *)(lVar6 + 0x80240) - plVar7[0x12];
          FUN_0053b0e0(lVar6 + 0x58,plVar7 + 0xe);
          plVar7[0x12] = 0;
        }
        uVar2 = *(byte *)(plVar7 + 0xc) - 0xc;
        if (0x12 < uVar2) {
          uVar2 = 0x13;
        }
        FUN_0053b0e0(plVar9 + (ulong)uVar2 * 2 + 9,plVar7 + 10);
        *plVar7 = param_1;
        goto LAB_003aa248;
      }
      lVar6 = plVar7[10];
      if (lVar6 == 0) goto LAB_003aa19c;
    }
LAB_003aa16c:
    plVar7 = (long *)(lVar6 + -0x50);
  } while( true );
}

