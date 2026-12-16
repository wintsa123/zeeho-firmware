// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x114、0xffffffff。
// 名称：FUN_000232c0
// 地址：0x232c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000232c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),param_2,0,param_3,param_4,param_5,param_6,
                      param_7,0);
  }
  return uVar1;
}
