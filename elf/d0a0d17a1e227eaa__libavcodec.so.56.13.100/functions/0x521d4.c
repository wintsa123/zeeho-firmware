// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a4ba，操作全局量 LAB_003e5988_1、LAB_003e59b8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000521d4
// 地址：0x521d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000521d4(int param_1,int param_2)

{
  if ((8 < *(int *)(param_2 + 0x31c)) || (*(int *)(param_2 + 800) != 0)) {
    return;
  }
  if (*(int *)(param_2 + 0x314) != 0) {
    if (*(int *)(param_2 + 0x314) != 0xe) {
      return;
    }
    *(undefined1 **)(param_1 + 0x10) = &LAB_003e5988_1;
    *(undefined1 **)(param_1 + 0x14) = &LAB_003e59b8_1;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(code **)(param_1 + 0xc) = FUN_003e561c + 1;
  }
  FUN_0003a4ba(param_1 + 0x18,*(undefined4 *)(param_1 + 0x58));
  return;
}
