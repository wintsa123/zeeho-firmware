// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c8160
// address: 0x2c8160
// body: available
// range: 0x2c8160-0x2c8667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8160(undefined8 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,uint param_15,uint param_16)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined2 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  uint local_f0;
  ulong local_e8;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 *local_78;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  uStack_c8 = 0;
  uStack_58 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = (undefined8 *)0x0;
  local_8 = (undefined8 *)0x0;
  local_d0 = CONCAT44(param_7,param_6);
  local_70 = param_9;
  local_68 = param_10;
  local_64 = param_11;
  local_60 = CONCAT44(param_13,param_12);
  local_e0 = param_3;
  local_dc = param_2;
  local_d8 = param_4;
  local_d4 = param_5;
  local_6c = param_8;
  if (((int)(param_15 | param_16) < 0) || (param_14 < 0)) {
    FUN_002b8d80(param_1,2,0x50);
  }
  else {
    local_108 = 0;
    uVar13 = 0;
    bVar3 = false;
    local_100 = 0;
    bVar6 = false;
    puVar5 = &local_dc;
joined_r0x002c8268:
    if (param_3 == 0x8d41) {
      puVar14 = (undefined8 *)FUN_0029df40();
      if (puVar14 == (undefined8 *)0x0) goto LAB_002c82c8;
      plVar11 = (long *)FUN_0029e3c0();
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)FUN_002cf920(param_1,param_2);
      if (puVar10 == (undefined8 *)0x0) goto LAB_002c82c8;
      iVar2 = puVar5[1];
      if (((iVar2 < 0) || ((int)(uint)*(byte *)(puVar10 + 0xb4) <= iVar2)) ||
         (uVar9 = iVar2 * (uint)*(byte *)((long)puVar10 + 0x5a1),
         (uint)*(byte *)(puVar10 + 0xb4) * (uint)*(ushort *)((long)puVar10 + 0x5a2) *
         (uint)*(byte *)((long)puVar10 + 0x5a1) <= uVar9)) goto LAB_002c82a8;
      puVar14 = (undefined8 *)0x0;
      plVar11 = *(long **)(puVar10[0xb6] + (ulong)uVar9 * 8);
    }
    if ((plVar11 == (long *)0x0) || (lVar15 = *plVar11, lVar15 == 0)) {
      if (puVar14 == (undefined8 *)0x0) goto LAB_002c85e4;
      piVar1 = (int *)(puVar14 + 1);
      do {
        iVar2 = *piVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar2 + -1 != 0) {
LAB_002c85e4:
        if (puVar10 != (undefined8 *)0x0) goto LAB_002c82a8;
LAB_002c85e8:
        uVar13 = 0;
        goto LAB_002c82cc;
      }
      DataMemoryBarrier(3,3);
      (*(code *)*puVar14)(puVar14);
      if (puVar10 == (undefined8 *)0x0) goto LAB_002c85e8;
LAB_002c82a8:
      piVar1 = (int *)(puVar10 + 1);
      do {
        iVar2 = *piVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        uVar13 = 0;
        (*(code *)*puVar10)(puVar10);
      }
      else {
LAB_002c82c8:
        uVar13 = 0;
      }
    }
    else {
      cVar7 = FUN_003938e0(lVar15);
      if (cVar7 != '\0') {
        bVar3 = true;
      }
      local_f8 = FUN_00393820(lVar15);
      auVar16 = FUN_002f97a0(&local_f8,0);
      uVar12 = auVar16._8_8_;
      uVar8 = FUN_002f9cc0(&local_f8);
      *(undefined1 *)((long)&local_108 + uVar13) = uVar8;
      uVar9 = auVar16._0_4_;
      *(uint *)((long)&local_100 + uVar13 * 4) = uVar9;
      if (uVar13 != 0) {
        if (uVar9 < 0x8d) {
          uVar9 = *(uint *)(&DAT_013b73ac + (auVar16._0_8_ & 0xffffffff) * 0x10);
          if (((uVar9 >> 4 & 1) != 0) || ((uVar9 >> 5 & 1) != 0)) goto LAB_002c85b4;
          if ((uVar9 & 0x40) != 0) {
            bVar6 = true;
          }
        }
        else {
          local_f0 = uVar9;
          local_e8 = uVar12;
          if ((uVar9 == 0x8e) && (cVar7 = FUN_003947c0(&local_e8), cVar7 != '\0')) {
            uVar9 = (uint)(uVar12 >> 0xc) & 0xff;
            if (uVar9 != 0x2a) {
              if (0x2a < uVar9) {
                if (uVar9 < 0x2d) {
                  if (((uint)(uVar12 >> 0x17) & 0xf) == 0xc) goto LAB_002c85b4;
                }
                else if (uVar9 - 0x30 < 8) goto LAB_002c85b4;
                goto LAB_002c8450;
              }
              if ((uVar9 != 0x1b) && ((uVar9 < 0x1b || (8 < uVar9 - 0x20)))) goto LAB_002c8450;
            }
LAB_002c85b4:
            bVar6 = true;
          }
        }
      }
LAB_002c8450:
      if (puVar14 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar14 + 1);
        do {
          iVar2 = *piVar1;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar14)(puVar14);
        }
      }
      if (puVar10 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar10 + 1);
        do {
          iVar2 = *piVar1;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar10)(puVar10);
        }
      }
      if (uVar13 == 0) goto LAB_002c84f8;
      if ((!bVar3) || ((!bVar6 && (uVar13 = 0, !bVar3)))) {
        uVar13 = 0;
        if (((char)local_108 != '\0') && (local_108._1_1_ != '\0')) {
          uVar13 = (ulong)((int)local_100 == local_100._4_4_);
        }
      }
    }
LAB_002c82cc:
    cVar7 = FUN_002c79e0(param_1,0,&local_e0,param_14,param_15,param_16);
    if ((cVar7 != '\0') &&
       (cVar7 = FUN_002c79e0(param_1,1,&local_e0,param_14,param_15,param_16), cVar7 != '\0')) {
      FUN_002fae00(param_1,&local_e0,param_14,param_15,param_16,uVar13);
    }
  }
  puVar14 = local_80;
  if (local_e0 != 0x8d41) {
    puVar14 = local_78;
  }
  if (puVar14 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar14 + 1);
    do {
      iVar2 = *piVar1;
      cVar7 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar14)();
    }
  }
  puVar14 = local_10;
  if (local_70 != 0x8d41) {
    puVar14 = local_8;
  }
  if (puVar14 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar14 + 1);
    do {
      iVar2 = *piVar1;
      cVar7 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar14)();
    }
  }
  return;
LAB_002c84f8:
  param_3 = puVar5[0x1b];
  uVar13 = 1;
  param_2 = puVar5[0x1c];
  puVar5 = puVar5 + 0x1c;
  goto joined_r0x002c8268;
}

