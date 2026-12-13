// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_00786364
// address: 0x786364
// body: available
// range: 0x786364-0x786907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00786364(long param_1,int *param_2,int param_3,long param_4,long param_5,ulong param_6)

{
  long *plVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  int *piVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 local_160 [16];
  undefined8 *local_150 [2];
  undefined1 local_140;
  undefined1 local_13f;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 *local_118;
  int local_110;
  undefined4 local_10c;
  undefined1 local_108 [32];
  long local_e8 [5];
  undefined4 local_c0;
  int *local_a0;
  undefined8 local_98;
  int local_90 [2];
  undefined1 auStack_88 [56];
  int *local_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [56];
  
  if (((((char)param_2[4] == 'O') && (lVar10 = *(long *)(param_2 + -6), lVar10 != 0)) &&
      (*(char *)(lVar10 + 0x10) == '\0')) &&
     (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (param_3 == *(int *)(lVar10 + 0x24))))) {
    iVar13 = *(int *)(param_4 + 0x18) + *(int *)(param_4 + 8);
    if (iVar13 == 1) {
      iVar13 = *(int *)(param_4 + 0x30);
      if (iVar13 == 0) {
        return;
      }
      lVar10 = 0;
      do {
        lVar12 = **(long **)(*(long *)(param_4 + 0x28) + lVar10 * 2);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          piVar6 = param_2 + ((ulong)(uint)param_2[5] & 0xfffffff) * -6;
        }
        else {
          piVar6 = *(int **)(param_2 + -2);
        }
        plVar1 = (long *)((long)piVar6 + lVar10);
        if (*(long *)((long)piVar6 + lVar10) != 0) {
          uVar16 = plVar1[2];
          *(long *)(uVar16 & 0xfffffffffffffffc) = plVar1[1];
          lVar8 = plVar1[1];
          if (lVar8 != 0) {
            *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | uVar16 & 0xfffffffffffffffc;
          }
        }
        *plVar1 = lVar12;
        if (lVar12 != 0) {
          lVar8 = *(long *)(lVar12 + 8);
          plVar1[1] = lVar8;
          if (lVar8 != 0) {
            *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | (ulong)(plVar1 + 1);
          }
          plVar1[2] = lVar12 + 8U | plVar1[2] & 3U;
          *(long **)(lVar12 + 8) = plVar1;
        }
        lVar10 = lVar10 + 0x18;
      } while (lVar10 != ((ulong)(iVar13 - 1) + 1) * 0x18);
      return;
    }
  }
  else {
    iVar13 = *(int *)(param_4 + 0x18) + *(int *)(param_4 + 8);
  }
  local_138 = *(undefined8 *)(param_4 + 8);
  local_130 = *(undefined8 *)(param_4 + 0x10);
  local_128 = *(undefined8 *)(param_4 + 0x18);
  local_120 = *(undefined8 *)(param_4 + 0x20);
  local_118 = local_108;
  local_10c = 4;
  local_50 = (int *)0x0;
  local_110 = 0;
  FUN_00781b14(&local_118,iVar13,&local_50);
  FUN_007808e4(local_e8,param_2,0,0);
  cVar3 = FUN_006983d4(param_2);
  if (cVar3 != '\0') {
    local_c0 = FUN_00ecdfec(param_2);
  }
  uVar7 = *(int *)(param_4 + 0x18) + *(int *)(param_4 + 8);
  if (uVar7 != 0) {
    uVar16 = 0;
    do {
      iVar13 = *(int *)(param_4 + 0x30);
      local_98 = (undefined1 *)0x800000000;
      local_a0 = local_90;
      if (iVar13 == 0) {
        lVar12 = uVar16 << 3;
      }
      else {
        lVar12 = uVar16 * 8;
        lVar10 = 0;
        uVar4 = 0;
        uVar15 = 8;
        while( true ) {
          lVar8 = *(long *)(param_4 + 0x28);
          if (*(uint *)(lVar8 + lVar10 + 8) < uVar7) {
            puVar14 = *(undefined8 **)(lVar8 + lVar10);
          }
          else {
            puVar14 = (undefined8 *)(*(long *)(lVar8 + lVar10) + lVar12);
          }
          if (uVar15 <= uVar4) {
            FUN_00ffe354(&local_a0,local_90,0,8);
            uVar4 = (uint)local_98;
          }
          lVar10 = lVar10 + 0x30;
          *(undefined8 *)(local_a0 + (ulong)uVar4 * 2) = *puVar14;
          uVar4 = (uint)local_98 + 1;
          local_98 = (undefined1 *)CONCAT44(local_98._4_4_,uVar4);
          if (lVar10 == ((ulong)(iVar13 - 1) + 1) * 0x30) break;
          uVar7 = *(int *)(param_4 + 0x18) + *(int *)(param_4 + 8);
          uVar15 = local_98._4_4_;
        }
      }
      local_48 = (undefined1 *)0x800000001;
      uVar9 = 1;
      local_50 = local_40;
      if (param_6 != 0) {
        uVar11 = 0;
        do {
          local_150[0] = (undefined8 *)
                         **(long **)(local_a0 + (ulong)*(uint *)(param_5 + uVar11 * 4) * 2);
          if (local_48._4_4_ <= (uint)uVar9) {
            FUN_00ffe354(&local_50,local_40,0,8);
            uVar9 = (ulong)local_48 & 0xffffffff;
          }
          uVar11 = (ulong)((int)uVar11 + 1);
          *(undefined8 **)(local_50 + uVar9 * 2) = local_150[0];
          uVar7 = (int)local_48 + 1;
          local_48 = (undefined1 *)CONCAT44(local_48._4_4_,uVar7);
          uVar9 = (ulong)uVar7;
        } while (uVar11 < param_6);
      }
      lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x60),param_3,local_50);
      piVar6 = local_a0;
      puVar2 = local_118;
      uVar9 = (ulong)local_98 & 0xffffffff;
      auVar17 = FUN_00f0c9c8(param_2);
      local_13f = 1;
      local_140 = 5;
      local_150[0] = (undefined8 *)local_160;
      local_160 = auVar17;
      uVar5 = FUN_00780c50(local_e8,*(undefined8 *)(lVar10 + 0x18),lVar10,piVar6,uVar9,local_150);
      *(undefined8 *)(puVar2 + lVar12) = uVar5;
      if (local_50 != local_40) {
        free(local_50);
      }
      if (local_a0 != local_90) {
        free(local_a0);
      }
      uVar4 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar4;
      uVar7 = *(int *)(param_4 + 0x18) + *(int *)(param_4 + 8);
    } while (uVar4 < uVar7);
  }
  local_98 = auStack_88;
  local_90[0] = 0;
  local_90[1] = 4;
  local_a0 = param_2;
  if (local_110 == 0) {
    local_48 = auStack_38;
    local_40[0] = 0;
    local_40[1] = 4;
    local_50 = param_2;
  }
  else {
    FUN_0078328c(&local_98,&local_118);
    local_40[0] = 0;
    local_48 = auStack_38;
    local_50 = local_a0;
    local_40[1] = 4;
    if (local_90[0] != 0) {
      FUN_0078328c(&local_48,&local_98);
    }
  }
  FUN_007846d4(local_150,param_1 + 0x28,&local_50,&local_48);
  if (local_48 != auStack_38) {
    free(local_48);
  }
  if (local_98 != auStack_88) {
    free(local_98);
  }
  if (local_e8[0] != 0) {
    FUN_00ef1b74(local_e8);
  }
  if (local_118 != local_108) {
    free(local_118);
  }
  return;
}

