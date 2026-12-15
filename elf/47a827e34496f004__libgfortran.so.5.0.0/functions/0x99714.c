// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00099714
// 地址：0x99714
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099714(int param_1,byte *param_2,size_t param_3)

{
  uint *__dest;
  byte *pbVar2;
  byte *pbVar1;

  __dest = (uint *)FUN_000941a4(param_1,param_3);
  if (__dest != (uint *)0x0) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) {
      memcpy(__dest,param_2,param_3);
      return;
    }
    if (0 < (int)param_3) {
      pbVar2 = param_2;
      do {
        pbVar1 = pbVar2 + 1;
        *__dest = (uint)*pbVar2;
        __dest = __dest + 1;
        pbVar2 = pbVar1;
      } while (pbVar1 != param_2 + param_3);
    }
  }
  return;
}
