// 功能：功能未能确认；可见对 std::string::reserve、std::string::append 的调用。
// rea decompile_all
// name: FUN_00e7052c
// address: 0xe7052c
// body: available
// range: 0xe7052c-0xe71133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00e7052c(long *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined2 uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  byte bVar13;
  long lVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  char *pcVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  FUN_007c4df8(*param_1,10);
  plVar8 = (long *)param_1[0x19];
  if (plVar8 != (long *)0x0) {
    if (*(code **)(*plVar8 + 0x10) != (code *)&LAB_00cf0808) {
      (**(code **)(*plVar8 + 0x10))(plVar8,param_2,*param_1);
    }
  }
  if ((*(uint *)(param_2 + 0x20) >> 0x16 & 1) == 0) {
    local_68 = *(undefined8 *)(param_2 + 0x70);
    cVar4 = FUN_00e7860c(&local_68,0xffffffff);
  }
  else {
    FUN_005debd0(*param_1,"; Materializable\n");
    local_68 = *(undefined8 *)(param_2 + 0x70);
    cVar4 = FUN_00e7860c(&local_68,0xffffffff);
  }
  if (cVar4 != '\0') {
    local_60 = FUN_00e784ac(&local_68);
    local_58 = &DAT_0140e830;
    lVar14 = FUN_00e77c4c(&local_60);
    lVar9 = FUN_00e77c60(&local_60);
    if (lVar14 != lVar9) {
      do {
        cVar4 = FUN_00e769a8(lVar14);
        if (cVar4 == '\0') {
          lVar19 = *(long *)(local_58 + -0x18);
          if (lVar19 != 0) {
            uVar2 = lVar19 + 1;
            if ((*(ulong *)(local_58 + -0x10) < uVar2) || (0 < *(int *)(local_58 + -8))) {
              std::string::reserve((string *)&local_58,uVar2);
              lVar19 = *(long *)(local_58 + -0x18);
            }
            local_58[lVar19] = 0x20;
            if (local_58 != &DAT_0140e830) {
              *(undefined4 *)(local_58 + -8) = 0;
              *(ulong *)(local_58 + -0x18) = uVar2;
              local_58[uVar2] = 0;
            }
          }
          FUN_00e76a50((string *)&local_50,lVar14,0);
          std::string::append((string *)&local_58,(string *)&local_50);
          if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00e6584c(local_50 + -0x18,auStack_70);
          }
        }
        lVar14 = lVar14 + 8;
      } while (lVar9 != lVar14);
    }
    if (*(long *)(local_58 + -0x18) != 0) {
      uVar10 = FUN_005debd0(*param_1,"; Function Attrs: ");
      uVar10 = FUN_0101f278(uVar10,local_58,*(undefined8 *)(local_58 + -0x18));
      FUN_007c4df8(uVar10,10);
    }
    if ((undefined8 *)(local_58 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00e6584c(local_58 + -0x18,(string *)&local_50);
    }
  }
  lVar14 = param_1[4];
  *(long *)(lVar14 + 8) = param_2;
  *(undefined1 *)(lVar14 + 0x10) = 0;
  cVar4 = FUN_00ec8d54(param_2);
  if (cVar4 == '\0') {
    FUN_005debd0(*param_1,"define ");
  }
  else {
    FUN_005debd0(*param_1,"declare");
    uStack_44 = 4;
    uStack_48 = 0;
    local_50 = auStack_40;
    FUN_00efd1e8(param_2,&local_50);
    FUN_00e6e8d0(param_1,&local_50," ",1);
    FUN_007c4df8(*param_1,0x20);
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  lVar14 = *param_1;
  FUN_00e66108(&local_50,*(byte *)(param_2 + 0x20) & 0xf);
  FUN_0101f278(lVar14,local_50,*(undefined8 *)(local_50 + -0x18));
  if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00e6584c(local_50 + -0x18,&local_58);
  }
  bVar13 = *(byte *)(param_2 + 0x20);
  lVar14 = *param_1;
  if (((bVar13 & 0xf) - 7 < 2) ||
     ((((bVar13 & 0xf) != 9 && ((bVar13 & 0x30) != 0)) ||
      ((*(byte *)(param_2 + 0x21) >> 6 & 1) == 0)))) {
    bVar13 = bVar13 >> 4 & 3;
    if (bVar13 != 1) goto LAB_00e7069c;
LAB_00e70894:
    if ((ulong)(*(long *)(lVar14 + 0x10) - (long)*(char **)(lVar14 + 0x18)) < 7) {
      FUN_0101f278(lVar14,"hidden ",7);
      lVar14 = *param_1;
    }
    else {
      builtin_strncpy(*(char **)(lVar14 + 0x18),"hidden ",7);
      *(long *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + 7;
      lVar14 = *param_1;
    }
  }
  else {
    FUN_005debd0(lVar14,"dso_local ");
    lVar14 = *param_1;
    bVar13 = *(byte *)(param_2 + 0x20) >> 4 & 3;
    if (bVar13 == 1) goto LAB_00e70894;
LAB_00e7069c:
    if (bVar13 == 2) {
      if ((ulong)(*(long *)(lVar14 + 0x10) - (long)*(char **)(lVar14 + 0x18)) < 10) {
        FUN_0101f278(lVar14,"protected ",10);
        lVar14 = *param_1;
      }
      else {
        builtin_strncpy(*(char **)(lVar14 + 0x18),"protected ",10);
        *(long *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + 10;
        lVar14 = *param_1;
      }
    }
  }
  bVar13 = *(byte *)(param_2 + 0x21) & 3;
  if (bVar13 == 1) {
    puVar17 = *(undefined8 **)(lVar14 + 0x18);
    if ((ulong)(*(long *)(lVar14 + 0x10) - (long)puVar17) < 10) {
      FUN_0101f278(lVar14,"dllimport ",10);
      goto LAB_00e706f8;
    }
    pcVar18 = "dllimport ";
LAB_00e70a10:
    uVar3 = *(undefined2 *)(pcVar18 + 8);
    *puVar17 = *(undefined8 *)pcVar18;
    *(undefined2 *)(puVar17 + 1) = uVar3;
    *(long *)(lVar14 + 0x18) = *(long *)(lVar14 + 0x18) + 10;
    uVar5 = *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff;
    if (uVar5 != 0) goto LAB_00e70a38;
LAB_00e70704:
    lVar14 = *(long *)(param_2 + 0x18);
    cVar4 = FUN_00e7860c(&local_68,0);
  }
  else {
    if (bVar13 == 2) {
      puVar17 = *(undefined8 **)(lVar14 + 0x18);
      if (9 < (ulong)(*(long *)(lVar14 + 0x10) - (long)puVar17)) {
        pcVar18 = "dllexport ";
        goto LAB_00e70a10;
      }
      FUN_0101f278(lVar14,"dllexport ",10);
    }
LAB_00e706f8:
    uVar5 = *(ushort *)(param_2 + 0x12) >> 4 & 0x3ff;
    if (uVar5 == 0) goto LAB_00e70704;
LAB_00e70a38:
    FUN_00e66470(uVar5,*param_1);
    FUN_005debd0(*param_1," ");
    lVar14 = *(long *)(param_2 + 0x18);
    cVar4 = FUN_00e7860c(&local_68,0);
  }
  if (cVar4 != '\0') {
    lVar9 = *param_1;
    FUN_00e78c94(&local_50,&local_68,0,0);
    uVar10 = FUN_0101f278(lVar9,local_50,*(undefined8 *)(local_50 + -0x18));
    FUN_007c4df8(uVar10,0x20);
    if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00e6584c(local_50 + -0x18,&local_58);
    }
  }
  plVar8 = param_1 + 5;
  FUN_00e6a20c(plVar8,**(undefined8 **)(*(long *)(param_2 + 0x18) + 0x10),*param_1);
  FUN_007c4df8(*param_1,0x20);
  FUN_00e6cae4(*param_1,param_2,plVar8,param_1[4],*(undefined8 *)(param_2 + 0x28));
  FUN_007c4df8(*param_1,0x28);
  cVar4 = FUN_00ec8d54(param_2);
  if ((cVar4 == '\0') || ((char)param_1[0x20] != '\0')) {
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      puVar17 = *(undefined8 **)(param_2 + 0x58);
      puVar12 = puVar17;
    }
    else {
      FUN_00ec527c(param_2);
      puVar17 = *(undefined8 **)(param_2 + 0x58);
      puVar12 = puVar17;
      if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
        FUN_00ec527c(param_2);
        puVar12 = *(undefined8 **)(param_2 + 0x58);
      }
    }
    lVar9 = *(long *)(param_2 + 0x60);
    if (puVar17 != puVar12 + lVar9 * 5) {
      do {
        uVar7 = 0;
        if (*(int *)(puVar17 + 4) != 0) {
          FUN_005debd0(*param_1,&DAT_011cf468);
          uVar7 = *(undefined4 *)(puVar17 + 4);
        }
        local_58 = (undefined1 *)FUN_00e78454(&local_68,uVar7);
        FUN_00e6a20c(plVar8,*puVar17,*param_1);
        if (local_58 != (undefined1 *)0x0) {
          lVar19 = *param_1;
          puVar15 = *(undefined1 **)(lVar19 + 0x18);
          if (puVar15 < *(undefined1 **)(lVar19 + 0x10)) {
            *(undefined1 **)(lVar19 + 0x18) = puVar15 + 1;
            *puVar15 = 0x20;
          }
          else {
            lVar19 = FUN_0101f140(lVar19,0x20);
          }
          FUN_00e77ed0(&local_50,&local_58,0);
          FUN_0101f278(lVar19,local_50,*(undefined8 *)(local_50 + -0x18));
          if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00e6584c(local_50 + -0x18,&local_60);
          }
        }
        if ((*(byte *)((long)puVar17 + 0x17) >> 5 & 1) != 0) {
          FUN_007c4df8(*param_1,0x20);
          FUN_00e67954(*param_1,puVar17);
        }
        puVar17 = puVar17 + 5;
      } while (puVar17 != puVar12 + lVar9 * 5);
    }
  }
  else {
    iVar6 = *(int *)(lVar14 + 0xc);
    if (iVar6 != 1) {
      uVar16 = 0;
      while( true ) {
        uVar1 = uVar16 + 1;
        FUN_00e6a20c(plVar8,*(undefined8 *)(*(long *)(lVar14 + 0x10) + (ulong)uVar1 * 8),*param_1);
        local_58 = (undefined1 *)FUN_00e78454(&local_68,uVar16);
        if (local_58 != (undefined1 *)0x0) {
          lVar9 = *param_1;
          puVar15 = *(undefined1 **)(lVar9 + 0x18);
          if (puVar15 < *(undefined1 **)(lVar9 + 0x10)) {
            *(undefined1 **)(lVar9 + 0x18) = puVar15 + 1;
            *puVar15 = 0x20;
          }
          else {
            lVar9 = FUN_0101f140(lVar9,0x20);
          }
          FUN_00e77ed0(&local_50,&local_58,0);
          FUN_0101f278(lVar9,local_50,*(undefined8 *)(local_50 + -0x18));
          if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00e6584c(local_50 + -0x18,&local_60);
          }
        }
        if (iVar6 - 1U == uVar1) break;
        uVar16 = uVar1;
        if (uVar1 != 0) {
          FUN_005debd0(*param_1,&DAT_011cf468);
        }
      }
    }
  }
  if (*(uint *)(lVar14 + 8) >> 8 != 0) {
    if (*(int *)(lVar14 + 0xc) != 1) {
      FUN_005debd0(*param_1,&DAT_011cf468);
    }
    FUN_005debd0(*param_1,&DAT_012b71b0);
  }
  FUN_007c4df8(*param_1,0x29);
  bVar13 = *(byte *)(param_2 + 0x20) >> 6;
  if (bVar13 == 1) {
    lVar14 = *param_1;
    uVar10 = 0x12;
    pcVar18 = "local_unnamed_addr";
    puVar15 = *(undefined1 **)(lVar14 + 0x18);
    if (*(undefined1 **)(lVar14 + 0x10) <= puVar15) goto LAB_00e7101c;
LAB_00e70fe0:
    *(undefined1 **)(lVar14 + 0x18) = puVar15 + 1;
    *puVar15 = 0x20;
  }
  else {
    if (bVar13 != 2) goto LAB_00e70b18;
    lVar14 = *param_1;
    uVar10 = 0xc;
    pcVar18 = "unnamed_addr";
    puVar15 = *(undefined1 **)(lVar14 + 0x18);
    if (puVar15 < *(undefined1 **)(lVar14 + 0x10)) goto LAB_00e70fe0;
LAB_00e7101c:
    lVar14 = FUN_0101f140(lVar14,0x20);
  }
  FUN_0069f48c(lVar14,pcVar18,uVar10);
LAB_00e70b18:
  lVar14 = *(long *)(param_2 + 0x28);
  iVar6 = FUN_00ec7f1c(param_2);
  if (((iVar6 == 0) && (lVar14 != 0)) &&
     (lVar14 = FUN_00efe4a4(lVar14), *(int *)(lVar14 + 0xc) == 0)) {
    cVar4 = FUN_00e7860c(&local_68,0xffffffff);
  }
  else {
    uVar10 = FUN_005debd0(*param_1," addrspace(");
    uVar7 = FUN_00ec7f1c(param_2);
    uVar10 = FUN_0101f034(uVar10,uVar7);
    FUN_005debd0(uVar10,&DAT_0130d950);
    cVar4 = FUN_00e7860c(&local_68,0xffffffff);
  }
  if (cVar4 == '\0') {
    uVar16 = *(uint *)(param_2 + 0x20);
  }
  else {
    uVar10 = FUN_005debd0(*param_1,&DAT_012b7968);
    lVar14 = param_1[4];
    uVar11 = FUN_00e784ac(&local_68);
    iVar6 = FUN_00e6b874(lVar14,uVar11);
    FUN_0101f054(uVar10,(long)iVar6);
    uVar16 = *(uint *)(param_2 + 0x20);
  }
  if ((uVar16 >> 0x15 & 1) != 0) {
    FUN_005debd0(*param_1," section \"");
    if ((*(uint *)(param_2 + 0x20) >> 0x15 & 1) == 0) {
      auVar20 = ZEXT816(0);
    }
    else {
      auVar20 = FUN_00ec7fa4(param_2);
    }
    FUN_0100524c(auVar20._0_8_,auVar20._8_8_,*param_1);
    FUN_007c4df8(*param_1,0x22);
  }
  FUN_00e67a24(*param_1,param_2);
  if ((uint)(1 << ((ulong)(*(uint *)(param_2 + 0x20) >> 0xf) & 0x1f)) >> 1 != 0) {
    uVar10 = FUN_005debd0(*param_1," align ");
    FUN_0101f034(uVar10,(uint)(1 << ((ulong)(*(uint *)(param_2 + 0x20) >> 0xf) & 0x1f)) >> 1);
  }
  uVar5 = *(ushort *)(param_2 + 0x12);
  if ((uVar5 >> 0xe & 1) != 0) {
    uVar10 = FUN_005debd0(*param_1," gc \"");
    plVar8 = (long *)FUN_00ec56c4(param_2);
    uVar10 = FUN_0101f278(uVar10,*plVar8,*(undefined8 *)(*plVar8 + -0x18));
    FUN_007c4df8(uVar10,0x22);
    uVar5 = *(ushort *)(param_2 + 0x12);
  }
  if ((uVar5 >> 1 & 1) != 0) {
    FUN_005debd0(*param_1," prefix ");
    uVar10 = FUN_00ec7710(param_2);
    FUN_00e6ddf0(param_1,uVar10);
    uVar5 = *(ushort *)(param_2 + 0x12);
  }
  if ((uVar5 >> 2 & 1) != 0) {
    FUN_005debd0(*param_1," prologue ");
    uVar10 = FUN_00ec78e0(param_2);
    FUN_00e6ddf0(param_1,uVar10);
    uVar5 = *(ushort *)(param_2 + 0x12);
  }
  if ((uVar5 >> 3 & 1) == 0) {
    cVar4 = FUN_00ec8d54(param_2);
  }
  else {
    FUN_005debd0(*param_1," personality ");
    uVar10 = FUN_00ec7548(param_2);
    FUN_00e6ddf0(param_1,uVar10);
    cVar4 = FUN_00ec8d54(param_2);
  }
  if (cVar4 == '\0') {
    local_50 = auStack_40;
    uStack_48 = 0;
    uStack_44 = 4;
    FUN_00efd1e8(param_2,&local_50);
    FUN_00e6e8d0(param_1,&local_50," ",1);
    FUN_005debd0(*param_1," {");
    for (lVar14 = *(long *)(param_2 + 0x50); lVar14 != param_2 + 0x48;
        lVar14 = *(long *)(lVar14 + 8)) {
      if (lVar14 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = lVar14 + -0x18;
      }
      FUN_00e70214(param_1,lVar9);
    }
    FUN_00e6dec8(param_1,param_2);
    FUN_005debd0(*param_1,"}\n");
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  else {
    FUN_007c4df8(*param_1,10);
  }
  lVar14 = param_1[4];
  FUN_00e686a4(lVar14 + 0x40);
  *(undefined8 *)(lVar14 + 8) = 0;
  *(undefined1 *)(lVar14 + 0x10) = 0;
  return;
}

