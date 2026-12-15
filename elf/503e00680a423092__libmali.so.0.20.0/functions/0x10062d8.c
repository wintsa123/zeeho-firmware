// 功能：功能未能确认；可见对 memcmp、memchr 的调用。
// rea decompile_all
// name: FUN_010062d8
// address: 0x10062d8
// body: available
// range: 0x10062d8-0x1006597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010062d8(long *param_1,long *param_2,byte *param_3,ulong param_4,int param_5,char param_6)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  size_t __n;
  void *pvVar9;
  ulong uVar10;
  void *local_110;
  ulong local_108;
  void *local_100;
  ulong local_f8;
  
  local_110 = (void *)*param_1;
  local_108 = param_1[1];
  if (param_5 == 0) {
LAB_01006348:
    if ((param_6 != '\0') || (local_108 != 0)) {
      uVar2 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0);
        uVar2 = *(uint *)(param_2 + 1);
      }
      plVar1 = (long *)(*param_2 + (ulong)uVar2 * 0x10);
      *plVar1 = (long)local_110;
      plVar1[1] = local_108;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    return;
  }
  __n = param_4 - 1;
  if (param_4 == 0) goto LAB_01006430;
LAB_01006340:
  if (local_108 < param_4) goto LAB_01006348;
  if (param_4 != 1) {
    pvVar7 = (void *)((long)local_110 + (1 - param_4) + local_108);
    if ((0xf < local_108) && (param_4 < 0x100)) {
      memset(&local_100,(int)param_4,0x100);
      if (__n != 0) {
        uVar10 = 1;
        uVar6 = 0;
        do {
          uVar8 = uVar10;
          *(char *)((long)&local_100 + (ulong)param_3[uVar6]) = (char)param_4 - (char)uVar8;
          uVar10 = (ulong)((int)uVar8 + 1);
          uVar6 = uVar8;
        } while (uVar8 != __n);
      }
      bVar3 = param_3[__n];
      pvVar9 = local_110;
      do {
        bVar4 = *(byte *)((long)pvVar9 + __n);
        if ((uint)bVar4 == (uint)bVar3) {
          iVar5 = memcmp(pvVar9,param_3,__n);
          if (iVar5 == 0) goto code_r0x01006574;
        }
        pvVar9 = (void *)((long)pvVar9 + (ulong)*(byte *)((long)&local_100 + (long)(int)(uint)bVar4)
                         );
        if (pvVar7 <= pvVar9) goto LAB_01006348;
      } while( true );
    }
    pvVar9 = local_110;
    while (iVar5 = memcmp(pvVar9,param_3,param_4), iVar5 != 0) {
      pvVar9 = (void *)((long)pvVar9 + 1);
      if (pvVar7 <= pvVar9) goto LAB_01006348;
    }
    uVar10 = (long)pvVar9 - (long)local_110;
    goto LAB_010063f0;
  }
  pvVar7 = memchr(local_110,(uint)*param_3,local_108);
  if (pvVar7 == (void *)0x0) goto LAB_01006348;
  uVar10 = (long)pvVar7 - (long)local_110;
LAB_010063f0:
  if (uVar10 == 0xffffffffffffffff) goto LAB_01006348;
  if (uVar10 != 0) {
    uVar6 = (ulong)*(uint *)(param_2 + 1);
    local_f8 = uVar10;
    if (local_108 < uVar10) {
      local_f8 = local_108;
    }
    local_100 = local_110;
    if (*(uint *)(param_2 + 1) < *(uint *)((long)param_2 + 0xc)) goto LAB_01006458;
    goto LAB_0100649c;
  }
  if (param_6 != '\0') goto LAB_0100643c;
  uVar10 = 0;
  while( true ) {
    uVar6 = uVar10 + param_4;
    if (local_108 < uVar10 + param_4) {
      uVar6 = local_108;
    }
    param_5 = param_5 + -1;
    local_110 = (void *)((long)local_110 + uVar6);
    local_108 = local_108 - uVar6;
    if (param_5 == 0) goto LAB_01006348;
    if (param_4 != 0) break;
LAB_01006430:
    uVar10 = 0;
    if (param_6 != '\0') {
      uVar10 = param_4;
LAB_0100643c:
      uVar6 = (ulong)*(uint *)(param_2 + 1);
      local_f8 = 0;
      local_100 = local_110;
      if (*(uint *)((long)param_2 + 0xc) <= *(uint *)(param_2 + 1)) {
LAB_0100649c:
        local_110 = local_100;
        FUN_00ffe354(param_2,param_2 + 2,0,0x10);
        uVar6 = (ulong)*(uint *)(param_2 + 1);
      }
LAB_01006458:
      plVar1 = (long *)(*param_2 + uVar6 * 0x10);
      *plVar1 = (long)local_100;
      plVar1[1] = local_f8;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  goto LAB_01006340;
code_r0x01006574:
  uVar10 = (long)pvVar9 - (long)local_110;
  goto LAB_010063f0;
}

