// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f0f0
// 地址：0x1f0f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001f0f0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;

  uVar3 = param_1[1];
  local_1c = 0;
  if (uVar3 < (uint)(param_2 + *param_1)) {
    iVar4 = param_1[6];
    uVar2 = uVar3;
    do {
      uVar2 = uVar2 + (uVar2 >> 1) + 0x10;
    } while (uVar2 < (uint)(param_2 + *param_1));
    iVar1 = ft_mem_realloc(iVar4,8,uVar3,uVar2,param_1[2],&local_1c);
    param_1[2] = iVar1;
    if (local_1c == 0) {
      iVar4 = ft_mem_realloc(iVar4,1,uVar3,uVar2,param_1[3],&local_1c);
      param_1[3] = iVar4;
      if (local_1c == 0) {
        param_1[1] = uVar2;
        return;
      }
    }
  }
  return;
}
