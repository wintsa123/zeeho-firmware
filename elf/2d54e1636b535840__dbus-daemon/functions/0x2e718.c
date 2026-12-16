// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e718
// 地址：0x2e718
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e718(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0003059c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[4] = param_5;
    puVar1[2] = param_2;
    puVar1[3] = param_4;
    puVar1[5] = param_6;
    *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xfe | param_3 & 1;
    *puVar1 = 1;
  }
  return;
}
