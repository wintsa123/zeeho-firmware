// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000996d8、FUN_000996fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000905fc
// 地址：0x905fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000905fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ushort *param_6,undefined4 param_7)

{
  ushort uVar1;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 *puStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar1 = *param_6;
  if ((uVar1 & 0xfff7) == 2) {
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puStack_4c = &local_40;
    local_54 = &local_64;
    local_40 = 0;
    local_5c = param_5;
    uStack_58 = param_7;
    local_30 = 0;
    local_28 = 0;
    local_50 = 1;
    uStack_3c = uStack_24;
    uStack_2c = uStack_24;
    if (uVar1 == 2) {
      local_38 = 8;
      local_40 = 0x18;
      local_30 = *(undefined4 *)(param_6 + 2);
    }
    else if (uVar1 == 10) {
      uStack_3c = 0x29;
      local_38 = 0x32;
      local_40 = 0x20;
      local_34 = *(undefined4 *)(param_6 + 4);
      local_30 = *(undefined4 *)(param_6 + 6);
      uStack_2c = *(undefined4 *)(param_6 + 8);
      local_28 = *(undefined4 *)(param_6 + 10);
    }
    local_48 = local_40;
    local_64 = param_2;
    uStack_60 = param_3;
    local_44 = param_4;
    FUN_000996d8(param_1,&local_5c,param_4);
  }
  else {
    FUN_000996fa();
  }
  return;
}
