// 功能：实现 ft_glyphslot_alloc_bitmap：初始化、分配或创建对象并建立所需关联；调用 ft_mem_free、ft_mem_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_glyphslot_alloc_bitmap
// 地址：0x1adec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 ft_glyphslot_alloc_bitmap(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_14;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x9c) + 4);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  if ((int)(uVar1 << 0x1f) < 0) {
    ft_mem_free(uVar2,*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x9c) + 4) = uVar1 | 1;
  }
  uVar2 = ft_mem_alloc(uVar2,param_2,&local_14);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  return local_14;
}
