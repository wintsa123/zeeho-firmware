// 功能：实现 TT_New_Context：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、ft_mem_realloc、FUN_0002181c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TT_New_Context
// 地址：0x28098
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 * TT_New_Context(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c [2];

  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    puVar1 = (undefined4 *)ft_mem_alloc(uVar3,0x260,&local_20);
    if (local_20 == 0) {
      puVar1[2] = uVar3;
      puVar1[0x6c] = 0x20;
      uVar3 = ft_mem_realloc(uVar3,0x10,0,0x20,0,local_1c);
      puVar1[0x6d] = uVar3;
      if (local_1c[0] == 0) {
        puVar1[0x6e] = 0;
        puVar1[5] = 0;
        puVar1[0x61] = 0;
        puVar1[6] = 0;
        puVar1[0x62] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        FUN_0002181c(puVar1);
        if (local_1c[0] != 0) {
          return (undefined4 *)0x0;
        }
      }
      *(undefined4 **)(param_1 + 0x1c) = puVar1;
      return puVar1;
    }
  }
  return puVar2;
}
