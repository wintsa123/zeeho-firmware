// 功能：功能未能确认；可见对 sem_init 的调用。
// rea decompile_all
// name: FUN_002fc760
// address: 0x2fc760
// body: available
// range: 0x2fc760-0x2fc933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002fc760(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  void *__s;
  long lVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  uint local_40 [16];
  
  __s = (void *)FUN_003a45c0(param_1[1],0x138);
  if (__s != (void *)0x0) {
    lVar7 = 0;
    memset(__s,0,0x138);
    puVar6 = (uint *)0xd00000007;
    local_80 = 0xc00000006;
    uStack_78 = 0xa00000008;
    local_70 = 0xd00000007;
    uStack_68 = 0xb00000009;
    local_60 = 0x140000000e;
    uStack_58 = 0x1200000010;
    local_50 = 0x150000000f;
    uStack_48 = 0x1300000011;
    local_40[0] = 0;
    local_40[1] = 1;
    local_40[2] = 2;
    local_40[3] = 3;
    local_40[4] = 4;
    local_40[5] = 5;
    local_40[6] = 6;
    local_40[7] = 7;
    local_40[8] = 8;
    local_40[9] = 9;
    local_40[10] = 10;
    local_40[0xb] = 0xb;
    local_40[0xc] = 0xc;
    local_40[0xd] = 0xd;
    local_40[0xe] = 0xe;
    local_40[0xf] = 0xf;
    do {
      lVar3 = FUN_00304820(param_1,*(undefined4 *)((long)local_40 + lVar7 + -0x40),puVar6);
      if (lVar3 == 0) goto LAB_002fc908;
      puVar6 = (uint *)((long)local_40 + lVar7);
      lVar7 = lVar7 + 4;
      plVar1 = (long *)((long)__s + (ulong)*puVar6 * 8);
      lVar8 = *(long *)(*(long *)(*(long *)(lVar3 + 0x30) + 0x10) + 1000);
      plVar1[0x17] = 0;
      puVar6 = &local_84;
      if (lVar8 != 0) {
        lVar4 = FUN_0037c160(lVar8,"params");
        lVar5 = 0;
        puVar6 = (uint *)((ulong)local_84 * 0x48);
        if (local_84 < *(uint *)(lVar8 + 0x28)) {
          lVar5 = *(long *)(lVar8 + 0x30) + (long)puVar6;
        }
        if (lVar4 == 0) {
          lVar5 = 0;
        }
        plVar1[0x17] = lVar5;
      }
      *plVar1 = lVar3;
    } while (lVar7 != 0x40);
    lVar7 = FUN_00332ec0(*param_1,*(undefined1 *)((long)param_1 + 0x19),__s,0x10);
    if (lVar7 == 0) {
LAB_002fc908:
      FUN_003a4640(__s);
      return (void *)0x0;
    }
    *(long *)((long)__s + 0x80) = lVar7;
    *(undefined8 **)((long)__s + 0x88) = param_1;
    iVar2 = sem_init((sem_t *)((long)__s + 0x98),0,1);
    if (iVar2 == 0) {
      *(undefined4 *)((long)__s + 0x90) = 0;
      return __s;
    }
    FUN_00332d80(*(undefined8 *)((long)__s + 0x80));
    *(undefined8 *)((long)__s + 0x80) = 0;
  }
  return __s;
}

