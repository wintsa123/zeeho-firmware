// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0004d520
// 地址：0x4d520
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004d520(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)*param_1;
  while ((iVar2 != 0 &&
         (((iVar1 = *(int *)(iVar2 + 0xf4), iVar1 != 0 &&
           ((*(int *)(iVar1 + 0x230) != 0 || (*(int *)(iVar1 + 0x2b8) == 0)))) ||
          (iVar1 = memcmp((void *)(iVar2 + 0xb84),param_2,6), iVar1 != 0))))) {
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return iVar2;
}
