// 功能：实现 glyphIndex：处理相关业务逻辑；调用 QFontEngineFT::glyphIndex、FT_Get_Char_Index、FT_Set_Charmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：glyphIndex
// 地址：0x1b1cc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::glyphIndex(unsigned int) const */

int QFontEngineFT::glyphIndex(uint param_1)

{
  uint in_r1;
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  if ((0x1ff < in_r1) || (iVar1 = (*(undefined4 **)(param_1 + 0x88))[in_r1 + 9], iVar1 == 0)) {
    uVar2 = **(undefined4 **)(param_1 + 0x88);
    iVar1 = FT_Get_Char_Index(uVar2);
    if (iVar1 == 0) {
      if ((in_r1 == 0xa0) || (in_r1 == 9)) {
        iVar1 = FT_Get_Char_Index(uVar2,0x20);
      }
      else if (*(int *)(*(int *)(param_1 + 0x88) + 0x20) != 0) {
        FT_Set_Charmap(uVar2);
        iVar1 = FT_Get_Char_Index(uVar2);
        FT_Set_Charmap(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x1c));
      }
    }
    bVar3 = in_r1 < 0x200;
    if (bVar3) {
      in_r1 = *(int *)(param_1 + 0x88) + in_r1 * 4;
    }
    if (bVar3) {
      *(int *)(in_r1 + 0x24) = iVar1;
    }
  }
  return iVar1;
}
