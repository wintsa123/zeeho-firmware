// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x144，反编译提示：通过 param_1 + 0x13c 处的函数指针间接调用。
// 名称：FUN_000747f0
// 地址：0x747f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000747f0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 *param_5)

{
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (*(code **)(param_1 + 0x13c) != (code *)0x0) {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c = *param_5;
    local_28 = 0;
    local_20 = 0;
    local_38 = (uint)*(ushort *)(param_5 + 1);
    local_18 = 0;
    local_44 = param_2;
    local_40 = param_3;
    local_3e = param_4;
    uStack_24 = uStack_34;
    uStack_1c = uStack_34;
    uStack_14 = uStack_34;
    (**(code **)(param_1 + 0x13c))(*(undefined4 *)(param_1 + 0x144),1,&local_44);
  }
  return;
}
