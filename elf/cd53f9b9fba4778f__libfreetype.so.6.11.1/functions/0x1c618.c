// 功能：实现 FT_Done_Face：处理相关业务逻辑；调用 FT_List_Find、FT_List_Remove、ft_mem_free、FUN_0001c59c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Done_Face
// 地址：0x1c618
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Done_Face(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return 0x23;
  }
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x38) + -1;
    *(int *)(*(int *)(param_1 + 0x80) + 0x38) = iVar1;
    if (0 < iVar1) {
      return 0;
    }
    uVar3 = *(undefined4 *)(iVar2 + 8);
    iVar1 = FT_List_Find(iVar2 + 0x10,param_1);
    if (iVar1 != 0) {
      FT_List_Remove(iVar2 + 0x10,iVar1);
      ft_mem_free(uVar3,iVar1);
      FUN_0001c59c(uVar3,param_1,iVar2);
      return 0;
    }
  }
  return 0x23;
}
