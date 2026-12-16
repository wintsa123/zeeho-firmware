// 功能：实现 eeprom_parser_87xx：处理相关业务逻辑；使用字符串 "[ERR]efuse idx:0x%X "，并访问全局量 LAB_000bdf08，根据条件分支处理，包含循环遍历。
// 名称：eeprom_parser_87xx
// 地址：0xbddec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 eeprom_parser_87xx(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(param_1 + 0xc4);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
            (*(undefined4 *)(param_1 + 0xfc),param_3,0xff,*(undefined4 *)(param_1 + 0x9c));
  uVar3 = 0;
  uVar8 = 0;
  do {
    bVar1 = *(byte *)(param_2 + uVar3);
    uVar6 = (uint)bVar1;
    if ((uVar6 & 0x1f) == 0xf) {
      uVar3 = uVar3 + 1;
      uVar8 = (uint)*(byte *)(param_2 + uVar3);
      if (uVar8 == 0xff) goto LAB_000bdf08;
      uVar4 = (int)uVar8 >> 1 & 0x78U | (uint)(bVar1 >> 5);
      uVar2 = uVar8;
    }
    else {
      uVar4 = (uint)(bVar1 >> 4);
      uVar2 = uVar6;
      if (uVar6 == 0xff) {
LAB_000bdf08:
        *(uint *)(param_1 + 0x10c) = uVar3;
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
    if ((uint)((*(int *)(param_1 + 0x98) + -1) - iVar7) <= uVar3) {
      return 0x48;
    }
    puVar5 = (undefined1 *)(param_3 + uVar4 * 8);
    uVar4 = 0;
    do {
      if (((int)(uVar2 & 0xf) >> (uVar4 & 0xff) & 1U) == 0) {
        if (*(undefined1 **)(param_1 + 0x9c) < puVar5 + (1 - param_3)) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]efuse idx:0x%X\n",uVar3 - 1);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read hdr:0x%X\n",uVar6);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]rad hdr2:0x%X\n",uVar8);
          return 0x48;
        }
        *puVar5 = *(undefined1 *)(param_2 + uVar3);
        if ((uint)((*(int *)(param_1 + 0x98) + -1) - iVar7) < uVar3 + 1) {
          return 0x48;
        }
        puVar5[1] = *(undefined1 *)(param_2 + uVar3 + 1);
        uVar3 = uVar3 + 2;
        if ((uint)(*(int *)(param_1 + 0x98) - iVar7) < uVar3) {
          return 0x48;
        }
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar4 != 4);
  } while( true );
}
