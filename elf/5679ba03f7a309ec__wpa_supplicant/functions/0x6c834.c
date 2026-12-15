// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c834
// 地址：0x6c834
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006c834(int *param_1,void *param_2,size_t param_3,uint param_4)

{
  int iVar1;

  while ((param_1 != (int *)0x0 &&
         (((*(ushort *)(param_1 + 0x13) != param_4 || (param_1[0xe] != param_3)) ||
          (iVar1 = memcmp((void *)param_1[0xd],param_2,param_3), iVar1 != 0))))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
