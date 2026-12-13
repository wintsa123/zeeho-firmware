// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0099fbf8
// address: 0x99fbf8
// body: available
// range: 0x99fbf8-0x9a02fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0099fbf8(long param_1,long param_2,long *param_3,long param_4)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long extraout_x1;
  size_t __n;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 *local_48;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  lVar7 = FUN_0097d5f8();
  if (lVar7 != 0) {
    return lVar7;
  }
  puVar13 = (undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  lVar15 = puVar13[3];
  uVar8 = FUN_00982cdc(param_1,*puVar13);
  lVar7 = FUN_009822e4(param_1,*(undefined2 *)(param_2 + 2),uVar8,param_2);
  puVar13 = (undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  lVar14 = puVar13[6];
  if (lVar14 == 0) {
    uVar8 = *puVar13;
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20) == 0) {
      auVar16 = ZEXT816(0);
    }
    else {
      auVar16 = FUN_00ef0c6c();
    }
    FUN_009813d8(param_1,lVar7,3,auVar16._0_8_,auVar16._8_8_);
    FUN_00982f00(param_1,lVar7,lVar15,0x49);
    if (*(char *)(param_2 + 0x20) == '\0') {
      FUN_00980090(param_1,lVar7,0x3f);
    }
    FUN_0097eed4(param_1,lVar7,param_2);
  }
  else {
    uVar8 = *(undefined8 *)(lVar14 + (ulong)*(uint *)(lVar14 + 8) * -8 + 8);
    uVar9 = FUN_0098349c(param_1,lVar14);
    FUN_0097fedc(param_1,lVar7,0x47,uVar9);
    if (lVar15 != *(long *)(lVar14 + (ulong)*(uint *)(lVar14 + 8) * -8 + 0x18)) {
      FUN_00982f00(param_1,lVar7,lVar15,0x49);
    }
  }
  if (*(char *)(param_2 + 0x21) == '\0') {
    FUN_00980090(param_1,lVar7,0x3c);
  }
  else {
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) {
      auVar16 = ZEXT816(0);
    }
    else {
      auVar16 = FUN_00ef0c6c();
    }
    FUN_0099e8e8(param_1,auVar16._0_8_,auVar16._8_8_,lVar7,uVar8);
  }
  uVar2 = *(uint *)(param_2 + 0x1c) >> 3;
  if (uVar2 != 0) {
    local_10 = CONCAT53(local_10._3_5_,0x10000);
    local_10 = CONCAT62(local_10._2_6_,0xf);
    FUN_0097e9e0(param_1,lVar7 + 8,0x88,&local_10,uVar2);
  }
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x38) != 0) {
    FUN_00983b90(param_1,lVar7);
  }
  plVar1 = param_3 + param_4 * 2;
  if (param_3 == plVar1) {
    if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed2) == '\0') {
      return lVar7;
    }
    bVar3 = false;
    puVar13 = (undefined8 *)0x0;
  }
  else {
    puVar13 = (undefined8 *)0x0;
    local_48 = (undefined8 *)0x0;
    bVar3 = false;
    do {
      lVar15 = param_3[1];
      lVar14 = *param_3;
      if (((lVar15 != 0) && (param_4 == 1)) && (cVar4 = FUN_00ea5728(lVar15), cVar4 != '\0')) {
        bVar3 = true;
        FUN_0097eca0(param_1,lVar7,1,*(undefined8 *)(*(long *)(lVar15 + 0x18) + 8));
        break;
      }
      if (lVar14 == 0) {
        if (lVar15 != 0) {
          cVar4 = FUN_00ea5728(lVar15);
joined_r0x0099ff78:
          if (cVar4 != '\0') goto LAB_0099fd98;
        }
      }
      else if ((*(byte *)(lVar14 + 0x21) & 3) != 1) {
        if ((*(byte *)(lVar14 + 0x21) >> 2 & 7) != 0) {
          lVar12 = FUN_0095077c(*(undefined8 *)(param_1 + 0xc0));
          cVar4 = *(char *)(lVar12 + 0x2f2);
          goto joined_r0x0099ff78;
        }
LAB_0099fd98:
        puVar10 = puVar13;
        if (local_48 == (undefined8 *)0x0) {
          local_48 = (undefined8 *)FUN_0099fae0(param_1 + 0x58);
          *local_48 = 0;
          *(undefined4 *)(local_48 + 1) = 0;
          uVar8 = *(undefined8 *)(param_1 + 0xc0);
          puVar10 = operator_new(0x68);
          FUN_0097d18c(puVar10,uVar8,param_1,local_48);
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = &PTR___cxa_pure_virtual_013a52b0;
            if ((undefined8 *)puVar13[1] != puVar13 + 3) {
              free((undefined8 *)puVar13[1]);
            }
            operator_delete(puVar13);
          }
          bVar3 = true;
        }
        if (lVar15 != 0) {
          FUN_0097a1d8(puVar10,lVar15);
        }
        if (lVar14 != 0) {
          uVar8 = FUN_009508b4(*(undefined8 *)(param_1 + 0xc0),lVar14);
          if ((*(byte *)(lVar14 + 0x21) >> 2 & 7) == 0) {
            lVar14 = *(long *)(param_1 + 0xd0);
            puVar13 = *(undefined8 **)(lVar14 + 0x270);
            local_10 = uVar8;
            local_8 = param_1;
            if (puVar13 == *(undefined8 **)(lVar14 + 0x278)) {
              FUN_0099f9e0(lVar14 + 0x268,&local_10);
            }
            else {
              lVar12 = 0;
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = uVar8;
                puVar13[1] = param_1;
                lVar12 = *(long *)(lVar14 + 0x270);
              }
              *(long *)(lVar14 + 0x270) = lVar12 + 0x10;
            }
            FUN_00980e58(param_1,local_48,uVar8);
          }
          else {
            cVar4 = FUN_00babe08(*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x70));
            if (cVar4 == '\0') {
              uVar9 = FUN_009507a4(*(undefined8 *)(param_1 + 0xc0));
              iVar6 = FUN_00e9f3a8(uVar9,0);
              if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') {
                uVar9 = 0xc;
                if (iVar6 != 4) {
                  uVar9 = 0xe;
                }
                FUN_0097eb8c(param_1,local_48,0xb,uVar9);
                plVar11 = (long *)FUN_0095077c(*(undefined8 *)(param_1 + 0xc0));
                local_18 = (**(code **)(*plVar11 + 0x70))(plVar11,uVar8);
                local_20 = 0xf000000000003;
                FUN_0097e44c(local_48,param_1 + 0x58,&local_20);
              }
              else {
                FUN_0097eb8c(param_1,local_48,0xb,0xfc);
                uVar5 = FUN_00995990(*(long *)(param_1 + 0xd0) + 0x11f8,uVar8,1);
                FUN_0097eb8c(param_1,local_48,0xf,uVar5);
              }
              uVar8 = 0xe0;
              if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed0) == '\0') {
                uVar8 = 0x9b;
              }
              FUN_0097eb8c(param_1,local_48,0xb,uVar8);
            }
          }
        }
        if (*(int *)((long)puVar10 + 0x4c) == 0) {
          *(undefined4 *)((long)puVar10 + 0x4c) = 2;
        }
        local_20 = 0;
        local_18 = 0;
        if (lVar15 != 0) {
          local_20 = *(undefined8 *)(lVar15 + 0x18);
          local_18 = *(undefined8 *)(lVar15 + 0x20);
        }
        FUN_00979d10(puVar10,&local_20,0);
        puVar13 = puVar10;
      }
      param_3 = param_3 + 2;
    } while (plVar1 != param_3);
    if (local_48 != (undefined8 *)0x0) {
      FUN_0097a164(puVar13);
      FUN_00980788(param_1,lVar7,2,puVar13[0xc]);
    }
    if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed2) == '\0') goto LAB_0099fe68;
  }
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x28) == 0) {
    auVar16 = ZEXT816(0);
  }
  else {
    auVar16 = FUN_00ef0c6c();
  }
  FUN_009818a8(param_1,lVar7,auVar16._0_8_,auVar16._8_8_);
LAB_0099fe68:
  if (bVar3) {
    uVar8 = *(undefined8 *)(param_1 + 0xd0);
    uVar9 = *(undefined8 *)(param_1 + 0x50);
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) {
      auVar16 = ZEXT816(0);
    }
    else {
      auVar16 = FUN_00ef0c6c();
    }
    FUN_0096ea9c(uVar8,uVar9,auVar16._0_8_,auVar16._8_8_,lVar7);
    if ((*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x28) != 0) &&
       (FUN_00ef0c6c(), extraout_x1 != 0)) {
      auVar16 = FUN_0099ebec(param_2,1);
      auVar17 = FUN_0099ebec(param_2,5);
      __n = auVar17._8_8_;
      if (((__n != auVar16._8_8_) ||
          ((__n != 0 && (iVar6 = memcmp(auVar16._0_8_,auVar17._0_8_,__n), iVar6 != 0)))) &&
         (lVar14 = *(long *)(param_1 + 0xd0), *(char *)(lVar14 + 0xed2) != '\0')) {
        uVar8 = *(undefined8 *)(param_1 + 0x50);
        auVar16 = FUN_0099ebec(param_2,5);
        FUN_0096ea9c(lVar14,uVar8,auVar16._0_8_,auVar16._8_8_,lVar7);
      }
    }
  }
  if (puVar13 == (undefined8 *)0x0) {
    return lVar7;
  }
  *puVar13 = &PTR___cxa_pure_virtual_013a52b0;
  if ((undefined8 *)puVar13[1] != puVar13 + 3) {
    free((undefined8 *)puVar13[1]);
  }
  operator_delete(puVar13);
  return lVar7;
}

