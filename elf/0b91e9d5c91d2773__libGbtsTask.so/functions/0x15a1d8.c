// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015a1d8
// 地址：0x15a1d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015a1d8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;

  uVar4 = *(undefined2 *)(param_1 + 0xe4);
  *(undefined2 *)(param_1 + 0xec) = uVar4;
  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    uVar4 = 0xff;
  }
  uVar3 = (undefined1)uVar4;
  *(undefined1 *)(param_1 + 0xce) = 0xff;
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
  if (param_2 != 0) {
    uVar3 = 4;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0xff;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0x20;
  *(undefined2 *)(param_1 + 0x5c) = 0xc;
  *(undefined1 *)(param_1 + 0xd0) = 4;
  *(undefined1 *)(param_1 + 0xcf) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
