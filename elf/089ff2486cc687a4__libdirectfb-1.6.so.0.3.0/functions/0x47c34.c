// 功能：实现 dfb_font_register_encoding：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_strdup、direct_free、direct_realloc，使用字符串 "dfb_font_register_encoding"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_font_register_encoding
// 地址：0x47c34
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_register_encoding(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*param_3 != 0) {
    if (param_4 == 0) {
      *(int **)(param_1 + 0x468) = param_3;
      return 0;
    }
    if (param_3[1] != 0) {
      iVar1 = direct_calloc(1,0x1c,*param_3,param_3[1],param_4);
      if (iVar1 == 0) {
        direct_messages_warn("dfb_font_register_encoding","fonts.c",0x3fa,"out of memory");
        return 0x192fa3b2;
      }
      iVar3 = *(int *)(param_1 + 0x470);
      *(int **)(iVar1 + 0x14) = param_3;
      *(int *)(iVar1 + 0xc) = iVar3 + 1;
      iVar3 = direct_strdup(param_2);
      *(int *)(iVar1 + 0x10) = iVar3;
      if (iVar3 == 0) {
        direct_free(iVar1);
        direct_messages_warn("dfb_font_register_encoding","fonts.c",0x402,"out of memory");
        return 0x192fa3b2;
      }
      iVar3 = direct_realloc(*(undefined4 *)(param_1 + 0x46c),(*(int *)(iVar1 + 0xc) + 1) * 4);
      if (iVar3 == 0) {
        direct_free(*(undefined4 *)(iVar1 + 0x10));
        direct_free(iVar1);
        direct_messages_warn("dfb_font_register_encoding","fonts.c",0x40b,"out of memory");
        return 0x192fa3b2;
      }
      iVar2 = *(int *)(iVar1 + 0xc);
      *(int *)(param_1 + 0x46c) = iVar3;
      *(int *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + 1;
      *(int *)(iVar3 + iVar2 * 4) = iVar1;
      return 0;
    }
  }
  return 0x192fa3b1;
}
