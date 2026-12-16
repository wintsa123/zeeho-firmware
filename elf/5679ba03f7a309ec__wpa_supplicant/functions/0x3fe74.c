// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3e4、0x148、0x144。
// 名称：FUN_0003fe74
// 地址：0x3fe74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fe74(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;

  pcVar1 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x1b];
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(**(undefined4 **)(param_1 + 0x3e4),param_1 + 100,*(undefined4 *)(param_1 + 0x148),
              param_1 + 0x44,*(undefined4 *)(param_1 + 0x144),param_1 + 0x2cc,param_3);
  }
  return;
}
