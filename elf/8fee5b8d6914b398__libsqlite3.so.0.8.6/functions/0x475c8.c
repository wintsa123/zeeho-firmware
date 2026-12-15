// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004703c，操作全局量 LAB_000475e6、LAB_000475f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000475c8
// 地址：0x475c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000475c8(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  bVar2 = *(byte *)(iVar3 + 0x42);
  if (bVar2 < 3) {
LAB_000475e6:
    if (bVar2 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      return;
    }
LAB_000475f0:
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    if (bVar2 == 4) {
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000475f0;
    }
    else {
      iVar1 = FUN_0004703c(iVar3);
      if (iVar1 == 0) {
        bVar2 = *(byte *)(iVar3 + 0x42);
        goto LAB_000475e6;
      }
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}
