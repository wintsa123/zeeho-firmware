// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d3a6、strlen、FUN_0003d43a、FUN_0003d3fa、FUN_00020326，使用字符串 "conf_def.c"，并访问全局量 LAB_00086076，根据条件分支处理。
// 名称：FUN_00085c82
// 地址：0x85c82
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00085c82(int param_1,byte *param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  undefined4 uVar8;
  byte *local_50;
  byte local_31;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  char *local_24;
  byte *local_20;
  byte *local_1c;
  int local_14;

  bVar2 = 0;
  local_14 = 0;
  piVar5 = (int *)FUN_0003d3a6();
  if (piVar5 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    sVar6 = strlen((char *)param_4);
    iVar7 = FUN_0003d43a(piVar5,sVar6 + 1);
    local_50 = param_4;
    if (iVar7 == 0) {
LAB_00086076:
      if (piVar5 != (int *)0x0) {
        FUN_0003d3fa(piVar5);
      }
      uVar8 = 0;
    }
    else {
LAB_00085cca:
      while( true ) {
        while ((*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 0x40) != 0) {
          bVar1 = *local_50;
          pbVar4 = local_50;
          while (((local_50 = pbVar4 + 1,
                  (*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 8) == 0 &&
                  (bVar1 != *local_50)) &&
                 (((*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 0x20) == 0 ||
                  (local_50 = pbVar4 + 2,
                  (*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 8) == 0))))) {
            *(byte *)(local_14 + piVar5[1]) = *local_50;
            local_14 = local_14 + 1;
            pbVar4 = local_50;
          }
          if (bVar1 == *local_50) {
            local_50 = local_50 + 1;
          }
        }
        if ((*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 0x400) == 0) break;
        bVar1 = *local_50;
        pbVar4 = local_50;
        while (local_50 = pbVar4 + 1,
              (*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
          if (bVar1 == *local_50) {
            if (bVar1 != pbVar4[2]) break;
            local_50 = pbVar4 + 2;
          }
          *(byte *)(local_14 + piVar5[1]) = *local_50;
          local_14 = local_14 + 1;
          pbVar4 = local_50;
        }
        if (bVar1 == *local_50) {
          local_50 = pbVar4 + 2;
        }
      }
      if ((*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 0x20) == 0) {
        if ((*(ushort *)((uint)*local_50 * 2 + *(int *)(param_1 + 4)) & 8) != 0) goto LAB_00086044;
        if (*local_50 == 0x24) {
          local_28 = (byte *)0x0;
          local_1c = local_50 + 1;
          if (*local_1c == 0x7b) {
            bVar1 = 0x7d;
          }
          else if (*local_1c == 0x28) {
            bVar1 = 0x29;
          }
          else {
            bVar1 = 0;
          }
          if (bVar1 != 0) {
            local_1c = local_50 + 2;
          }
          local_2c = local_1c;
          local_20 = local_1c;
          while ((*(ushort *)((uint)*local_20 * 2 + *(int *)(param_1 + 4)) & 0x107) != 0) {
            local_20 = local_20 + 1;
          }
          local_30 = param_2;
          if ((*local_20 == 0x3a) && (local_20[1] == 0x3a)) {
            local_30 = local_1c;
            local_28 = local_20;
            bVar2 = *local_20;
            *local_20 = 0;
            local_2c = local_20 + 2;
            local_20 = local_2c;
            while ((*(ushort *)((uint)*local_20 * 2 + *(int *)(param_1 + 4)) & 0x107) != 0) {
              local_20 = local_20 + 1;
            }
          }
          pbVar4 = local_20;
          bVar3 = *local_20;
          *local_20 = 0;
          if (bVar1 != 0) {
            if (bVar3 != bVar1) {
              FUN_00020326(0xe,0x65,0x66,"conf_def.c",599);
              goto LAB_00086076;
            }
            local_20 = local_20 + 1;
          }
          local_24 = (char *)FUN_0008500e(param_1,local_30,local_2c);
          if (local_28 != (byte *)0x0) {
            *local_28 = bVar2;
          }
          *pbVar4 = bVar3;
          if (local_24 == (char *)0x0) {
            FUN_00020326(0xe,0x65,0x68,"conf_def.c",0x26a);
            goto LAB_00086076;
          }
          sVar6 = strlen(local_24);
          FUN_0003d528(piVar5,(*piVar5 + sVar6) - ((int)local_20 - (int)local_50));
          while (*local_24 != '\0') {
            *(char *)(local_14 + piVar5[1]) = *local_24;
            local_24 = local_24 + 1;
            local_14 = local_14 + 1;
          }
          local_50 = local_20;
          *pbVar4 = bVar3;
        }
        else {
          *(byte *)(local_14 + piVar5[1]) = *local_50;
          local_50 = local_50 + 1;
          local_14 = local_14 + 1;
        }
        goto LAB_00085cca;
      }
      local_31 = local_50[1];
      if ((*(ushort *)((uint)local_31 * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
        if (local_31 == 0x72) {
          local_31 = 0xd;
        }
        else if (local_31 == 0x6e) {
          local_31 = 10;
        }
        else if (local_31 == 0x62) {
          local_31 = 8;
        }
        else if (local_31 == 0x74) {
          local_31 = 9;
        }
        *(byte *)(local_14 + piVar5[1]) = local_31;
        local_50 = local_50 + 2;
        local_14 = local_14 + 1;
        goto LAB_00085cca;
      }
LAB_00086044:
      *(undefined1 *)(local_14 + piVar5[1]) = 0;
      if (*param_3 != 0) {
        FUN_0002a054(*param_3);
      }
      *param_3 = piVar5[1];
      FUN_0002a054(piVar5);
      uVar8 = 1;
    }
  }
  return uVar8;
}
