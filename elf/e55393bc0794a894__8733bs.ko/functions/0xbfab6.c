// 功能：读取 dump_log_efuse_mask_status_87xx。
// 名称：get_dump_log_efuse_mask_status_87xx
// 地址：0xbfab6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_dump_log_efuse_mask_status_87xx(int param_1,int *param_2,int param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x9c);
  iVar2 = *(int *)(param_1 + 300);
  *param_2 = iVar2;
  if (param_3 == 0 || param_4 == (uint *)0x0) {
    uVar3 = 0x2c;
  }
  else if (iVar2 == 4) {
    if (*param_4 < uVar4) {
      *param_4 = uVar4;
      uVar3 = 0x41;
    }
    else {
      *param_4 = uVar4;
      iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar4)
      ;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
        uVar3 = 4;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),iVar2,0xff,uVar4);
        iVar1 = eeprom_mask_parser_87xx(param_1,*(undefined4 *)(param_1 + 0x100),iVar2);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                    (*(undefined4 *)(param_1 + 0xfc),param_3,iVar2,*param_4);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar4);
          uVar3 = 0;
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar4);
          uVar3 = 0x48;
        }
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
