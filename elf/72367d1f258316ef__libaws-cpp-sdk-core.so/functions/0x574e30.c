// 功能：在预分配缓冲中打印 JSON：校验缓冲非空和长度非负，设置 no_alloc 标志与调用方缓冲，调用内部打印
// 名称：cJSON_PrintPreallocated
// 地址：0x574e30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_PrintPreallocated(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((param_3 < 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    local_24 = 0;
    local_1c = 1;
    local_14 = DAT_006881e8;
    uStack_10 = DAT_006881ec;
    uStack_c = DAT_006881f0;
    local_2c = param_2;
    iStack_28 = param_3;
    uStack_18 = param_4;
    uVar1 = FUN_00575088(param_1,&local_2c);
  }
  return uVar1;
}
