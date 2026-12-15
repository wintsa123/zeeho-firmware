// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Hypot，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021c6c
// 地址：0x21c6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021c6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x100) == 0) {
    if (*(short *)(param_1 + 0x128) != 0) {
      if (*(short *)(param_1 + 0x126) == 0) {
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf8);
        return;
      }
      lVar1 = (longlong)(int)*(short *)(param_1 + 0x126) * (longlong)*(int *)(param_1 + 0xf4);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
      lVar2 = (longlong)(int)*(short *)(param_1 + 0x128) * (longlong)*(int *)(param_1 + 0xf8);
      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x2000);
      uVar4 = (uint)lVar2;
      uVar3 = FT_Hypot((uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000,
                       uVar4 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000,uVar4,
                       *(int *)(param_1 + 0xf8),param_4);
      *(undefined4 *)(param_1 + 0x100) = uVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf4);
  }
  return;
}
