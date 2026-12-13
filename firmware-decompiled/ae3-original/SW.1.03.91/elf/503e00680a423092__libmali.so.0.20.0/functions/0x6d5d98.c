// 功能：功能未能确认；函数体调用了 FUN_006d1f14、FUN_006d54e8。
// rea decompile_all
// name: FUN_006d5d98
// address: 0x6d5d98
// body: available
// range: 0x6d5d98-0x6d6197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006d5d98(uint *param_1,long param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
                 int *param_6)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 *puVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  char *pcVar13;
  long local_f8;
  byte local_81;
  undefined2 local_80;
  undefined1 local_7e;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined1 *local_60;
  int local_58;
  undefined1 local_54;
  undefined8 local_50;
  ushort local_48;
  undefined4 local_44;
  int local_40;
  undefined1 auStack_38 [4];
  ushort local_34 [7];
  byte local_26 [38];
  
  FUN_006d1f14(&local_78,param_2 + 8);
  FUN_006d54e8(auStack_38,*(undefined4 *)(param_2 + 8));
  local_50 = local_78;
  local_70 = 0;
  local_6c = 0;
  local_48 = 0;
  local_40 = 9;
  local_44 = 5;
  FUN_005d06a8(&local_50);
  if (local_40 != 0x10) {
    do {
      local_58 = local_40;
      bVar11 = local_26[local_40 - 9U];
      uVar2 = local_34[local_40 - 9U];
      local_54 = 1;
      puVar5 = &DAT_01254948 + (ulong)uVar2 * 2;
      local_68 = *(ulong *)(*(long *)(param_2 + 0x18) + (ulong)local_48 * 0x10 + 8);
      local_60 = auStack_38;
      while ((puVar5 != &DAT_01254948 + (long)(int)((uint)uVar2 + (uint)bVar11) * 2 &&
             (pcVar9 = (char *)FUN_006d8bc4(*puVar5), *pcVar9 == '\0'))) {
        uVar10 = (uint)*(byte *)(puVar5 + 1);
        FUN_006d8944();
        lVar8 = FUN_006d8bc4();
        uVar4 = local_68 >> 4;
        if (auStack_38 + ((uVar4 & 0xf) - 0x2f) != (char *)((long)&local_68 + 1)) {
          pcVar13 = (char *)((long)&local_68 + 1);
          do {
            cVar1 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            sVar6 = FUN_006d8788(lVar8,cVar1);
            if (sVar6 != (ushort)((ushort)*(byte *)(lVar8 + 5) + *(short *)(lVar8 + 6))) {
              if (cVar1 != '\0') {
                uVar7 = FUN_006d8958(pcVar9,cVar1);
                goto LAB_006d5eec;
              }
              break;
            }
          } while (auStack_38 + ((uVar4 & 0xf) - 0x2f) != pcVar13);
        }
        uVar7 = (uint)(byte)pcVar9[2];
LAB_006d5eec:
        uVar3 = (int)(1L << ((ulong)(byte)pcVar9[1] & 0x3f)) - 1;
        if (uVar10 < 0x20) {
          *param_1 = (uVar7 & uVar3) << (ulong)(uVar10 & 0x1f) |
                     *param_1 & (uVar3 << (ulong)(uVar10 & 0x1f) ^ 0xffffffff);
        }
        else {
          param_1[1] = (uVar7 & uVar3) << (ulong)(uVar10 & 0x1f) |
                       param_1[1] & (uVar3 << (ulong)(uVar10 & 0x1f) ^ 0xffffffff);
        }
        puVar5 = puVar5 + 2;
      }
      FUN_006d2dac(&local_78,&local_60,param_1,&local_70);
      FUN_006d2bbc(&local_60,param_1,&local_70,param_3);
      FUN_005df088(&local_50);
    } while (local_40 != 0x10);
  }
  local_50 = local_78;
  local_48 = 0;
  local_44 = 5;
  local_40 = 9;
  FUN_005d06a8(&local_50);
  if (local_40 != 0x10) {
    bVar11 = 1;
    iVar12 = 0;
    local_f8 = 0;
    do {
      local_54 = 1;
      local_68 = 0;
      local_80 = 0x201;
      local_7e = 4;
      local_60 = auStack_38;
      local_58 = local_40;
      FUN_006d34f0(&local_60,param_1,&local_68,param_4,&local_81,&local_80,3);
      bVar11 = bVar11 & local_81;
      if ((local_81 == 0) && (local_68 != 0)) {
        local_f8 = local_68;
        iVar12 = iVar12 + 1;
      }
      FUN_005df088(&local_50);
    } while (local_40 != 0x10);
    if (bVar11 == 0) {
      if (local_f8 != 0 && iVar12 == 1) {
        *param_5 = *(byte *)(local_f8 + 3) + 3;
        *param_6 = *(byte *)(local_f8 + 4) + 3;
        return local_f8 != 0 && iVar12 == 1;
      }
      *param_4 = 0;
      param_4[1] = 0;
      return true;
    }
  }
  return false;
}

