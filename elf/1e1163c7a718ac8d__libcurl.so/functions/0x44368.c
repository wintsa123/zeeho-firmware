// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00044308、FUN_0003cdc0，使用字符串 "RCPT TO:<%s>"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00044368
// 地址：0x44368
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00044368(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)(param_1 + 0xc);
  local_2c = 0;
  local_28 = 0;
  iVar1 = FUN_00044308(**(undefined4 **)(*(int *)(param_1 + 0x10c) + 8),&local_2c);
  if (iVar1 == 0) {
    if (local_20 == 0) {
      iVar1 = FUN_0003cdc0(param_1,iVar2 + 0x248,"RCPT TO:<%s>",local_2c);
    }
    else {
      iVar1 = FUN_0003cdc0(param_1,iVar2 + 0x248,"RCPT TO:<%s@%s>",local_2c,local_20);
    }
    (*DAT_00075874)(local_2c);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 9;
    }
  }
  return iVar1;
}
