// 功能：实现 ft_mem_realloc：处理相关业务逻辑；调用 block、ft_mem_qrealloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_mem_realloc
// 地址：0x1b548
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b572) */

int ft_mem_realloc(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int iVar1;

  iVar1 = ft_mem_qrealloc();
  if (param_3 < param_4) {
    memset((void *)(param_3 * param_2 + iVar1),0,param_2 * (param_4 - param_3));
  }
  *param_6 = 0;
  return iVar1;
}
