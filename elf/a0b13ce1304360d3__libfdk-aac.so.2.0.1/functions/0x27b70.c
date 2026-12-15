// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027b70
// 地址：0x27b70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027b70(int param_1,void *param_2,int param_3,undefined4 *param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  memcpy(param_2,(void *)(param_1 + param_5 * 4),0x56c);
  if (0 < param_6) {
    puVar1 = (undefined4 *)(param_3 + param_7 * 4);
    puVar2 = param_4;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar3;
    } while (puVar3 != param_4 + param_6);
  }
  return;
}
