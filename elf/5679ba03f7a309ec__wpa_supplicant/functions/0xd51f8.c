// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ec26、FUN_0005a576、FUN_00020f40、FUN_00042fc2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d51f8
// 地址：0xd51f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d51f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_2 != 0) {
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    local_48 = *(undefined4 *)(param_2 + 0x84);
    local_18 = 0;
    local_44 = *(int *)(param_2 + 0x21c);
    if (local_44 < 0) {
      local_44 = *(int *)(*(int *)(param_1 + 0xcc) + 0x27c);
    }
    local_40 = *(undefined4 *)(param_2 + 0x22c);
    local_3c = param_2 + 0xa8;
    local_38 = *(undefined4 *)(param_2 + 0x10);
    local_34 = *(undefined4 *)(param_2 + 0x14);
    local_30 = *(undefined4 *)(param_2 + 0x28c);
    local_2c = *(undefined4 *)(param_2 + 0x290);
    local_20 = *(undefined4 *)(param_2 + 0x39c);
    local_4c = param_2;
    uStack_14 = uStack_24;
    if ((((*(int *)(param_2 + 0x2b8) != 0) && (*(int *)(param_1 + 0xfc) != 0)) &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0xc54) << 0x1d))) &&
       (iVar1 = FUN_0001ec26(*(int *)(param_1 + 0xfc),0x506f9a09), iVar1 != 0)) {
      iVar2 = FUN_0005a576();
      if (iVar2 << 0x18 < 0) {
        local_28 = 1;
      }
      FUN_00020f40(iVar1);
    }
    uStack_24 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x30c);
    if (((*(uint *)(param_1 + 0x2e4) & 0x40000000) != 0) ||
       ((*(uint *)(param_1 + 0x2e8) & 0x40) != 0)) {
      local_18 = *(undefined4 *)(param_2 + 0x3ac);
    }
  }
  piVar3 = (int *)0x0;
  if (param_2 != 0) {
    piVar3 = &local_4c;
  }
  FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),piVar3);
  return;
}
