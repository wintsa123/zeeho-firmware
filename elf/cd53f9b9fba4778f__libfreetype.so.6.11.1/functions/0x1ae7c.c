// 功能：实现 FT_New_GlyphSlot：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、FT_GlyphLoader_New、FUN_0001ae2c、ft_mem_free，操作全局量 LAB_0001af14，根据条件分支处理，读写参数对象字段。
// 名称：FT_New_GlyphSlot
// 地址：0x1ae7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_New_GlyphSlot(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_28;
  int local_24;

  if (param_1 == 0) {
    return 6;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 == 0) {
    return 6;
  }
  uVar5 = *(undefined4 *)(iVar3 + 8);
  puVar1 = (undefined4 *)ft_mem_alloc(uVar5,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x2c),&local_28)
  ;
  if (local_28 != 0) {
    if (param_2 == (int *)0x0) {
      return local_28;
    }
    *param_2 = 0;
    return local_28;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  local_24 = local_28;
  puVar1[1] = param_1;
  uVar7 = puVar6[2];
  iVar3 = puVar6[3];
  *puVar1 = puVar6[1];
  uVar2 = ft_mem_alloc(uVar7,0x28,&local_24);
  if ((local_24 == 0) &&
     ((piVar4 = (int *)*puVar6, puVar1[0x27] = uVar2, *piVar4 << 0x16 < 0 ||
      (local_24 = FT_GlyphLoader_New(uVar7,uVar2), local_24 == 0)))) {
    if (*(code **)(iVar3 + 0x40) == (code *)0x0) {
      local_28 = local_24;
    }
    else {
      local_28 = (**(code **)(iVar3 + 0x40))(puVar1);
      if (local_28 != 0) goto LAB_0001af14;
    }
    puVar1[2] = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 **)(param_1 + 0x54) = puVar1;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)puVar1;
      return local_28;
    }
  }
  else {
    local_28 = local_24;
LAB_0001af14:
    FUN_0001ae2c(puVar1);
    ft_mem_free(uVar5,puVar1);
  }
  return local_28;
}
