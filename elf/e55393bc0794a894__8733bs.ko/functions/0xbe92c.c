// 功能：写入 log_efuse_87xx。
// 名称：write_log_efuse_87xx
// 地址：0xbe92c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int write_log_efuse_87xx(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint local_2c;

  uVar7 = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","write_log_efuse_87xx");
  if (*(uint *)(param_1 + 0x9c) <= param_2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Offset is too large\n");
    return 3;
  }
  if (*(int *)(param_1 + 300) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
    return 0x44;
  }
  iVar1 = switch_efuse_bank_87xx(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank\n");
    return iVar1;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x9c);
  iVar9 = *(int *)(param_1 + 0xc4);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar8);
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
    iVar2 = 4;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
              (*(undefined4 *)(param_1 + 0xfc),iVar1,0xff,uVar8);
    iVar2 = FUN_000be664(param_1,iVar1);
    if (iVar2 == 0) {
      if (*(byte *)(iVar1 + param_2) == param_3) {
LAB_000bec10:
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8)
        ;
        iVar1 = cnv_efuse_state_87xx(param_1,0);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","write_log_efuse_87xx");
          return 0;
        }
        return 0x44;
      }
      iVar5 = *(int *)(param_1 + 0x10c);
      uVar6 = param_2 >> 3;
      uVar3 = (param_2 & 7) >> 1;
      if (param_2 < 0x80) {
        uVar4 = (1 << uVar3 ^ 0xfU) + uVar6 * 0x10 & 0xff;
      }
      else {
        uVar4 = (uVar6 & 7) << 5 | 0xf;
        uVar7 = (uVar6 & 0xf8) * 2 + (1 << uVar3 ^ 0xfU) & 0xff;
      }
      if ((param_2 & 1) == 0) {
        local_2c = (uint)*(byte *)(iVar1 + param_2 + 1);
        uVar3 = param_3;
      }
      else {
        uVar3 = (uint)*(byte *)(iVar1 + param_2 + -1);
        local_2c = param_3;
      }
      if (param_2 < 0x80) {
        if (iVar9 + iVar5 + 3U < *(uint *)(param_1 + 0x98)) {
          iVar2 = write_hw_efuse_87xx(param_1,iVar5,uVar4);
          if (iVar2 == 0) {
            iVar2 = write_hw_efuse_87xx(param_1,iVar5 + 1,uVar3);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_87xx(param_1,iVar5 + 2,local_2c);
              if (iVar2 == 0) goto LAB_000bec10;
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
            }
            else {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
          iVar2 = 0x49;
        }
      }
      else if (iVar9 + iVar5 + 4U < *(uint *)(param_1 + 0x98)) {
        iVar2 = write_hw_efuse_87xx(param_1,iVar5,uVar4);
        if (iVar2 == 0) {
          iVar2 = write_hw_efuse_87xx(param_1,iVar5 + 1,uVar7);
          if (iVar2 == 0) {
            iVar2 = write_hw_efuse_87xx(param_1,iVar5 + 2,uVar3);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_87xx(param_1,iVar5 + 3,local_2c);
              if (iVar2 == 0) goto LAB_000bec10;
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
            }
            else {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8)
        ;
        iVar2 = 0x49;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read logical efuse\n");
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar8);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write logical efuse\n");
  return iVar2;
}
