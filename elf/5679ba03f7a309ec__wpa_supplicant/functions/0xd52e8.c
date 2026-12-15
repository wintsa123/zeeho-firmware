// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x268、0xffffffff，返回处理结果。
// 名称：FUN_000d52e8
// 地址：0xd52e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d52e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x268);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),param_2,param_1 + 0x2fc,param_1 + 0x300,
                      param_1 + 0x304,param_2);
  }
  return uVar1;
}
