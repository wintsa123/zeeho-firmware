// 功能：读取 efuse_data_88xx。
// 名称：get_efuse_data_88xx
// 地址：0xc2b2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_efuse_data_88xx(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = *(undefined4 *)(param_1 + 0xc0);
  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x156),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x156)) {
    if (*(int *)(param_1 + 0x150) == 2) {
      uVar4 = *(uint *)(param_2 + 4) & 0x7f;
      uVar2 = (undefined1)(*(uint *)(param_2 + 4) >> 8);
      if (uVar4 == 0) {
        *(undefined1 *)(param_1 + 0x215) = uVar2;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar5);
      if (iVar3 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
        uVar5 = 4;
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x54))
                  (*(undefined4 *)(param_1 + 0x120),iVar3,0xff,uVar5);
        iVar6 = param_1 + 0x3c;
        (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),iVar6);
        (**(code **)(*(int *)(param_1 + 300) + 0x50))
                  (*(undefined4 *)(param_1 + 0x120),
                   uVar4 * *(byte *)(param_1 + 0x215) + *(int *)(param_1 + 0x124),param_2 + 10,uVar2
                  );
        (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),iVar6);
        if ((*(uint *)(param_2 + 4) & 0x80) == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar3,uVar5);
          uVar5 = 0;
        }
        else {
          if (*(char *)(param_1 + 0x154) == '\0') {
            *(undefined4 *)(param_1 + 0x150) = 4;
            (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),iVar6);
            *(undefined1 *)(param_1 + 0x214) = 1;
            (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),iVar6);
            if ((*(byte *)(param_1 + 0xb8) & 1) != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),1,4,*(undefined4 *)(param_1 + 0x124),
                         *(undefined4 *)(param_1 + 0xbc));
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfe;
            }
            if ((*(byte *)(param_1 + 0xb8) & 2) != 0) {
              iVar6 = eeprom_parser_88xx(param_1,*(undefined4 *)(param_1 + 0x124),iVar3);
              if (iVar6 != 0) {
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar3,uVar5);
                return 0x48;
              }
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),2,4,iVar3,uVar5);
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfd;
            }
            if ((*(byte *)(param_1 + 0xb8) & 4) != 0) {
              iVar6 = eeprom_mask_parser_88xx(param_1,*(undefined4 *)(param_1 + 0x124),iVar3);
              if (iVar6 != 0) {
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar3,uVar5);
                return 0x48;
              }
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),3,4,iVar3,uVar5);
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfb;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x150) = 5;
            if ((*(byte *)(param_1 + 0xb8) & 1) != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),1,5,param_1 + 0x154,1);
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfe;
            }
            if ((*(byte *)(param_1 + 0xb8) & 2) != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),2,5,param_1 + 0x154,1);
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfd;
            }
            if ((*(byte *)(param_1 + 0xb8) & 4) != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x74))
                        (*(undefined4 *)(param_1 + 0x120),3,5,param_1 + 0x154,1);
              *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xfb;
            }
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar3,uVar5);
          uVar5 = 0;
        }
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not cmd sending\n");
      uVar5 = 0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x156),bVar1);
    uVar5 = 0;
  }
  return uVar5;
}
