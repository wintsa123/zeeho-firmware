// 功能：功能未能确认；检查 *local_a8[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a397dc
// address: 0xa397dc
// body: available
// range: 0xa397dc-0xa39a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00a397dc(long param_1,undefined8 param_2,ulong param_3,long param_4,byte *param_5,
                 undefined8 param_6,undefined1 *param_7)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  byte *local_a8 [2];
  byte local_91;
  ulong local_90;
  ulong local_88;
  code *local_80;
  byte **local_78;
  byte *local_70;
  long local_68;
  undefined8 local_60;
  byte **local_58;
  ulong *local_50;
  uint local_48;
  undefined4 local_44;
  ulong local_40 [8];
  
  *param_7 = 0;
  local_a8[0] = param_5;
  cVar3 = FUN_00a33df4();
  local_91 = 0;
  if (cVar3 != '\0') {
    local_58 = local_a8;
    local_70 = &local_91;
    local_91 = 0;
    local_78 = &local_70;
    local_50 = local_40;
    local_80 = FUN_00a3a234;
    local_44 = 8;
    local_48 = 0;
    local_68 = param_1;
    local_60 = param_6;
    uVar4 = FUN_00b1b3b0(param_2);
    FUN_00b22598(param_1 + 0x1f0,uVar4,param_2,param_3,&local_50,&local_80);
    *param_7 = 0;
    puVar1 = local_50 + local_48;
    if (local_50 != puVar1) {
      puVar13 = local_50;
      do {
        uVar14 = *puVar13;
        local_88 = uVar14;
        lVar5 = FUN_00a37270(param_1 + 0x2f8,&local_88);
        lVar5 = *(long *)(lVar5 + 8);
        if (uVar14 == param_3) {
          *param_7 = 1;
        }
        else if (((local_a8[0] == (byte *)0x0) ||
                 (local_90 = uVar14, cVar3 = FUN_00a38b18(local_a8[0],&local_90,&local_88),
                 cVar3 != '\0')) && (lVar5 != param_4)) {
          puVar12 = *(ulong **)(uVar14 + 0x60);
          puVar15 = *(ulong **)(uVar14 + 0x58);
          uVar14 = local_88;
          for (; local_88 = uVar14, puVar15 != puVar12; puVar15 = puVar15 + 1) {
            local_88 = *puVar15;
            if (local_a8[0] == (byte *)0x0) {
LAB_00a39958:
              lVar6 = FUN_00a37270(param_1 + 0x2f8,&local_88);
              lVar6 = *(long *)(lVar6 + 8);
              uVar14 = local_88;
              if ((lVar6 != lVar5) && (lVar6 != param_4)) {
                *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + 1;
              }
            }
            else {
              uVar8 = (uint)local_88;
              if ((*local_a8[0] & 1) == 0) {
                pbVar7 = *(byte **)(local_a8[0] + 8);
                if (*(int *)(local_a8[0] + 0x10) != 0) {
                  uVar9 = *(int *)(local_a8[0] + 0x10) - 1;
                  uVar8 = uVar9 & (uVar8 >> 4 ^ uVar8 >> 9);
                  uVar11 = *(ulong *)(pbVar7 + (ulong)uVar8 * 8);
                  goto joined_r0x00a39954;
                }
              }
              else {
                uVar9 = 0xf;
                pbVar7 = local_a8[0] + 8;
                uVar8 = ((uint)(local_88 >> 4) & 0xfffffff ^ uVar8 >> 9) & 0xf;
                uVar11 = *(ulong *)(pbVar7 + (ulong)uVar8 * 8);
joined_r0x00a39954:
                if (local_88 == uVar11) goto LAB_00a39958;
                if (uVar11 != 0xfffffffffffffff8) {
                  iVar10 = 1;
                  do {
                    uVar8 = uVar8 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar8 = uVar8 & uVar9;
                    if (local_88 == *(ulong *)(pbVar7 + (ulong)uVar8 * 8)) goto LAB_00a39958;
                  } while (*(ulong *)(pbVar7 + (ulong)uVar8 * 8) != 0xfffffffffffffff8);
                }
              }
            }
            local_88 = uVar14;
            uVar14 = local_88;
          }
        }
        puVar13 = puVar13 + 1;
      } while (puVar1 != puVar13);
    }
    bVar2 = local_91;
    if (local_50 != local_40) {
      free(local_50);
      return bVar2;
    }
  }
  return local_91;
}

