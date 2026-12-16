// 功能：实现 halrf_iqk_xym_read：查询、读取或获取所需数据；调用 odm_write_4byte、odm_read_4byte、_iqk_page_switch，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：halrf_iqk_xym_read
// 地址：0xea0e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_xym_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_44;
  int local_30;
  int local_2c;

  if (*(char *)(param_1 + 0x3b28) != '\0') {
    if (**(char **)(param_1 + 200) == '\0') {
      local_2c = 4;
      local_30 = 3;
    }
    else if (**(char **)(param_1 + 200) == '\x01') {
      local_2c = 6;
      local_30 = 2;
    }
    else {
      local_2c = 10;
      local_30 = 0;
    }
    odm_write_4byte(param_1,0x1b00,0xf8000008);
    uVar1 = odm_read_4byte(param_1,0x1b1c);
    odm_write_4byte(param_1,0x1b1c,0xa2193c32);
    odm_write_4byte(param_1,0x1b00,0xf800000a);
    uVar2 = odm_read_4byte(param_1,0x1b1c);
    odm_write_4byte(param_1,0x1b1c,0xa2193c32);
    puVar7 = (undefined4 *)(param_1 + 0x3c2c);
    local_44 = (undefined4 *)(param_1 + 0x3b7c);
    uVar5 = 0;
    do {
      odm_write_4byte(param_1,0x1b00,uVar5 | 0xf8000008);
      switch(param_3) {
      case 0:
        iVar4 = local_30 + 0xe6;
        puVar6 = local_44 + -0x14;
        do {
          odm_write_4byte(param_1,0x1b14,iVar4);
          odm_write_4byte(param_1,0x1b14,0);
          uVar3 = odm_read_4byte(param_1,0x1b38);
          *puVar6 = uVar3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 != local_2c + local_30 + 0xe6);
        break;
      case 1:
        iVar4 = local_30 + 0xe6;
        puVar6 = local_44;
        do {
          odm_write_4byte(param_1,0x1b14,iVar4);
          odm_write_4byte(param_1,0x1b14,0);
          uVar3 = odm_read_4byte(param_1,0x1b38);
          *puVar6 = uVar3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 != local_30 + local_2c + 0xe6);
        break;
      case 2:
        iVar4 = 0xe0;
        puVar6 = puVar7 + -0x18;
        do {
          odm_write_4byte(param_1,0x1b14,iVar4);
          odm_write_4byte(param_1,0x1b14,0);
          uVar3 = odm_read_4byte(param_1,0x1b38);
          *puVar6 = uVar3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 != 0xe6);
        break;
      case 3:
        iVar4 = 0xe0;
        puVar6 = puVar7 + -0xc;
        do {
          odm_write_4byte(param_1,0x1b14,iVar4);
          odm_write_4byte(param_1,0x1b14,0);
          uVar3 = odm_read_4byte(param_1,0x1b38);
          *puVar6 = uVar3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 != 0xe6);
        break;
      case 4:
        iVar4 = 0xe0;
        puVar6 = puVar7;
        do {
          odm_write_4byte(param_1,0x1b14,iVar4);
          odm_write_4byte(param_1,0x1b14,0);
          uVar3 = odm_read_4byte(param_1,0x1b38);
          *puVar6 = uVar3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 != 0xe6);
      }
      odm_write_4byte(param_1,0x1b38,0x20000000);
      odm_write_4byte(param_1,0x1b00,0xf8000008);
      odm_write_4byte(param_1,0x1b1c,uVar1);
      odm_write_4byte(param_1,0x1b00,0xf800000a);
      odm_write_4byte(param_1,0x1b1c,uVar2);
      _iqk_page_switch(param_1);
      uVar5 = uVar5 + 2;
      puVar7 = puVar7 + 6;
      local_44 = local_44 + 10;
    } while (uVar5 != 4);
  }
  return;
}
