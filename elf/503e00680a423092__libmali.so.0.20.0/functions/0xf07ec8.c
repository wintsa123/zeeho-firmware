// 功能：功能未能确认；可见将 0xd 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f07ec8
// address: 0xf07ec8
// body: available
// range: 0xf07ec8-0xf08233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f07ec8(long *param_1,long param_2,long param_3,byte param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  size_t __size;
  long *plVar11;
  int local_ac;
  long *local_a0;
  long local_98;
  long local_90;
  byte local_88;
  long local_80;
  long local_78;
  long local_8;
  
  lVar7 = *param_1;
  iVar5 = *(int *)(lVar7 + 0x8c0);
  lVar10 = *(long *)(lVar7 + 0x8b0);
  uVar2 = 0;
  local_98 = param_2;
  local_90 = param_3;
  local_88 = param_4;
  if (iVar5 == 0) {
LAB_00f07f14:
    uVar2 = uVar2 * 2;
  }
  else {
    lVar8 = FUN_00f059a4(param_2,param_2 + param_3 * 8);
    if (((DAT_013e4788 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_013e4788), iVar3 != 0)) {
      DAT_013e4780 = DAT_013faef0;
      if (DAT_013faef0 == 0) {
        DAT_013e4780 = -0xae502812aa7333;
      }
      __cxa_guard_release(&DAT_013e4788);
    }
    local_8 = DAT_013e4780;
    plVar11 = (long *)0x0;
    local_ac = 1;
    uVar9 = (uint)local_88;
    local_78 = CONCAT71(local_78._1_7_,local_88);
    local_80 = lVar8;
    uVar2 = FUN_00bbcdf0(&local_80,9,DAT_013e4780);
    while( true ) {
      uVar2 = iVar5 - 1U & uVar2;
      puVar6 = *(undefined8 **)(lVar10 + (ulong)uVar2 * 8);
      plVar4 = (long *)(lVar10 + (ulong)uVar2 * 8);
      if (puVar6 == (undefined8 *)&DAT_fffffffffffffff8) break;
      if (puVar6 == (undefined8 *)&DAT_fffffffffffffff0) {
        if (plVar11 == (long *)0x0) {
          plVar11 = plVar4;
        }
      }
      else if (uVar9 == (*(uint *)(puVar6 + 1) >> 9 & 1)) {
        local_78 = local_90;
        local_80 = local_98;
        cVar1 = FUN_00f05ff8(&local_80,puVar6[2],*(undefined4 *)((long)puVar6 + 0xc));
        if (cVar1 != '\0') {
          return puVar6;
        }
      }
      uVar2 = local_ac + uVar2;
      local_ac = local_ac + 1;
    }
    uVar2 = *(uint *)(lVar7 + 0x8c0);
    if (plVar11 == (long *)0x0) {
      plVar11 = plVar4;
    }
    iVar5 = *(int *)(lVar7 + 0x8b8) + 1;
    if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00f07f14;
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar7 + 0x8bc)) - iVar5) goto LAB_00f07f40;
  }
  FUN_00f07c6c(lVar7 + 0x8b0,uVar2);
  FUN_00f068ac(lVar7 + 0x8b0,&local_98,&local_a0);
  iVar5 = *(int *)(lVar7 + 0x8b8) + 1;
  plVar11 = local_a0;
LAB_00f07f40:
  *(int *)(lVar7 + 0x8b8) = iVar5;
  if (*plVar11 != -8) {
    *(int *)(lVar7 + 0x8bc) = *(int *)(lVar7 + 0x8bc) + -1;
  }
  *plVar11 = 0;
  lVar8 = *param_1;
  *(long *)(lVar8 + 0x868) = *(long *)(lVar8 + 0x868) + 0x20;
  lVar10 = *(long *)(lVar8 + 0x818);
  lVar7 = (lVar10 + 0xfU & 0xfffffffffffffff0) - lVar10;
  if ((ulong)(*(long *)(lVar8 + 0x820) - lVar10) < lVar7 + 0x20U) {
    uVar2 = *(uint *)(lVar8 + 0x830);
    __size = 0x40000000000;
    if (uVar2 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar2 >> 7) & 0x3f);
    }
    plVar4 = malloc(__size);
    if (plVar4 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar2 = *(uint *)(lVar8 + 0x830);
    }
    local_a0 = plVar4;
    if (*(uint *)(lVar8 + 0x834) <= uVar2) {
      FUN_00ffe354(lVar8 + 0x828,lVar8 + 0x838,0,8);
      uVar2 = *(uint *)(lVar8 + 0x830);
    }
    puVar6 = (undefined8 *)((long)plVar4 + 0xfU & 0xfffffffffffffff0);
    *(long **)(*(long *)(lVar8 + 0x828) + (ulong)uVar2 * 8) = local_a0;
    *(int *)(lVar8 + 0x830) = *(int *)(lVar8 + 0x830) + 1;
    *(size_t *)(lVar8 + 0x820) = (long)plVar4 + __size;
    *(undefined8 **)(lVar8 + 0x818) = puVar6 + 4;
  }
  else {
    puVar6 = (undefined8 *)(lVar10 + lVar7);
    *(undefined8 **)(lVar8 + 0x818) = puVar6 + 4;
  }
  *(undefined1 *)(puVar6 + 1) = 0xd;
  *puVar6 = param_1;
  *(undefined4 *)((long)puVar6 + 0xc) = 0;
  puVar6[2] = 0;
  *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) & 0xff | 0x400;
  puVar6[3] = 0;
  FUN_00f06180(puVar6,param_2,param_3,param_4);
  *plVar11 = (long)puVar6;
  return puVar6;
}

