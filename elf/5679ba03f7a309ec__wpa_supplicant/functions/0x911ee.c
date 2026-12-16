// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x520。
// 名称：FUN_000911ee
// 地址：0x911ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000911ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x51c) != 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 400);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520),param_1 + 0x11,param_2,param_3,param_4,
                        param_5,param_6);
    }
  }
  return uVar1;
}
