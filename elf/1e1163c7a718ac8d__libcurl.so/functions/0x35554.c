// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003559e，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x168。
// 名称：FUN_00035554
// 地址：0x35554
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00035554(int param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  uVar3 = 0;
  if ((*(uint *)(param_1 + 0xc) & 2) != 0) {
    uVar3 = 4;
  }
  if (uVar3 < *(uint *)(param_1 + 0x48)) {
    pcVar2 = *(code **)(param_1 + 0x18);
    if ((pcVar2 == (code *)0x0) ||
       (uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x20),pcVar2,0,0,0), uVar1 == 0xffffffff)) {
      *(undefined4 *)(param_1 + 0x168) = 1;
      return 2;
    }
    if (2 < uVar1) {
      uVar1 = 1;
      goto LAB_0003559e;
    }
    if (uVar1 != 0) goto LAB_0003559e;
  }
  uVar1 = 0;
  *(uint *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
LAB_0003559e:
  *(undefined4 *)(param_1 + 0x168) = 1;
  return uVar1;
}
