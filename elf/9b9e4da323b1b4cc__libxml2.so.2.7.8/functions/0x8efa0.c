// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x110。
// 名称：FUN_0008efa0
// 地址：0x8efa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008efa0(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;

  if (param_3 == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x110) + 0x6c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x70),param_3,param_2,param_1);
  }
  (*xmlFree)(param_3);
  return;
}
