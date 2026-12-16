// 功能：实现 FT_Glyph_Stroke：处理相关业务逻辑；调用 FT_Glyph_Copy、FT_Stroker_ParseOutline、FT_Stroker_GetCounts、FT_Outline_Done、FT_Outline_New，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Glyph_Stroke
// 地址：0x20a18
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Glyph_Stroke(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 *local_24;

  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) ||
     (*(undefined1 **)(iVar2 + 4) != ft_outline_glyph_class)) {
    iVar2 = 6;
  }
  else {
    iVar2 = FT_Glyph_Copy(iVar2,&local_24);
    puVar1 = local_24;
    if (iVar2 == 0) {
      puVar3 = local_24 + 5;
      iVar2 = FT_Stroker_ParseOutline(param_2,puVar3,0);
      if (iVar2 == 0) {
        FT_Stroker_GetCounts(param_2,&local_28,&local_24);
        FT_Outline_Done(*puVar1,puVar3);
        iVar2 = FT_Outline_New(*puVar1,local_28,local_24,puVar3);
        if (iVar2 == 0) {
          puVar1[5] = 0;
          FT_Stroker_Export(param_2,puVar3);
          if (param_3 != 0) {
            FT_Done_Glyph(*param_1);
          }
          *param_1 = (int)puVar1;
          return 0;
        }
      }
      FT_Done_Glyph(puVar1);
      if (param_3 == 0) {
        *param_1 = 0;
      }
    }
  }
  return iVar2;
}
