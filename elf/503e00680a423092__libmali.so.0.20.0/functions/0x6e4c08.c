// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e4c08
// address: 0x6e4c08
// body: available
// range: 0x6e4c08-0x6e5a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e4c08(long *param_1,void *param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  code *pcVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  uint local_104;
  long local_100;
  ulong local_f8;
  byte *local_e0;
  undefined1 auStack_c0 [8];
  char local_b8 [7];
  char local_b1;
  char local_b0 [8];
  undefined8 local_a8;
  char local_a0;
  undefined7 uStack_9f;
  char local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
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
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    iVar4 = memcmp(param_2,&local_90,0x90);
    bVar2 = iVar4 == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f410,0,bVar2,&local_a0,&local_98);
  if (cVar3 == '\0') {
    if (local_a0 != '\0') {
      memcpy(param_2,&local_90,0x90);
    }
  }
  else {
    FUN_006e4148(param_1,param_2);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)((long)param_2 + 0x90) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"output_vars",0,bVar2,&local_b1,&local_a8);
  if (cVar3 == '\0') {
    if (local_b1 != '\0') {
      *(undefined8 *)((long)param_2 + 0x90) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      local_e0 = (byte *)FUN_0102a4f4(*puVar6,0x10);
      *(byte **)((long)param_2 + 0x90) = local_e0;
    }
    else {
      local_e0 = *(byte **)((long)param_2 + 0x90);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x78))
                      (param_1,"outputs",0,*(long *)(local_e0 + 8) == 0,local_b0,&local_a0);
    if (cVar3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar3 == '\0') {
        *local_e0 = 0;
      }
      else {
        uVar5 = (uint)*local_e0;
      }
      if (uVar5 != 0) {
        local_100 = 0;
        local_f8 = 0;
        uVar13 = 0;
        do {
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar13,&local_98);
          if (cVar3 != '\0') {
            puVar6 = (undefined8 *)FUN_0101d180(param_1);
            if (local_f8 < *local_e0) {
              pvVar7 = *(void **)(local_e0 + 8);
            }
            else {
              pvVar7 = (void *)FUN_0102a4f4(*puVar6);
              if (*local_e0 != 0) {
                memcpy(pvVar7,*(void **)(local_e0 + 8),(ulong)(uint)*local_e0 * 0x70);
              }
              local_104._0_1_ = (char)uVar13 + 1;
              *local_e0 = (byte)local_104;
              *(void **)(local_e0 + 8) = pvVar7;
            }
            lVar9 = (long)pvVar7 + local_100;
            (**(code **)(*param_1 + 0x68))(param_1);
            local_90 = 0;
            uStack_88 = 0;
            FUN_006dee1c(param_1,&LAB_012fa770,lVar9,&local_90,0,local_b8);
            local_40 = 0;
            local_90 = 0;
            uStack_88 = 0;
            local_80 = 0;
            uStack_78 = 0;
            local_70 = 0;
            uStack_68 = 0;
            local_60 = 0;
            uStack_58 = 0;
            local_50 = 0;
            uStack_48 = 0;
            FUN_006e2580(param_1,&LAB_013010a8,lVar9 + 0x10,&local_90,0,local_b8);
            FUN_006df710(param_1,"location",lVar9 + 0x68,&local_90);
            FUN_006df710(param_1,"nb_locations_used",lVar9 + 0x6a,&local_90);
            (**(code **)(*param_1 + 0x70))(param_1);
            (**(code **)(*param_1 + 0x28))(param_1,CONCAT71(uStack_97,local_98));
          }
          local_100 = local_100 + 0x70;
          local_104 = uVar13 + 1;
          local_f8 = local_f8 + 1;
          uVar13 = local_104;
        } while (local_104 != uVar5);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_a8);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)((long)param_2 + 0x98) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f448,0,bVar2,&local_98,&local_90);
  if (cVar3 == '\0') {
    if (local_98 != '\0') {
      *(undefined8 *)((long)param_2 + 0x98) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      uVar11 = FUN_0102a4f4(*puVar6,1);
      *(undefined8 *)((long)param_2 + 0x98) = uVar11;
    }
    else {
      uVar11 = *(undefined8 *)((long)param_2 + 0x98);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006ddcbc(param_1,"local_storage_size",uVar11,&local_a0);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)((long)param_2 + 0xa0) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f468,0,bVar2,local_b0,&local_98);
  if (cVar3 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)((long)param_2 + 0xa0) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      piVar10 = (int *)FUN_0102a4f4(*puVar6,4);
      *(int **)((long)param_2 + 0xa0) = piVar10;
    }
    else {
      piVar10 = *(int **)((long)param_2 + 0xa0);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*piVar10 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
      *piVar10 = 1;
    }
    cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"flags",0,0,&local_a8,&local_90);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 0xc0))(param_1,&local_a0);
      if (cVar3 != '\0') {
        if (local_a0 != '\0') {
          *piVar10 = 0;
        }
        FUN_006dcaac(param_1,piVar10);
        (**(code **)(*param_1 + 0xd0))(param_1);
      }
      (**(code **)(*param_1 + 0x80))(param_1,local_90);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)((long)param_2 + 0xa8) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"alpha_info",0,bVar2,local_b8,&local_a8);
  if (cVar3 == '\0') {
    if (local_b8[0] != '\0') {
      *(undefined8 *)((long)param_2 + 0xa8) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      puVar14 = (uint *)FUN_0102a4f4(*puVar6,0x10);
      *(uint **)((long)param_2 + 0xa8) = puVar14;
    }
    else {
      puVar14 = *(uint **)((long)param_2 + 0xa8);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x78))
                      (param_1,&LAB_0127f480,0,*(long *)(puVar14 + 2) == 0,&local_b1,&local_a0);
    if (cVar3 != '\0') {
      local_104 = (**(code **)(*param_1 + 0x18))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar3 == '\0') {
        *puVar14 = 0;
      }
      else {
        local_104 = *puVar14;
      }
      if (local_104 != 0) {
        uVar5 = 1;
        uVar12 = 0;
        lVar9 = 0;
        do {
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar12 & 0xffffffff,&local_98);
          if (cVar3 != '\0') {
            puVar6 = (undefined8 *)FUN_0101d180(param_1);
            if (uVar12 < *puVar14) {
              pvVar7 = *(void **)(puVar14 + 2);
            }
            else {
              pvVar7 = (void *)FUN_0102a4f4(*puVar6,lVar9 + 0x28);
              if (*puVar14 != 0) {
                memcpy(pvVar7,*(void **)(puVar14 + 2),(ulong)*puVar14 * 0x28);
              }
              *(void **)(puVar14 + 2) = pvVar7;
              *puVar14 = uVar5;
            }
            lVar1 = (long)pvVar7 + lVar9;
            (**(code **)(*param_1 + 0x68))(param_1);
            local_90 = 0;
            uStack_88 = 0;
            FUN_006dee1c(param_1,"sampler_name",lVar1,&local_90,0,local_b0);
            local_90 = 0;
            uStack_88 = 0;
            FUN_006dee1c(param_1,"uniform_name",lVar1 + 0x10,&local_90,0,local_b0);
            if ((*(int *)(lVar1 + 0x20) == 0) &&
               (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
              *(undefined4 *)(lVar1 + 0x20) = 1;
            }
            cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_011bbf30,0,0,local_b0,&local_90);
            if (cVar3 != '\0') {
              (**(code **)(*param_1 + 0xa0))(param_1);
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 1;
              }
              cVar3 = (*pcVar8)(param_1,"CONSTANT_0",bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 1;
              }
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 2;
              }
              cVar3 = (*pcVar8)(param_1,"CONSTANT_1",bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 2;
              }
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 3;
              }
              cVar3 = (*pcVar8)(param_1,"SAMPLER",bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 3;
              }
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 4;
              }
              cVar3 = (*pcVar8)(param_1,"UNIFORM",bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 4;
              }
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 5;
              }
              cVar3 = (*pcVar8)(param_1,"UNIFORM_X_SAMPLER",bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 5;
              }
              pcVar8 = *(code **)(*param_1 + 0xa8);
              cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
              bVar2 = false;
              if (cVar3 != '\0') {
                bVar2 = *(int *)(lVar1 + 0x20) == 6;
              }
              cVar3 = (*pcVar8)(param_1,&DAT_0127f4e0,bVar2);
              if (cVar3 != '\0') {
                *(undefined4 *)(lVar1 + 0x20) = 6;
              }
              (**(code **)(*param_1 + 0xb8))(param_1);
              (**(code **)(*param_1 + 0x80))(param_1,local_90);
            }
            cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"rt",0,0,local_b0,&local_90);
            if (cVar3 != '\0') {
              FUN_006ddb00(param_1,lVar1 + 0x24,0,auStack_c0);
              (**(code **)(*param_1 + 0x80))(param_1,local_90);
            }
            cVar3 = (**(code **)(*param_1 + 0x78))
                              (param_1,"sampler_component",0,0,local_b0,&local_90);
            if (cVar3 != '\0') {
              FUN_006ddb00(param_1,lVar1 + 0x25,0,auStack_c0);
              (**(code **)(*param_1 + 0x80))(param_1,local_90);
            }
            cVar3 = (**(code **)(*param_1 + 0x78))
                              (param_1,"uniform_component",0,0,local_b0,&local_90);
            if (cVar3 != '\0') {
              FUN_006ddb00(param_1,lVar1 + 0x26,0,auStack_c0);
              (**(code **)(*param_1 + 0x80))(param_1,local_90);
            }
            (**(code **)(*param_1 + 0x70))(param_1);
            (**(code **)(*param_1 + 0x28))(param_1,CONCAT71(uStack_97,local_98));
          }
          uVar12 = uVar12 + 1;
          bVar2 = uVar5 < local_104;
          uVar5 = uVar5 + 1;
          lVar9 = lVar9 + 0x28;
        } while (bVar2);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_a8);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)((long)param_2 + 0xb0) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f518,0,bVar2,&local_98,&local_90);
  if (cVar3 == '\0') {
    if (local_98 != '\0') {
      *(undefined8 *)((long)param_2 + 0xb0) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      lVar9 = FUN_0102a4f4(*puVar6,4);
      *(long *)((long)param_2 + 0xb0) = lVar9;
    }
    else {
      lVar9 = *(long *)((long)param_2 + 0xb0);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"resource_read_mask",lVar9,&local_a0);
    FUN_006df710(param_1,"resource_write_mask",lVar9 + 2,&local_a0);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

