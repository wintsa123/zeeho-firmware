// 功能：实现 FT_Stroker_Done：处理相关业务逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stroker_Done
// 地址：0x1f9ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_Done(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  uVar2 = **(undefined4 **)(param_1 + 0x80);
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x4c));
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x68) = 0;
  ft_mem_free(uVar1,*(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  ft_mem_free(uVar2,param_1);
  return;
}
