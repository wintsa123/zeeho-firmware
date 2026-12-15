// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ab41c、FUN_000a8938、FUN_000ab274、DataMemoryBarrier、ExclusiveAccess，使用字符串 ".debug_info"，并访问全局量 LAB_000a8510，根据条件分支处理。
// 名称：FUN_000a805c
// 地址：0xa805c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000a805c(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            code *param_15,undefined4 param_16,undefined4 *param_17,undefined4 *param_18)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *__s;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 local_140;
  uint local_134;
  uint local_12c;
  int local_128;
  int local_124;
  uint local_100;
  uint uStack_fc;
  int *local_d4;
  int iStack_d0;
  int local_cc;
  undefined4 local_c8;
  int iStack_c4;
  int local_c0;
  int local_bc;
  int *local_b8;
  int iStack_b4;
  int iStack_b0;
  int local_ac;
  char *local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  undefined4 local_98;
  code *local_94;
  undefined4 local_90;
  int local_8c;
  char *local_88;
  int iStack_84;
  int local_80;
  uint local_7c;
  undefined4 local_78;
  code *pcStack_74;
  undefined4 uStack_70;
  int local_6c;
  char *local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  int local_4c;
  char *local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  undefined4 uStack_30;
  int local_2c;

  local_98 = param_13;
  local_c8 = 0;
  local_b8 = (int *)0x0;
  local_d4 = (int *)0x0;
  iStack_c4 = 0;
  local_c0 = 0;
  local_94 = param_15;
  iStack_b4 = 0;
  iStack_b0 = 0;
  local_90 = param_16;
  iStack_d0 = 0;
  local_cc = 0;
  local_a8 = ".debug_info";
  local_bc = 0;
  local_ac = 0;
  local_8c = 0;
  local_a4 = param_3;
  local_a0 = param_3;
  local_9c = param_4;
  if (param_4 == 0) {
    local_128 = 0;
LAB_000a8510:
    local_ac = local_128;
    local_b8 = local_d4;
    iStack_b4 = iStack_d0;
    iStack_b0 = local_cc;
    iVar7 = FUN_000ab41c(param_1,&local_c8,param_15,param_16);
    if (iVar7 != 0) {
      iVar13 = FUN_000ab41c(param_1,&local_b8,param_15,param_16);
      iVar2 = local_ac;
      piVar3 = local_b8;
      iVar7 = local_bc;
      uVar5 = local_c8;
      if (iVar13 != 0) {
        FUN_000a8938(local_c8,local_bc,0x18,&LAB_000a5d70_1);
        puVar9 = (undefined4 *)FUN_000ab274(param_1,0x50,param_15,param_16);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[4] = iVar7;
          puVar9[5] = piVar3;
          puVar9[2] = param_2;
          puVar9[3] = uVar5;
          puVar9[1] = param_14;
          puVar9[6] = iVar2;
          puVar9[7] = param_3;
          *puVar9 = 0;
          puVar9[8] = param_4;
          puVar9[9] = param_5;
          puVar9[10] = param_6;
          puVar9[0xb] = param_9;
          puVar9[0xc] = param_10;
          puVar9[0xd] = param_11;
          puVar9[0xe] = param_12;
          puVar9[0xf] = param_13;
          puVar9[0x10] = 0;
          puVar9[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar9[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar9[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          if (param_18 != (undefined4 *)0x0) {
            *param_18 = puVar9;
          }
          if (*(int *)(param_1 + 4) == 0) {
            puVar1 = *(undefined4 **)(param_1 + 0x10);
            if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
              puVar12 = (undefined4 *)(param_1 + 0x10);
            }
            else {
              do {
                puVar12 = puVar1;
                puVar1 = (undefined4 *)*puVar12;
              } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
            }
            *puVar12 = puVar9;
          }
          else {
            do {
              piVar3 = (int *)(param_1 + 0x10);
              while( true ) {
                DataMemoryBarrier(0x1b);
                if ((int *)*piVar3 == (int *)0x0) break;
                piVar3 = (int *)*piVar3;
              }
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar3);
                bVar16 = *piVar3 == 0;
                if (!bVar16) goto LAB_000a85f4;
                bVar16 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar16);
              *piVar3 = (int)puVar9;
              bVar16 = true;
LAB_000a85f4:
              DataMemoryBarrier(0x1b);
            } while (!bVar16);
          }
          *param_17 = &LAB_000a7fbc_1;
          return 1;
        }
      }
    }
  }
  else {
    local_128 = 0;
    local_124 = 0;
    uVar17 = VectorShiftRight(CONCAT44(param_8,param_8),0x20);
    do {
      iVar7 = local_a0;
      local_134 = FUN_000a6084(&local_a8);
      bVar16 = local_134 == 0xffffffff;
      if (bVar16) {
        local_134 = FUN_000a60b4(&local_a8);
      }
      local_12c = (uint)bVar16;
      local_88 = local_a8;
      iStack_84 = local_a4;
      local_80 = local_a0;
      local_7c = local_134;
      local_78 = local_98;
      pcStack_74 = local_94;
      uStack_70 = local_90;
      local_6c = local_8c;
      if (local_9c < local_134) {
        iVar2 = FUN_000a6064(&local_a8);
        if (iVar2 == 0) break;
      }
      else {
        local_9c = local_9c - local_134;
        local_a0 = local_a0 + local_134;
      }
      iVar2 = FUN_000a6100(&local_88);
      if (2 < iVar2 - 2U) {
        FUN_000a5d08(&local_88,"unrecognized DWARF version");
        break;
      }
      piVar3 = (int *)FUN_000ab374(param_1,4,param_15,param_16,&local_d4);
      if ((piVar3 == (int *)0x0) ||
         (piVar4 = (int *)FUN_000ab274(param_1,0x50,param_15,param_16), piVar4 == (int *)0x0))
      break;
      piVar10 = piVar4 + 0xd;
      *piVar3 = (int)piVar4;
      piVar10[0] = 0;
      piVar10[1] = 0;
      local_128 = local_128 + 1;
      if (local_12c == 0) {
        uVar5 = FUN_000a6084(&local_88);
        local_140 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
      }
      else {
        local_140 = FUN_000a60b4();
      }
      local_100 = (uint)uVar17;
      uStack_fc = (uint)((ulonglong)uVar17 >> 0x20);
      piVar4[0xd] = 0;
      piVar4[0xe] = 0;
      bVar16 = uStack_fc <= local_140._4_4_;
      if (local_140._4_4_ == uStack_fc) {
        bVar16 = local_100 <= (uint)local_140;
      }
      if (bVar16) {
        (*param_15)(param_16,"abbrev offset out of range",0);
        break;
      }
      local_68 = ".debug_abbrev";
      local_50 = param_16;
      local_4c = 0;
      local_64 = param_7;
      local_60 = param_7 + (uint)local_140;
      local_5c = param_8 - (uint)local_140;
      local_58 = param_13;
      local_48 = ".debug_abbrev";
      iStack_44 = param_7;
      local_38 = param_13;
      pcStack_34 = param_15;
      uStack_30 = param_16;
      local_2c = 0;
      iVar13 = 0;
      local_54 = param_15;
      iStack_40 = local_60;
      iStack_3c = local_5c;
      lVar18 = FUN_000a615c(&local_48);
      while (lVar18 != 0) {
        if (local_2c != 0) goto joined_r0x000a8326;
        iVar13 = iVar13 + 1;
        FUN_000a615c(&local_48);
        FUN_000a613c(&local_48);
        while (lVar18 = FUN_000a615c(&local_48), lVar18 != 0) {
          FUN_000a615c(&local_48);
        }
        FUN_000a615c(&local_48);
        lVar18 = FUN_000a615c(&local_48);
      }
      if (local_2c != 0) break;
      if (iVar13 != 0) {
        __s = (void *)FUN_000ab274(param_1,iVar13 * 0x18,param_15,param_16);
        piVar4[0xe] = (int)__s;
        if (__s == (void *)0x0) break;
        piVar4[0xd] = iVar13;
        memset(__s,0,iVar13 * 0x18);
        if (local_4c != 0) {
LAB_000a8312:
          FUN_000a6390(param_1,piVar10,piVar4 + 0xe,param_15,param_16);
          break;
        }
        iVar13 = 0;
        while (lVar18 = FUN_000a615c(&local_68), lVar18 != 0) {
          iVar14 = 0;
          uVar5 = FUN_000a615c(&local_68);
          uVar6 = FUN_000a613c(&local_68);
          local_48 = local_68;
          iStack_44 = local_64;
          iStack_40 = local_60;
          iStack_3c = local_5c;
          local_38 = local_58;
          pcStack_34 = local_54;
          uStack_30 = local_50;
          local_2c = local_4c;
          while (lVar19 = FUN_000a615c(&local_48), lVar19 != 0) {
            iVar14 = iVar14 + 1;
            FUN_000a615c(&local_48);
          }
          if (iVar14 == 0) {
            FUN_000a615c(&local_68);
            FUN_000a615c(&local_68);
            iVar15 = 0;
            iVar14 = 0;
          }
          else {
            iVar14 = FUN_000ab274(param_1,iVar14 << 3,param_15,param_16);
            if (iVar14 == 0) goto LAB_000a8312;
            iVar15 = 0;
            while( true ) {
              lVar19 = FUN_000a615c(&local_68);
              uVar8 = FUN_000a615c(&local_68);
              if (lVar19 == 0) break;
              *(int *)(iVar14 + iVar15 * 8) = (int)lVar19;
              *(undefined4 *)(iVar14 + 4 + iVar15 * 8) = uVar8;
              iVar15 = iVar15 + 1;
            }
          }
          plVar11 = (longlong *)(piVar4[0xe] + iVar13);
          iVar13 = iVar13 + 0x18;
          *(undefined4 *)(plVar11 + 1) = uVar5;
          *(undefined4 *)((int)plVar11 + 0xc) = uVar6;
          *plVar11 = lVar18;
          *(int *)(plVar11 + 2) = iVar15;
          *(int *)((int)plVar11 + 0x14) = iVar14;
          if (local_4c != 0) goto LAB_000a8312;
        }
        FUN_000a8938(piVar4[0xe],piVar4[0xd],0x18,0xa5c31);
      }
      iVar13 = FUN_000a613c(&local_88);
      if (local_12c == 0) {
        iVar14 = 4;
      }
      else {
        iVar14 = 0xc;
      }
      piVar4[1] = local_7c;
      piVar4[3] = local_124;
      piVar4[6] = local_12c;
      piVar4[8] = 0;
      piVar4[9] = 0;
      *piVar4 = local_80;
      piVar4[7] = iVar13;
      local_124 = local_124 + iVar14 + local_134;
      piVar4[4] = local_124;
      piVar4[5] = iVar2;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[2] = local_80 - iVar7;
      piVar4[0xc] = 0;
      piVar4[0xf] = 0;
      piVar4[0x10] = 0;
      piVar4[0x11] = 0;
      piVar4[0x12] = 0;
      iVar7 = FUN_000a6958(param_1,param_2,&local_88,param_11,param_12,param_9,param_10,param_13,
                           param_14,param_15,param_16,piVar4,&local_c8,&local_48);
      if ((iVar7 == 0) || (local_6c != 0)) break;
      if (local_9c == 0) {
        if (local_8c == 0) goto LAB_000a8510;
        break;
      }
    } while (local_8c == 0);
joined_r0x000a8326:
    if (local_128 != 0) {
      piVar4 = local_d4 + local_128;
      piVar3 = local_d4;
      do {
        FUN_000a6390(param_1,*piVar3 + 0x34,*piVar3 + 0x38,param_15,param_16);
        piVar10 = piVar3 + 1;
        FUN_000ab200(param_1,*piVar3,0x50,param_15,param_16);
        piVar3 = piVar10;
      } while (piVar4 != piVar10);
      local_cc = iStack_d0 + local_cc;
      iStack_d0 = 0;
      FUN_000ab41c(param_1,&local_d4,param_15,param_16);
    }
    if (local_bc != 0) {
      local_c0 = iStack_c4 + local_c0;
      iStack_c4 = 0;
      FUN_000ab41c(param_1,&local_c8,param_15,param_16);
    }
  }
  return 0;
}
