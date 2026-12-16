// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011eb0，根据条件分支处理。
// 名称：FUN_000152a8
// 地址：0x152a8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000152a8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_28;
  undefined1 local_24 [3];
  undefined4 auStack_21 [2];
  undefined1 local_19;

  puVar1 = &local_28;
  if (param_4 == 0 && param_3 < 0x100) {
    puVar1 = auStack_21;
    uVar2 = 1;
    local_19 = 0x10;
  }
  else if (param_4 == 0 && param_3 < 0x10000) {
    puVar1 = (uint *)(local_24 + 2);
    uVar2 = 2;
    local_19 = 0x11;
  }
  else if (param_4 == 0) {
    uVar2 = 4;
    local_19 = 0x12;
    puVar1 = (uint *)local_24;
  }
  else {
    uVar2 = 8;
    local_19 = 0x13;
  }
  _local_24 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  local_28 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
             param_4 >> 0x18;
  FUN_00011eb0(param_1,&local_19,1);
  FUN_00011eb0(param_1,puVar1,uVar2);
  return;
}
