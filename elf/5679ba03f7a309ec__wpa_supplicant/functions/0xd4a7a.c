// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000d4a7a
// 地址：0xd4a7a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4a7a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = FUN_0001ea3c();
  if (iVar1 != 0) {
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_4c = 0;
    local_24 = 0;
    local_1c = 0;
    local_3c = 0;
    uStack_18 = 0;
    local_34 = 0;
    local_2c = 0;
    local_60 = *(undefined4 *)(iVar1 + 0x50);
    local_58 = iVar1 + 0x2c;
    local_54 = *(undefined4 *)(iVar1 + 0x4c);
    local_50 = 8;
    uStack_20 = 1;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x80);
    if (pcVar3 != (code *)0x0) {
      local_5c = param_2;
      uStack_38 = uStack_48;
      uStack_30 = uStack_48;
      uStack_28 = uStack_48;
      uStack_14 = uStack_48;
      uVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),&local_60);
      return uVar2;
    }
  }
  return 0xffffffff;
}
