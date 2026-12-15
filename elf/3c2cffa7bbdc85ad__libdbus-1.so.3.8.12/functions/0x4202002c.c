// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201f734、dbus_type_is_container、FUN_4201f778、FUN_4201ffdc、FUN_4201f80c，操作全局量 LAB_4202016c、LAB_420201bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202002c
// 地址：0x4202002c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202002c(int param_1,char *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            uint param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_88;
  uint local_84;
  int local_7c;
  int local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined1 uStack_64;
  byte local_63;
  int local_54;
  int local_4c;
  undefined1 auStack_48 [16];
  int local_38;
  int iStack_34;

  uVar6 = (param_7 ^ 1) & 1;
  do {
    iVar2 = FUN_4201f734(param_2);
    if (iVar2 == 0) {
      return 1;
    }
    iVar3 = dbus_type_is_container();
    if (iVar3 == 0) {
      FUN_4201f778(param_2,auStack_48);
      uVar8 = uVar6;
      if (param_3 == 0) {
        uVar8 = 0;
      }
      if (((uVar8 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1e))) &&
         (*(int *)(param_3 + 0x10) < *(int *)(param_2 + 0x10))) {
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
      }
      iVar2 = FUN_4201ffdc(param_1,iVar2,auStack_48);
joined_r0x420202ba:
      if (iVar2 == 0) goto LAB_4202016c;
    }
    else {
      uVar8 = (uint)(param_3 != 0);
      if ((((uVar8 & uVar6) == 0) || (*(int *)(param_2 + 0x10) != *(int *)(param_3 + 0x10))) ||
         ((*(int *)(param_2 + 4) != *(int *)(param_3 + 4) ||
          (*(int *)(param_2 + 8) != *(int *)(param_3 + 8))))) {
        FUN_4201f80c(param_2,&uStack_64);
        uVar7 = param_7;
        if (iVar2 == 0x61) goto LAB_420201bc;
        local_78 = -1;
        local_7c = -1;
LAB_4202008e:
        FUN_4201fb3c(&uStack_64,&local_70,&uStack_6c,&local_68);
        local_88 = (uVar7 ^ 1) & uVar8;
        if (local_88 == 0) {
          local_84 = (*(byte *)(param_1 + 2) & 3) >> 1;
          local_88 = (uVar7 ^ 1) & 1;
        }
        else {
          bVar1 = *(byte *)(param_1 + 2);
          uVar5 = (uint)bVar1;
          uVar7 = uVar5 & 2;
          if ((bVar1 & 2) == 0) {
            if (*(int *)(param_3 + 0x10) < local_54) {
              *(byte *)(param_1 + 2) = bVar1 | 2;
              local_84 = local_88;
            }
            else {
              local_84 = (uVar5 & 3) >> 1;
            }
          }
          else {
            local_84 = (uVar5 & 3) >> 1;
            uVar7 = 0;
          }
        }
      }
      else {
        FUN_4201f80c(param_2,&uStack_64);
        if (iVar2 == 0x61) {
          uVar7 = 1;
LAB_420201bc:
          local_7c = (local_4c - ((local_63 & 0xf) >> 1)) + -4;
          local_78 = local_4c;
          goto LAB_4202008e;
        }
        FUN_4201fb3c(&uStack_64,&local_70,&uStack_6c,&local_68);
        local_84 = (*(byte *)(param_1 + 2) & 3) >> 1;
        uVar7 = 1;
        local_78 = -1;
        local_88 = 0;
        local_7c = -1;
      }
      iVar3 = FUN_4201fb88(param_1,iVar2,local_70,uStack_6c,local_68,auStack_48,0);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_4202002c(auStack_48,&uStack_64,param_3,param_4,param_5,param_6,uVar7),
         iVar3 == 0)) goto LAB_4202016c;
      if (local_88 == 0) {
        uVar7 = (uint)*(byte *)(param_1 + 2);
LAB_420200f4:
        local_88 = (uVar7 & 3) >> 1;
      }
      else {
        if (param_3 == 0) {
          iVar2 = FUN_4201ff58(param_1,auStack_48);
          goto joined_r0x420202ba;
        }
        uVar7 = (uint)*(byte *)(param_1 + 2);
        if (((int)(uVar7 << 0x1e) < 0) || (local_54 <= *(int *)(param_3 + 0x10))) goto LAB_420200f4;
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
      }
      iVar3 = FUN_4201ff58(param_1,auStack_48);
      if (iVar3 == 0) goto LAB_4202016c;
      if ((uVar8 & (local_84 ^ 1)) != 0) {
        if (iVar2 != 0x61) {
          local_88 = 0;
        }
        if (param_6 == 0) {
          local_88 = 0;
        }
        if (local_88 != 0) {
          uVar7 = (*(int *)(param_3 + 0x10) - local_78) + param_5 + (local_38 - iStack_34);
          uVar8 = *(uint *)(**(int **)(param_2 + 0xc) + local_7c);
          if (*param_2 != 'l') {
            uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
          }
          if (uVar7 != uVar8) {
            piVar4 = (int *)dbus_malloc(8);
            if (piVar4 == (int *)0x0) {
LAB_4202016c:
              if (param_6 != 0) {
                FUN_4201f574(param_6,0);
              }
              return 0;
            }
            piVar4[1] = uVar7;
            *piVar4 = local_7c;
            iVar2 = FUN_4202c560(param_6,piVar4);
            if (iVar2 == 0) {
              dbus_free(piVar4);
              goto LAB_4202016c;
            }
          }
        }
      }
    }
    FUN_4201f940(param_2);
  } while( true );
}
