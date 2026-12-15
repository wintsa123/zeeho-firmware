// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d82afc
// address: 0xd82afc
// body: available
// range: 0xd82afc-0xd82e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d82afc(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong *puVar11;
  uint uVar12;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  undefined1 auStack_68 [24];
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  cVar3 = *(char *)(param_1 + 0x10);
  if ((cVar3 == '\b') || (uVar10 = 0, cVar3 == '\x05')) {
    local_50 = local_40;
    local_48 = 0;
    local_44 = 8;
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar6 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      puVar11 = (ulong *)(param_1 + uVar6 * -0x18);
    }
    else {
      puVar11 = *(ulong **)(param_1 + -8);
      uVar6 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar11 + uVar6 * 3;
    if (puVar11 != puVar1) {
      do {
        local_80 = *puVar11;
        if ((*(char *)(local_80 + 0x10) == '\b') || (*(char *)(local_80 + 0x10) == '\x05')) {
          bVar2 = *param_4;
          uVar12 = (uint)local_80;
          if ((bVar2 & 1) == 0) {
            pbVar7 = *(byte **)(param_4 + 8);
            uVar6 = 0;
            if (*(int *)(param_4 + 0x10) != 0) {
              uVar8 = *(int *)(param_4 + 0x10) - 1;
              uVar6 = (ulong)(uVar8 & (uVar12 >> 4 ^ uVar12 >> 9));
              pbVar5 = pbVar7 + uVar6 * 0x10;
              uVar9 = *(ulong *)(pbVar7 + uVar6 * 0x10);
              goto joined_r0x00d82d38;
            }
LAB_00d82ca4:
            pbVar5 = pbVar7 + uVar6 * 0x10;
LAB_00d82c48:
            pbVar7 = (byte *)(*(long *)(param_4 + 8) + (ulong)*(uint *)(param_4 + 0x10) * 0x10);
          }
          else {
            uVar8 = 3;
            pbVar7 = param_4 + 8;
            uVar6 = (ulong)(((uint)(local_80 >> 4) & 0xfffffff ^ uVar12 >> 9) & 3);
            pbVar5 = pbVar7 + uVar6 * 0x10;
            uVar9 = *(ulong *)(pbVar7 + uVar6 * 0x10);
joined_r0x00d82d38:
            if (local_80 != uVar9) {
              if (uVar9 != 0xfffffffffffffff8) {
                iVar4 = 1;
                do {
                  uVar12 = (int)uVar6 + iVar4;
                  iVar4 = iVar4 + 1;
                  uVar6 = (ulong)(uVar12 & uVar8);
                  pbVar5 = pbVar7 + uVar6 * 0x10;
                  if (local_80 == *(ulong *)(pbVar7 + uVar6 * 0x10)) goto LAB_00d82c40;
                } while (*(ulong *)(pbVar7 + uVar6 * 0x10) != 0xfffffffffffffff8);
              }
              pbVar5 = param_4 + 0x48;
              if ((bVar2 & 1) == 0) {
                pbVar7 = *(byte **)(param_4 + 8);
                uVar6 = (ulong)*(uint *)(param_4 + 0x10);
                goto LAB_00d82ca4;
              }
            }
LAB_00d82c40:
            pbVar7 = param_4 + 0x48;
            if ((bVar2 & 1) == 0) goto LAB_00d82c48;
          }
          if (pbVar7 == pbVar5) {
            uVar6 = FUN_00d82afc(local_80,param_2,param_3,param_4);
            local_78 = local_80;
            if (uVar6 == 0) {
              local_70 = local_80;
              FUN_00d827a0(auStack_68,param_4,&local_78,&local_70);
            }
            else {
              local_70 = uVar6;
              FUN_00d827a0(auStack_68,param_4,&local_78,&local_70);
              local_80 = uVar6;
            }
          }
          else {
            local_80 = *(ulong *)(pbVar5 + 8);
          }
          if (local_44 <= local_48) goto LAB_00d82c74;
        }
        else if (local_44 <= local_48) {
LAB_00d82c74:
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        puVar11 = puVar11 + 3;
        local_50[local_48] = local_80;
        local_48 = local_48 + 1;
      } while (puVar1 != puVar11);
      cVar3 = *(char *)(param_1 + 0x10);
    }
    if (cVar3 == '\x05') {
      cVar3 = FUN_00e8f100(param_1);
      if (cVar3 == '\0') {
        uVar10 = FUN_00d83ee0(param_1,*(undefined2 *)(param_1 + 0x12),local_50,local_48,param_2,
                              param_3);
      }
      else {
        uVar10 = FUN_00e8f418(param_1);
        uVar10 = FUN_00d7859c(uVar10,*local_50,local_50[1],param_2,param_3);
      }
    }
    else {
      uVar10 = FUN_00e98150(local_50,local_48);
    }
    if (local_50 != local_40) {
      free(local_50);
      return uVar10;
    }
  }
  return uVar10;
}

