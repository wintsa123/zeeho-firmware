// 功能：实现 FT_Glyph_To_Bitmap：处理相关业务逻辑；调用 memset、FUN_0001e640、FT_Render_Glyph_Internal、FT_Glyph_Transform、FUN_0001e550，操作全局量 LAB_0001e966、LAB_0001e91e，根据条件分支处理，读写参数对象字段。
// 名称：FT_Glyph_To_Bitmap
// 地址：0x1e858
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Glyph_To_Bitmap(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c8;
  undefined1 auStack_c4 [68];
  undefined4 local_80;
  undefined4 *local_2c;

  if ((param_1 == (int *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    return 6;
  }
  iVar1 = *piVar2;
  puVar3 = (undefined1 *)piVar2[1];
  if (iVar1 == 0 || puVar3 == (undefined1 *)0x0) {
    return 6;
  }
  if (puVar3 == ft_bitmap_glyph_class) {
    return 0;
  }
  if (*(int *)(puVar3 + 0x1c) == 0) {
    return 6;
  }
  memset(auStack_c4,0,0x98);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = &local_f0;
  local_f0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_80 = *(undefined4 *)(puVar3 + 4);
  uStack_dc = uStack_ec;
  uStack_d4 = uStack_ec;
  uStack_cc = uStack_ec;
  local_c8 = iVar1;
  iVar1 = FUN_0001e640(iVar1,ft_bitmap_glyph_class,&local_fc);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = (**(code **)(puVar3 + 0x1c))(piVar2,&local_c8);
    if (iVar1 != 0) goto LAB_0001e966;
    iVar1 = FT_Render_Glyph_Internal(*piVar2,&local_c8,param_2);
  }
  else {
    FT_Glyph_Transform(piVar2,0,param_3);
    iVar1 = (**(code **)(puVar3 + 0x1c))(piVar2,&local_c8);
    if (iVar1 == 0) {
      iVar1 = FT_Render_Glyph_Internal(*piVar2,&local_c8,param_2);
      if (param_4 != 0) goto LAB_0001e91e;
    }
    else if (param_4 != 0) goto LAB_0001e966;
    local_f8 = -*param_3;
    local_f4 = -param_3[1];
    FT_Glyph_Transform(piVar2,0,&local_f8);
  }
LAB_0001e91e:
  if ((iVar1 == 0) && (iVar1 = FUN_0001e550(local_fc,&local_c8), iVar1 == 0)) {
    iVar1 = piVar2[4];
    *(int *)(local_fc + 0xc) = piVar2[3];
    *(int *)(local_fc + 0x10) = iVar1;
    if (param_4 != 0) {
      FT_Done_Glyph(piVar2);
    }
    *param_1 = local_fc;
    return 0;
  }
LAB_0001e966:
  if (local_fc == 0) {
    return iVar1;
  }
  FT_Done_Glyph(local_fc);
  return iVar1;
}
