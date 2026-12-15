// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffff830。
// 名称：FUN_00050148
// 地址：0x50148
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050148(int param_1,uint param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;

  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0xfffff830;
  }
  if (*(byte *)(param_1 + 5) != 0x7f && *(byte *)(param_1 + 5) != param_2) {
    pbVar2 = (byte *)(param_1 + 6);
    if (*(byte *)(param_1 + 4) == 0) {
      return 0xfffff830;
    }
    do {
      if ((byte *)(param_1 + 5 + (uint)*(byte *)(param_1 + 4)) == pbVar2) {
        return 0xfffff830;
      }
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (param_2 != bVar1);
  }
  *param_3 = (int)*(short *)(param_1 + 0x12) << 0xe;
  return 0;
}
