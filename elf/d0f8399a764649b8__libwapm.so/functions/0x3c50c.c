// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0003c22a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c50c
// 地址：0x3c50c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c50c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, param_2 != puVar1) {
      uVar2 = *puVar1;
      if (uVar2 < *param_1) {
        if (param_1 != puVar1) {
          memmove(param_1 + 1,param_1,(int)puVar1 - (int)param_1);
        }
        *param_1 = uVar2;
      }
      else {
        FUN_0003c22a();
      }
    }
  }
  return;
}
