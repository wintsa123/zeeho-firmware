// 功能：功能未能确认；通过 lVar14 + 0x1a0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b2decc
// address: 0xb2decc
// body: available
// range: 0xb2decc-0xb2e393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b2decc(undefined4 param_1,undefined8 *param_2,undefined8 param_3,long *param_4,
                 long *param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 local_c8 [2];
  undefined1 local_b8 [4];
  undefined1 auStack_b4 [4];
  undefined8 local_b0;
  long local_a8;
  char local_a0 [8];
  undefined8 local_98;
  byte local_90;
  undefined7 uStack_8f;
  long local_88;
  byte local_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  byte bStack_7d;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  int local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  local_48 = 0;
  local_44 = 4;
  local_c8[0] = param_3;
  local_50 = local_40;
  FUN_009a9be0(param_5,param_6,param_2,&local_50,0,0);
  if (local_48 == 0) {
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  else {
    uVar2 = local_48 - 1;
    lVar15 = 0;
    do {
      local_b0 = *(undefined8 *)(local_50 + lVar15);
      local_a8 = *(long *)((long)(local_50 + lVar15) + 8);
      cVar4 = FUN_00e784cc(local_c8,0,0x28);
      if (cVar4 == '\0') {
        cVar4 = FUN_00e784cc(local_c8,0,0x3b);
        if (cVar4 != '\0') {
          cVar4 = (byte)local_b0;
          goto joined_r0x00b2e0d0;
        }
      }
      else {
        cVar4 = (byte)local_b0;
joined_r0x00b2e0d0:
        if (cVar4 == '\0') {
          cVar5 = FUN_00b44b00(&local_b0);
        }
        else {
          cVar5 = (byte)(cVar4 - 0xeU) < 0x4c || (byte)(cVar4 - 2U) < 6;
        }
        if (cVar5 != '\0') {
          local_98 = 0;
          cVar5 = *(char *)((long)param_5 + 0x4d1);
          local_a0[0] = cVar5;
          if (cVar5 == cVar4) {
            if ((cVar4 == '\0') && (local_a8 != 0)) goto LAB_00b2dfec;
          }
          else {
            if (cVar4 == '\0') {
LAB_00b2dfec:
              uVar9 = FUN_00b44b5c(&local_b0);
            }
            else {
              uVar9 = FUN_005c814c(&local_b0);
            }
            if (cVar5 == '\0') {
              uVar10 = FUN_00b44b5c();
            }
            else {
              uVar10 = FUN_005c814c(local_a0);
            }
            if (uVar9 < uVar10) {
              local_b0 = CONCAT71(local_b0._1_7_,cVar5);
              local_a8 = 0;
            }
          }
        }
      }
      lVar14 = *param_5;
      uVar13 = *param_2;
      if (*(code **)(lVar14 + 0x1a0) == FUN_0062f734) {
        local_90 = (byte)local_b0;
        local_88 = local_a8;
        if ((byte)local_b0 == 0) {
          cVar4 = FUN_00b44b3c(&local_90);
          if (cVar4 != '\0') {
            local_80 = 0;
            local_78 = 0;
            local_b8[0] = 0;
            uVar9 = FUN_00b2d458(param_5,uVar13,CONCAT71(uStack_8f,local_90),local_88,&local_80,
                                 auStack_b4,local_b8);
            goto LAB_00b2e328;
          }
          iVar11 = FUN_00b44b5c(&local_90);
          local_80 = FUN_0062f508(param_5,uVar13,CONCAT71(uStack_8f,local_90),local_88);
          uVar10 = FUN_005c814c(&local_80);
          lVar14 = *param_5;
          uVar9 = 0;
          if (uVar10 != 0) {
            uVar9 = ((iVar11 + uVar10) - 1) / uVar10;
          }
          uVar13 = *param_2;
        }
        else {
          uVar9 = (uint)*(byte *)((long)param_5 + (long)(int)(uint)(byte)local_b0 + 0x450);
        }
      }
      else {
        uVar9 = (**(code **)(lVar14 + 0x1a0))(param_5,uVar13,param_1,local_b0,local_a8);
LAB_00b2e328:
        lVar14 = *param_5;
        uVar13 = *param_2;
      }
      if (*(code **)(lVar14 + 0x198) == FUN_0062fa00) {
        uVar6 = FUN_0062f508(param_5,uVar13,local_b0,local_a8);
      }
      else {
        uVar6 = (**(code **)(lVar14 + 0x198))(param_5,uVar13,param_1,local_b0,local_a8);
      }
      bVar7 = FUN_00e784cc(local_c8,0,0xc);
      cVar4 = FUN_00e784cc(local_c8,0,0x28);
      if (cVar4 == '\0') {
        bVar8 = FUN_00e784cc(local_c8,0,0x3b);
      }
      else {
        bVar8 = 0;
      }
      lVar14 = local_a8;
      if (uVar9 != 0) {
        uVar12 = *(uint *)(param_4 + 1);
        uVar3 = (byte)local_b0;
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          local_80 = bVar8 & 1 | (cVar4 != '\0') << 1 | (bVar7 & 1) << 2;
          uStack_7c = 0;
          local_60 = CONCAT31(local_60._1_3_,1);
          uStack_7f = 0;
          uStack_5c = 0;
          local_58 = 0;
          bStack_7d = bStack_7d & 0xf8;
          local_78 = CONCAT71(local_78._1_7_,uVar6);
          local_70 = uVar3;
          local_68 = lVar14;
          uStack_7e = 0;
          if (*(uint *)((long)param_4 + 0xc) <= uVar12) {
            FUN_00ffe354(param_4,param_4 + 2,0,0x30);
            uVar12 = *(uint *)(param_4 + 1);
          }
          puVar1 = (undefined8 *)(*param_4 + (ulong)uVar12 * 0x30);
          *puVar1 = CONCAT44(uStack_7c,
                             CONCAT13(bStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,local_80))));
          puVar1[1] = local_78;
          puVar1[2] = CONCAT71(uStack_6f,local_70);
          puVar1[3] = local_68;
          puVar1[4] = CONCAT44(uStack_5c,local_60);
          puVar1[5] = CONCAT44(uStack_54,local_58);
          uVar12 = (int)param_4[1] + 1;
          *(uint *)(param_4 + 1) = uVar12;
        } while (uVar10 != uVar9);
      }
      lVar15 = lVar15 + 0x10;
    } while (lVar15 != ((ulong)uVar2 + 1) * 0x10);
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  return;
}

