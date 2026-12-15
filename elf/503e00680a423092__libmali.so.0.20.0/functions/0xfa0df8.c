// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00fa0df8
// address: 0xfa0df8
// body: available
// range: 0xfa0df8-0xfa127b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa0df8(long param_1,undefined8 param_2,ulong param_3,ulong param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [2];
  ulong local_10;
  ulong local_8;
  
  uVar5 = FUN_00f83d8c(param_2,param_3);
  cVar4 = FUN_00f92518(param_3);
  if (cVar4 != '\0') {
    param_5 = 0;
  }
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x40))(*(long **)(param_1 + 0xd0));
  if (*(char *)(param_3 + 0xb7) == '\0') {
    sVar10 = strlen((char *)(param_3 + 0xa8));
    lVar9 = *(long *)(param_1 + 0xd0);
    iVar8 = 0x10 - (int)sVar10;
    pvVar6 = *(void **)(lVar9 + 0x18);
    if (sVar10 <= (ulong)(*(long *)(lVar9 + 0x10) - (long)pvVar6)) {
      if (sVar10 != 0) goto LAB_00fa0e94;
      goto LAB_00fa0eb4;
    }
LAB_00fa1194:
    FUN_0101f278(lVar9,param_3 + 0xa8,sVar10);
    FUN_01020b34(*(undefined8 *)(param_1 + 0xd0),iVar8);
    if (*(char *)(param_3 + 0xa7) != '\0') goto LAB_00fa0ec8;
LAB_00fa11c0:
    sVar10 = strlen((char *)(param_3 + 0x98));
    lVar9 = *(long *)(param_1 + 0xd0);
    iVar8 = 0x10 - (int)sVar10;
    pvVar6 = *(void **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)pvVar6) < sVar10) goto LAB_00fa1178;
    if (sVar10 == 0) goto LAB_00fa0f0c;
  }
  else {
    lVar9 = *(long *)(param_1 + 0xd0);
    iVar8 = 0;
    sVar10 = 0x10;
    pvVar6 = *(void **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)pvVar6) < 0x10) goto LAB_00fa1194;
LAB_00fa0e94:
    memcpy(pvVar6,(void *)(param_3 + 0xa8),sVar10);
    *(size_t *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + sVar10;
    lVar9 = *(long *)(param_1 + 0xd0);
LAB_00fa0eb4:
    FUN_01020b34(lVar9,iVar8);
    if (*(char *)(param_3 + 0xa7) == '\0') goto LAB_00fa11c0;
LAB_00fa0ec8:
    lVar9 = *(long *)(param_1 + 0xd0);
    iVar8 = 0;
    sVar10 = 0x10;
    pvVar6 = *(void **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)pvVar6) < 0x10) {
LAB_00fa1178:
      FUN_0101f278(lVar9,param_3 + 0x98,sVar10);
      lVar9 = *(long *)(param_1 + 0xd0);
      goto LAB_00fa0f0c;
    }
  }
  memcpy(pvVar6,(void *)(param_3 + 0x98),sVar10);
  *(size_t *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + sVar10;
  lVar9 = *(long *)(param_1 + 0xd0);
LAB_00fa0f0c:
  FUN_01020b34(lVar9,iVar8);
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    local_38 = (uint)param_4;
    uVar7 = (local_38 & 0xff00ff00) >> 8 | (local_38 & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_38 = uVar7 >> 0x10 | uVar7 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_38,4);
    local_34 = (uint)uVar5;
    uVar7 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_34 = uVar7 >> 0x10 | uVar7 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_34,4);
  }
  else {
    uVar2 = (param_4 & 0xff00ff00ff00ff00) >> 8 | (param_4 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    local_10 = uVar2 >> 0x20 | uVar2 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_10 = param_4;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_10,8);
    uVar2 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    local_8 = uVar2 >> 0x20 | uVar2 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_8 = uVar5;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_8,8);
  }
  uVar7 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
  local_30 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_30 = param_5;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_30,4);
  uVar7 = 0xffffffff;
  if (*(int *)(param_3 + 0x18) != 0) {
    uVar7 = 0x1f - (int)LZCOUNT(*(int *)(param_3 + 0x18));
  }
  uVar1 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  local_2c = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_2c = uVar7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_2c,4);
  if (param_8 == 0) {
    param_7 = 0;
  }
  uVar7 = (param_7 & 0xff00ff00) >> 8 | (param_7 & 0xff00ff) << 8;
  local_28 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_28 = param_7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_28,4);
  uVar7 = (param_8 & 0xff00ff00) >> 8 | (param_8 & 0xff00ff) << 8;
  local_24 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_24 = param_8;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_24,4);
  uVar7 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
  local_20 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_20 = param_6;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_20,4);
  uVar7 = 0;
  lVar9 = *(long *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = *(int *)(param_1 + 0x38) - 1;
    uVar5 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar1);
    lVar3 = uVar5 * 0x10;
    if (param_3 == *(ulong *)(lVar9 + lVar3)) {
LAB_00fa1090:
      uVar7 = *(uint *)(lVar9 + lVar3 + 8);
    }
    else if (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar7 = (int)uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = (ulong)(uVar7 & uVar1);
        lVar3 = uVar5 * 0x10;
        if (param_3 == *(ulong *)(lVar9 + lVar3)) goto LAB_00fa1090;
      } while (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8);
      uVar7 = 0;
    }
  }
  uVar1 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  local_1c = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_1c = uVar7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_1c,4);
  uVar7 = *(uint *)(param_3 + 0xbc);
  uVar1 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  local_18[0] = uVar1 >> 0x10 | uVar1 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_18[0] = uVar7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_18,4);
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) != 0) {
    local_18[1] = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_18 + 1,4);
  }
  return;
}

