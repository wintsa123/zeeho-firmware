// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003a9c60
// address: 0x3a9c60
// body: available
// range: 0x3a9c60-0x3a9e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003a9c60(long *param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  plVar9 = param_1 + 0x10011;
  if ((plVar9 == (long *)0x0) && (puVar2 = malloc(400), puVar2 != (undefined8 *)0x0)) {
    lVar3 = *param_1;
    *puVar2 = 0x188;
    plVar1 = puVar2 + 1;
    FUN_0053b320(*(undefined8 *)(lVar3 + 0x88fc8));
    if (plVar1 != (long *)0x0) {
      puVar2[1] = param_1;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined4 *)(puVar2 + 7) = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar4 = puVar2 + 10;
      do {
        puVar5 = puVar4 + 2;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4 = puVar5;
      } while (puVar5 != puVar2 + 0x32);
      puVar2[6] = 0;
      FUN_0053b240(param_1 + 0x1000f,puVar2 + 2);
      if (*(uint *)(puVar2 + 5) < 3) {
        lVar3 = puVar2[1] + (puVar2[6] * 0x6cb5 & 0xffffU) * 8;
        puVar2[4] = *(undefined8 *)(lVar3 + 0x78);
        *(long **)(lVar3 + 0x78) = plVar1;
        plVar9 = plVar1;
      }
      else {
        lVar3 = FUN_003a8c60(plVar1,0,0,&DAT_011a4f50,0);
        if (lVar3 == 0) {
          if (plVar1 != (long *)(puVar2[1] + 0x80088)) {
            FUN_003a8ee0(puVar2[1],plVar1);
          }
        }
        else {
          uVar7 = *(byte *)(lVar3 + 0x60) - 0xc;
          if (0x12 < uVar7) {
            uVar7 = 0x13;
          }
          uVar8 = (ulong)uVar7;
          if (plVar1[uVar8 * 2 + 9] == 0) {
            lVar6 = 0;
          }
          else {
            lVar6 = plVar1[uVar8 * 2 + 9] + -0x50;
          }
          do {
            if (lVar6 == 0) break;
            if (*(ulong *)(lVar3 + 0x38) <= *(ulong *)(lVar6 + 0x38)) {
              FUN_0053b060(plVar1 + uVar8 * 2 + 9,lVar3 + 0x50,lVar6 + 0x50);
              plVar9 = plVar1;
              goto LAB_003a9c8c;
            }
            plVar9 = (long *)(lVar6 + 0x50);
            lVar6 = *plVar9 + -0x50;
          } while (*plVar9 != 0);
          FUN_0053b240(plVar1 + uVar8 * 2 + 9,lVar3 + 0x50);
          plVar9 = plVar1;
        }
      }
    }
  }
LAB_003a9c8c:
  if ((((param_1[0x10048] == 0) && (param_1[0x10049] == 0)) ||
      (*(char *)((long)param_1 + 0x80262) == '\0')) || (*(char *)((long)param_1 + 0x80261) != '\0'))
  {
    pthread_mutex_unlock(__mutex);
    return plVar9;
  }
  sem_post((sem_t *)(param_1 + 0x10043));
  *(undefined1 *)((long)param_1 + 0x80261) = 1;
  pthread_mutex_unlock(__mutex);
  return plVar9;
}

