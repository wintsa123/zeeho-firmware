// 功能：实现 dfb_font_manager_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、dfb_font_manager_init、direct_free，使用字符串 "dfb_font_manager_create"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_font_manager_create
// 地址：0x4713c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_manager_create(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = direct_calloc(1,0x38);
  if (iVar1 == 0) {
    direct_messages_warn("dfb_font_manager_create","fonts.c",0xb4,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = dfb_font_manager_init(iVar1,param_1);
  if (iVar2 == 0) {
    *param_2 = iVar1;
    return 0;
  }
  direct_free(iVar1);
  return iVar2;
}
