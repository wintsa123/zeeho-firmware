// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042b98、FUN_00032260，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042c4c
// 地址：0x42c4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00042c4c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0x44) < '\x13') {
    cVar1 = *(char *)(param_1 + 0x44) + '\x01';
    *(char *)(param_1 + 0x44) = cVar1;
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(param_1 + (cVar1 + 0x28) * 2) = 0;
    FUN_00042b98(uVar2,param_2,param_1 + (cVar1 + 0x1e) * 4,param_1,*(undefined1 *)(param_1 + 0x41))
    ;
    return;
  }
  FUN_00032260(0xf621);
  return;
}
