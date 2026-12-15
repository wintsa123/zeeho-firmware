// 功能：实现 dfb_font_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_hash_create、direct_strdup、dfb_core_font_manager，使用字符串 "dfb_font_create"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_font_create
// 地址：0x477b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_create(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  puVar1 = (undefined4 *)direct_calloc(1,0x494);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0x192fa3b2;
    direct_messages_warn("dfb_font_create","fonts.c",0x2b9,"out of memory");
  }
  else {
    iVar2 = direct_hash_create(0xa3,puVar1 + 0x12);
    if (iVar2 == 0) {
      iVar2 = direct_hash_create(0xa3,puVar1 + 0x93);
      if (iVar2 == 0) {
        uVar3 = param_2[1];
        uVar4 = param_2[2];
        uVar5 = param_2[3];
        puVar1[2] = *param_2;
        puVar1[3] = uVar3;
        puVar1[4] = uVar4;
        puVar1[5] = uVar5;
        uVar3 = param_2[5];
        uVar4 = param_2[6];
        uVar5 = param_2[7];
        puVar1[6] = param_2[4];
        puVar1[7] = uVar3;
        puVar1[8] = uVar4;
        puVar1[9] = uVar5;
        uVar3 = param_2[9];
        uVar4 = param_2[10];
        puVar1[10] = param_2[8];
        puVar1[0xb] = uVar3;
        puVar1[0xc] = uVar4;
        uVar3 = direct_strdup(param_3);
        *puVar1 = param_1;
        puVar1[0xd] = uVar3;
        uVar3 = dfb_core_font_manager(param_1);
        puVar1[1] = uVar3;
        iVar2 = dfb_config;
        iVar6 = *(int *)(dfb_config + 200);
        if (iVar6 == 0) {
          puVar1[0xf] = 0x118005;
        }
        else {
          puVar1[0xf] = iVar6;
          if (((iVar6 - 0x214612U < 2 ||
                (iVar6 == 0x318820 || (iVar6 == 0x418c25 || iVar6 == 0x418c04))) ||
              (iVar6 == 0x211780 || iVar6 == 0x21179e)) && (*(char *)(iVar2 + 0x614) != '\0')) {
            puVar1[0x10] = 0x1000;
          }
        }
        puVar1[0xe] = 5;
        *param_4 = puVar1;
        return 0;
      }
      direct_hash_destroy(puVar1[0x12]);
    }
    direct_free(puVar1);
  }
  return iVar2;
}
