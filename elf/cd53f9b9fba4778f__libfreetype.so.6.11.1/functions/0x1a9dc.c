// 功能：实现 ft_mem_qalloc：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_mem_qalloc
// 地址：0x1a9dc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int ft_mem_qalloc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 1) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
    *param_3 = uVar2;
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 4))();
  if (iVar1 == 0) {
    uVar2 = 0x40;
  }
  else {
    uVar2 = 0;
  }
  *param_3 = uVar2;
  return iVar1;
}
