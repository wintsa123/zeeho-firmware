// 功能：实现 png_build_grayscale_palette：处理相关业务逻辑；操作全局量 DAT_4206bb44、DAT_4206bb64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_build_grayscale_palette
// 地址：0x42055510
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_build_grayscale_palette(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  if ((param_2 == (undefined1 *)0x0) || (7 < param_1 - 1U)) {
    return;
  }
  iVar6 = (param_1 - 1U) * 4;
  iVar2 = *(int *)(&DAT_4206bb44 + iVar6);
  iVar6 = *(int *)(&DAT_4206bb64 + iVar6);
  if (0 < iVar2) {
    iVar5 = 0;
    puVar3 = param_2;
    do {
      uVar1 = (undefined1)iVar5;
      puVar4 = puVar3 + 3;
      *puVar3 = uVar1;
      iVar5 = iVar5 + iVar6;
      puVar3[1] = uVar1;
      puVar3[2] = uVar1;
      puVar3 = puVar4;
    } while (puVar4 != param_2 + iVar2 * 3);
  }
  return;
}
