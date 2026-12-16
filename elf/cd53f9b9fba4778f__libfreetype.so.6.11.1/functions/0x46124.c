// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，操作全局量 LAB_00046148，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046124
// 地址：0x46124
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00046124(uint *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_24 [2];

  uVar3 = *param_1;
  if (param_1[1] < uVar3 + 1) {
    uVar4 = uVar3 + 8 & 0xfffffff8;
    local_24[0] = 0;
    uVar1 = ft_mem_realloc(param_2,0x10,param_1[1],uVar4,param_1[2],local_24);
    iVar2 = 0;
    param_1[2] = uVar1;
    if (local_24[0] != 0) goto LAB_00046148;
    param_1[1] = uVar4;
  }
  else {
    uVar1 = param_1[2];
  }
  iVar2 = uVar1 + uVar3 * 0x10;
  local_24[0] = 0;
  *(undefined4 *)(uVar1 + uVar3 * 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *param_1 = uVar3 + 1;
LAB_00046148:
  *param_3 = iVar2;
  return local_24[0];
}
