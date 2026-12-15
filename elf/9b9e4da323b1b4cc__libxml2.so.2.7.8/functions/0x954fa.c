// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093410，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000954fa
// 地址：0x954fa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000954fa(int *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  while ((param_2 != 0 &&
         (((iVar1 = *(int *)(param_2 + 4), iVar1 - 7U < 2 || (iVar1 - 0x13U < 2)) ||
          ((iVar1 - 3U < 2 &&
           (((*param_1 << 0x1d < 0 || (*(int *)(param_2 + 0x28) == 0)) ||
            (uVar2 = FUN_00093410(), param_2 = (int)((ulonglong)uVar2 >> 0x20), (int)uVar2 != 0)))))
          )))) {
    param_2 = *(int *)(param_2 + 0x18);
  }
  return param_2;
}
