// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，操作全局量 LAB_000327c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032798
// 地址：0x32798
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00032798(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 300) == 0) {
    iVar1 = (*xmlMalloc)(0xdc);
    if (iVar1 != 0) {
      *(int *)(param_1 + 300) = iVar1;
      iVar1 = (*xmlMalloc)(0x2c);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x154) = iVar1;
        *(undefined4 *)(param_1 + 0x130) = 0x37;
        goto LAB_000327c8;
      }
    }
  }
  else {
    if (param_2 + 4 < *(int *)(param_1 + 0x130)) {
LAB_000327c8:
      return *(undefined4 *)(param_1 + 0x130);
    }
    param_2 = param_2 + 5;
    iVar1 = (*xmlRealloc)(*(int *)(param_1 + 300),param_2 * 8);
    if (iVar1 != 0) {
      *(int *)(param_1 + 300) = iVar1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x154),((param_2 * 2) / 5) * 4,
                            param_2 * -0x33333332);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x154) = iVar1;
        *(int *)(param_1 + 0x130) = param_2 * 2;
        goto LAB_000327c8;
      }
    }
  }
  xmlErrMemory(param_1,0);
  return 0xffffffff;
}
