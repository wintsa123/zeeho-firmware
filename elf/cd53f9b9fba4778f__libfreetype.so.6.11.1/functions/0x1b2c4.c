// 功能：实现 FT_Stream_EnterFrame：处理相关业务逻辑；调用 ft_mem_qalloc、ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_EnterFrame
// 地址：0x1b2c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_EnterFrame(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_24 [2];

  local_24[0] = 0;
  if (param_1[5] == 0) {
    uVar2 = param_1[2];
    if ((uVar2 < (uint)param_1[1]) && (param_2 <= param_1[1] - uVar2)) {
      param_1[2] = uVar2 + param_2;
      param_1[8] = uVar2 + *param_1;
      param_1[9] = uVar2 + *param_1 + param_2;
      return 0;
    }
  }
  else if (param_2 <= (uint)param_1[1]) {
    iVar3 = param_1[7];
    iVar1 = ft_mem_qalloc(iVar3,param_2,local_24);
    *param_1 = iVar1;
    if (local_24[0] != 0) {
      return local_24[0];
    }
    uVar2 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2);
    if (uVar2 < param_2) {
      ft_mem_free(iVar3,*param_1);
      *param_1 = 0;
      iVar1 = 0;
      local_24[0] = 0x55;
    }
    else {
      iVar1 = *param_1;
    }
    param_1[8] = iVar1;
    param_1[9] = param_2 + iVar1;
    param_1[2] = param_1[2] + uVar2;
    return local_24[0];
  }
  return 0x55;
}
