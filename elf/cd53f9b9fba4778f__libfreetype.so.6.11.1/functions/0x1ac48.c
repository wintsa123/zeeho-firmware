// 功能：实现 FT_Stream_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc、FT_Stream_OpenMemory、FT_Stream_Open、ft_mem_free，操作全局量 LAB_0001aca8、LAB_0001ac8e，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_New
// 地址：0x1ac48
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_New(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];

  *param_3 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  uVar3 = *param_1;
  iVar1 = ft_mem_alloc(uVar3,0x28,local_1c);
  if (local_1c[0] != 0) {
    return local_1c[0];
  }
  iVar2 = *param_2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  if (iVar2 << 0x1f < 0) {
    FT_Stream_OpenMemory(iVar1,param_2[1],param_2[2]);
LAB_0001aca8:
    if (local_1c[0] == 0) {
      *(undefined4 *)(iVar1 + 0x1c) = uVar3;
      goto LAB_0001ac8e;
    }
  }
  else {
    if (iVar2 << 0x1d < 0) {
      local_1c[0] = FT_Stream_Open(iVar1,param_2[3]);
      *(int *)(iVar1 + 0x10) = param_2[3];
      goto LAB_0001aca8;
    }
    if ((iVar2 << 0x1e < 0) && (param_2[4] != 0)) {
      ft_mem_free(uVar3,iVar1);
      iVar1 = param_2[4];
      goto LAB_0001aca8;
    }
    local_1c[0] = 6;
  }
  ft_mem_free(uVar3,iVar1);
  iVar1 = 0;
LAB_0001ac8e:
  *param_3 = iVar1;
  return local_1c[0];
}
