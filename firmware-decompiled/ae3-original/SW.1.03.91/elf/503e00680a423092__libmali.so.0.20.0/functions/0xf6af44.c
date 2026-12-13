// 功能：功能未能确认；通过 *param_2 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f6af44
// address: 0xf6af44
// body: available
// range: 0xf6af44-0xf6b717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f6b608) */

void FUN_00f6af44(long param_1,long *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  int iVar10;
  code *pcVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined1 local_50;
  byte bStack_4f;
  undefined6 uStack_4e;
  undefined8 ***local_48 [2];
  byte local_38;
  char local_37;
  undefined8 ***local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 ***local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar13 = param_2[1];
  local_18 = (undefined8 ***)0x13081b0;
  local_7 = 1;
  local_8 = 3;
  uVar5 = FUN_00f712d0(lVar13,&local_18,0,1);
  local_18 = (undefined8 ***)0x13081c0;
  local_7 = 1;
  local_8 = 3;
  uVar6 = FUN_00f712d0(lVar13,&local_18,0,1);
  (**(code **)(*param_2 + 0x1a8))(param_2,0xf2,4);
  (**(code **)(*param_2 + 0x2b0))(param_2,uVar6,uVar5,4);
  (**(code **)(*param_2 + 0xb0))(param_2,uVar5,0);
  (**(code **)(*param_2 + 0x148))(param_2,param_4,0);
  (**(code **)(*param_2 + 0x140))(param_2,param_4);
  FUN_00f6ac8c(&local_78,param_1,param_3);
  lVar13 = ((long)local_70 - (long)local_78 >> 3) * -0x5555555555555555;
  puVar7 = local_78;
  if (lVar13 >> 2 < 1) {
LAB_00f6b104:
    if (lVar13 != 2) {
      if (lVar13 == 3) {
        if (*(short *)((long)puVar7 + 0x14) != 0) goto LAB_00f6b12c;
        puVar7 = puVar7 + 3;
        goto LAB_00f6b688;
      }
      if (lVar13 == 1) goto LAB_00f6b694;
LAB_00f6b11c:
      bVar3 = false;
      goto LAB_00f6b138;
    }
LAB_00f6b688:
    if (*(short *)((long)puVar7 + 0x14) == 0) {
      puVar7 = puVar7 + 3;
LAB_00f6b694:
      if (*(short *)((long)puVar7 + 0x14) == 0) goto LAB_00f6b11c;
    }
  }
  else if (*(short *)((long)local_78 + 0x14) == 0) {
    if (*(short *)((long)local_78 + 0x2c) == 0) {
      if (*(short *)((long)local_78 + 0x44) == 0) {
        if (*(short *)((long)local_78 + 0x5c) == 0) {
          puVar8 = local_78;
          while (puVar7 = puVar8 + 0xc, puVar7 != local_78 + (lVar13 >> 2) * 0xc) {
            if (*(short *)((long)puVar8 + 0x74) != 0) goto LAB_00f6b12c;
            if (*(short *)((long)puVar8 + 0x8c) != 0) {
              puVar8 = puVar8 + 0xf;
              goto LAB_00f6b6b0;
            }
            if (*(short *)((long)puVar8 + 0xa4) != 0) {
              puVar8 = puVar8 + 0x12;
              goto LAB_00f6b6b0;
            }
            if (*(short *)((long)puVar8 + 0xbc) != 0) {
              puVar8 = puVar8 + 0x15;
              goto LAB_00f6b6b0;
            }
            puVar8 = puVar7;
          }
          lVar13 = ((long)local_70 - (long)(local_78 + (lVar13 >> 2) * 0xc) >> 3) *
                   -0x5555555555555555;
          goto LAB_00f6b104;
        }
        puVar8 = local_78 + 9;
      }
      else {
        puVar8 = local_78 + 6;
      }
    }
    else {
      puVar8 = local_78 + 3;
    }
LAB_00f6b6b0:
    bVar3 = local_70 != puVar8;
    goto LAB_00f6b138;
  }
LAB_00f6b12c:
  bVar3 = local_70 != puVar7;
LAB_00f6b138:
  (**(code **)(*param_2 + 0x1a8))(param_2,bVar3,2);
  (**(code **)(*param_2 + 0x2b0))(param_2,param_5,param_4,4);
  if (local_78 == local_70) {
LAB_00f6b60c:
    (**(code **)(*param_2 + 0xb0))(param_2,uVar6,0);
    if (local_78 != (undefined8 *)0x0) {
      operator_delete(local_78);
    }
    return;
  }
  uVar14 = ((long)local_70 - (long)local_78 >> 3) * -0x5555555555555555;
  lVar13 = (long)uVar14 >> 2;
  iVar10 = *(int *)((long)local_78 + 0xc);
  puVar7 = local_78;
  if (lVar13 < 1) goto LAB_00f6b3fc;
  do {
    puVar8 = puVar7 + 3;
    puVar12 = puVar7;
    if (((iVar10 == *(int *)((long)puVar7 + 0x24)) &&
        (puVar8 = puVar7 + 6, iVar10 == *(int *)((long)puVar7 + 0x3c))) &&
       (puVar8 = puVar7 + 9, iVar10 == *(int *)((long)puVar7 + 0x54))) {
      puVar2 = puVar7 + lVar13 * 0xc;
      puVar8 = puVar7;
      while (puVar16 = puVar8 + 0xc, puVar16 != puVar2) {
        if (iVar10 != *(int *)((long)puVar8 + 0x6c)) goto LAB_00f6b430;
        if (iVar10 != *(int *)((long)puVar8 + 0x84)) {
          uVar14 = ((long)(puVar8 + 0xf) - (long)puVar7 >> 3) * -0x5555555555555555;
          puVar7 = puVar8 + 0xf;
          goto LAB_00f6b260;
        }
        if (iVar10 != *(int *)((long)puVar8 + 0x9c)) {
          uVar14 = ((long)(puVar8 + 0x12) - (long)puVar7 >> 3) * -0x5555555555555555;
          puVar7 = puVar8 + 0x12;
          goto LAB_00f6b260;
        }
        if (iVar10 != *(int *)((long)puVar8 + 0xb4)) {
          puVar8 = puVar8 + 0x15;
          goto LAB_00f6b484;
        }
        puVar8 = puVar16;
      }
      lVar13 = ((long)local_70 - (long)puVar2 >> 3) * -0x5555555555555555;
      if (lVar13 == 2) {
        if (iVar10 != *(int *)((long)puVar8 + 0x6c)) goto LAB_00f6b430;
        puVar16 = puVar8 + 0xf;
        goto LAB_00f6b424;
      }
      if (lVar13 != 3) {
        if (lVar13 == 1) goto LAB_00f6b424;
        goto LAB_00f6b25c;
      }
      puVar15 = puVar16;
      if (iVar10 == *(int *)((long)puVar8 + 0x6c)) goto LAB_00f6b410;
      uVar14 = ((long)puVar2 - (long)puVar7 >> 3) * -0x5555555555555555;
      puVar7 = puVar16;
    }
    else {
LAB_00f6b484:
      uVar14 = ((long)puVar8 - (long)puVar7 >> 3) * -0x5555555555555555;
      puVar7 = puVar8;
    }
LAB_00f6b260:
    local_37 = '\x01';
    local_48[0] = (undefined8 ***)0x13081d0;
    local_38 = 3;
    pcVar11 = *(code **)(*param_2 + 0x68);
    if (*(long *)(param_1 + 0x20) == 0) {
      pvVar9 = operator_new(0xe0);
      FUN_00f83f88(pvVar9,1,0,0);
      *(undefined4 *)((long)pvVar9 + 0x4c) = 0x20;
      *(undefined4 *)((long)pvVar9 + 0x48) = 0;
      *(long *)((long)pvVar9 + 0x70) = (long)pvVar9 + 0x80;
      *(undefined1 *)((long)pvVar9 + 0x30) = 0;
      *(undefined4 *)((long)pvVar9 + 0x7c) = 4;
      *(undefined1 *)((long)pvVar9 + 0x31) = 0;
      *(undefined8 *)((long)pvVar9 + 0x38) = 0;
      *(long *)((long)pvVar9 + 0x40) = (long)pvVar9 + 0x50;
      *(undefined4 *)((long)pvVar9 + 0x78) = 0;
      *(void **)(param_1 + 0x20) = pvVar9;
      uVar4 = *(uint *)((long)pvVar9 + 0x48);
      if (*(uint *)((long)pvVar9 + 0x4c) <= uVar4) {
        FUN_00ffe354((long)pvVar9 + 0x40,(long)pvVar9 + 0x50,0,1);
        uVar4 = *(uint *)((long)pvVar9 + 0x48);
      }
      *(undefined1 *)(*(long *)((long)pvVar9 + 0x40) + (ulong)uVar4) = 0;
      uVar4 = (uint)local_38;
      *(int *)((long)pvVar9 + 0x48) = *(int *)((long)pvVar9 + 0x48) + 1;
      local_60 = *(undefined1 *)
                  (*(long *)(*(long *)(param_1 + 0x20) + 0x40) +
                  (ulong)*(uint *)(*(long *)(param_1 + 0x30) + (ulong)(iVar10 - 1) * 0x20));
      if (uVar4 != 0) {
        if (uVar4 != 1) goto LAB_00f6b2ac;
        bStack_4f = local_38;
        local_50 = 8;
        local_30 = (undefined8 ***)CONCAT71(uStack_5f,local_60);
        local_28 = uStack_58;
        local_20 = CONCAT62(uStack_4e,CONCAT11(local_38,8));
        uVar4 = (uint)local_20 & 0xff;
        goto LAB_00f6b2d8;
      }
      local_20 = CONCAT62((int6)((ulong)local_20 >> 0x10),0x100);
      local_8 = 0;
      local_7 = 1;
    }
    else {
      uVar4 = 3;
      local_60 = *(undefined1 *)
                  (*(long *)(*(long *)(param_1 + 0x20) + 0x40) +
                  (ulong)*(uint *)(*(long *)(param_1 + 0x30) + (ulong)(iVar10 - 1) * 0x20));
LAB_00f6b2ac:
      if (local_37 == '\x01') {
        local_30 = local_48[0];
      }
      else {
        uVar4 = 2;
        local_30 = local_48;
      }
      local_28 = CONCAT71(uStack_5f,local_60);
      local_20._0_2_ = CONCAT11(8,(char)uVar4);
LAB_00f6b2d8:
      local_8 = (undefined1)uVar4;
      if (uVar4 == 1) {
        local_18 = (undefined8 ***)0x13081e8;
        local_7 = 1;
        local_8 = 3;
      }
      else {
        if (local_20._1_1_ == '\x01') {
          local_18 = local_30;
        }
        else {
          local_8 = 2;
          local_18 = &local_30;
        }
        local_10 = "\' begins";
        local_7 = 3;
      }
    }
    if (pcVar11 != (code *)&LAB_006d8d24) {
      (*pcVar11)(param_2,&local_18,1);
    }
    (**(code **)(*param_2 + 0x2a0))(param_2,iVar10);
    (**(code **)(*param_2 + 0x1a8))(param_2,uVar14 & 0xffffffff,4);
    iVar10 = (int)uVar14 * 8 + 0xc;
    if (bVar3) {
      iVar10 = iVar10 + (int)uVar14 * 4;
    }
    (**(code **)(*param_2 + 0x1a8))(param_2,iVar10,4);
    if (puVar7 != puVar12) {
      puVar8 = puVar12;
      do {
        puVar2 = puVar8 + 3;
        (**(code **)(*param_2 + 0x2b0))(param_2,*puVar8,param_4,4);
        uVar4 = *(uint *)(puVar8 + 2) | 0x80000000;
        if ((*(byte *)((long)puVar8 + 0x16) & 2) == 0) {
          uVar4 = *(uint *)(puVar8 + 2);
        }
        (**(code **)(*param_2 + 0x1a8))(param_2,uVar4,4);
        puVar8 = puVar2;
      } while (puVar7 != puVar2);
      if (bVar3) {
        do {
          puVar1 = (undefined2 *)((long)puVar12 + 0x14);
          puVar12 = puVar12 + 3;
          (**(code **)(*param_2 + 0x1a8))(param_2,*puVar1,2);
          (**(code **)(*param_2 + 0x1a8))(param_2,0,2);
        } while (puVar12 != puVar7);
      }
    }
    if (local_70 == puVar7) goto LAB_00f6b60c;
    iVar10 = *(int *)((long)puVar7 + 0xc);
    uVar14 = ((long)local_70 - (long)puVar7 >> 3) * -0x5555555555555555;
    lVar13 = (long)uVar14 >> 2;
  } while (0 < lVar13);
LAB_00f6b3fc:
  if (uVar14 == 2) {
    puVar16 = puVar7 + 3;
LAB_00f6b424:
    if (iVar10 != *(int *)((long)puVar16 + 0xc)) goto LAB_00f6b430;
LAB_00f6b25c:
    puVar12 = puVar7;
    puVar7 = local_70;
  }
  else {
    if (uVar14 != 3) goto LAB_00f6b25c;
    puVar15 = puVar7;
LAB_00f6b410:
    puVar16 = puVar15 + 3;
    if (iVar10 == *(int *)((long)puVar15 + 0x24)) {
      puVar16 = puVar15 + 6;
      goto LAB_00f6b424;
    }
LAB_00f6b430:
    uVar14 = ((long)puVar16 - (long)puVar7 >> 3) * -0x5555555555555555;
    puVar12 = puVar7;
    puVar7 = puVar16;
  }
  goto LAB_00f6b260;
}

