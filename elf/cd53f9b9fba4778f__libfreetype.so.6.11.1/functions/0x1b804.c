// 功能：实现 FT_GlyphLoader_CheckSubGlyphs：检查条件或比较数据并返回判断结果；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphLoader_CheckSubGlyphs
// 地址：0x1b804
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_CheckSubGlyphs(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_14;

  uVar2 = param_2 + param_1[0xc] + param_1[0x15];
  local_14 = 0;
  if ((uint)param_1[3] < uVar2) {
    uVar2 = uVar2 + 1 & 0xfffffffe;
    iVar1 = ft_mem_realloc(*param_1,0x20,param_1[3],uVar2,param_1[0xd],&local_14);
    param_1[0xd] = iVar1;
    if (local_14 == 0) {
      param_1[3] = uVar2;
      param_1[0x16] = iVar1 + param_1[0xc] * 0x20;
      return;
    }
  }
  return;
}
