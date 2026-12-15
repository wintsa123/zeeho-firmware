// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00e6bd34
// address: 0xe6bd34
// body: available
// range: 0xe6bd34-0xe6c0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6bd34(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  ulong *puVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong **ppuVar12;
  undefined8 *puVar13;
  ulong local_48;
  long local_40 [4];
  ulong *local_20 [4];
  
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = param_5;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar13 = param_1 + 0x1a;
  *puVar13 = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((long)param_1 + 0xdc) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = param_6;
  *(undefined1 *)((long)param_1 + 0x101) = param_7;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_1 + 0x26;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)((long)param_1 + 300) = 8;
  param_1[0x36] = param_1 + 0x38;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined4 *)((long)param_1 + 0x1bc) = 8;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined4 *)((long)param_1 + 0x24c) = 0;
  if (param_4 != 0) {
    lVar1 = param_4 + 0x18;
    lVar2 = param_4 + 8;
    local_40[0] = *(long *)(param_4 + 0x10);
    local_40[1] = *(long *)(param_4 + 0x20);
    local_40[2] = lVar2;
    local_40[3] = lVar1;
    while ((((lVar1 != local_40[1] || (lVar2 != local_40[0])) || (lVar1 != local_40[3])) ||
           (lVar2 != local_40[2]))) {
      local_20[0] = (ulong *)PTR_DAT_013bc800;
      local_20[1] = (ulong *)DAT_013bc808;
      local_20[2] = (ulong *)PTR_FUN_013bc810;
      local_20[3] = (ulong *)DAT_013bc818;
      ppuVar12 = local_20;
      do {
        lVar5 = (long)ppuVar12[1] >> 1;
        if (((ulong)ppuVar12[1] & 1) == 0) {
          pcVar7 = (code *)*ppuVar12;
        }
        else {
          pcVar7 = *(code **)(*(long *)((long)local_40 + lVar5) + (long)*ppuVar12);
        }
        ppuVar12 = ppuVar12 + 2;
        lVar5 = (*pcVar7)((long)local_40 + lVar5);
      } while (lVar5 == 0);
      local_48 = *(ulong *)(lVar5 + 0x30);
      if (local_48 != 0) {
        uVar3 = *(uint *)(param_1 + 0x1c);
        lVar5 = param_1[0x1a];
        if (uVar3 == 0) {
LAB_00e6c06c:
          uVar3 = uVar3 * 2;
LAB_00e6c070:
          FUN_00e6bba8(puVar13,uVar3);
          FUN_00e6942c(puVar13,&local_48,local_20);
          iVar11 = *(int *)(param_1 + 0x1b) + 1;
          puVar10 = local_20[0];
        }
        else {
          uVar8 = (ulong)(((uint)(local_48 >> 4) & 0xfffffff ^ (uint)local_48 >> 9) & uVar3 - 1);
          puVar6 = (ulong *)(lVar5 + uVar8 * 8);
          uVar9 = *(ulong *)(lVar5 + uVar8 * 8);
          if (local_48 == uVar9) goto LAB_00e6bfd0;
          if (uVar9 == 0xfffffffffffffff8) {
LAB_00e6bf54:
            puVar10 = puVar6;
          }
          else {
            iVar11 = 1;
            puVar10 = (ulong *)0x0;
            do {
              uVar8 = (ulong)((int)uVar8 + iVar11 & uVar3 - 1);
              if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                puVar10 = puVar6;
              }
              uVar9 = *(ulong *)(lVar5 + uVar8 * 8);
              iVar11 = iVar11 + 1;
              puVar6 = (ulong *)(lVar5 + uVar8 * 8);
              if (local_48 == uVar9) goto LAB_00e6bfd0;
            } while (uVar9 != 0xfffffffffffffff8);
            if (puVar10 == (ulong *)0x0) goto LAB_00e6bf54;
          }
          iVar11 = *(int *)(param_1 + 0x1b) + 1;
          if (uVar3 * 3 <= (uint)(iVar11 * 4)) goto LAB_00e6c06c;
          if ((uVar3 - *(int *)((long)param_1 + 0xdc)) - iVar11 <= uVar3 >> 3) goto LAB_00e6c070;
        }
        *(int *)(param_1 + 0x1b) = iVar11;
        if (*puVar10 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0xdc) = *(int *)((long)param_1 + 0xdc) + -1;
        }
        *puVar10 = local_48;
        puVar6 = (ulong *)param_1[0x1e];
        if (puVar6 == (ulong *)param_1[0x1f]) {
          FUN_00e692a4(param_1 + 0x1d,&local_48);
        }
        else {
          lVar5 = 0;
          if (puVar6 != (ulong *)0x0) {
            *puVar6 = local_48;
            lVar5 = param_1[0x1e];
          }
          param_1[0x1e] = lVar5 + 8;
        }
      }
LAB_00e6bfd0:
      local_20[0] = (ulong *)PTR_LAB_013bc820;
      local_20[1] = (ulong *)DAT_013bc828;
      local_20[2] = (ulong *)PTR_FUN_013bc830;
      local_20[3] = (ulong *)DAT_013bc838;
      ppuVar12 = local_20;
      do {
        lVar5 = (long)ppuVar12[1] >> 1;
        if (((ulong)ppuVar12[1] & 1) == 0) {
          pcVar7 = (code *)*ppuVar12;
        }
        else {
          pcVar7 = *(code **)(*(long *)((long)local_40 + lVar5) + (long)*ppuVar12);
        }
        cVar4 = (*pcVar7)((long)local_40 + lVar5);
        ppuVar12 = ppuVar12 + 2;
      } while (cVar4 == '\0');
    }
  }
  return;
}

