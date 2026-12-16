// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419762ee，读写参数对象字段。
// 名称：FUN_41975fc8
// 地址：0x41975fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41975fc8(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = *(undefined4 *)(param_2 + 4);
  *param_1 = &QListData::shared_null;
  local_20 = *param_3;
  local_1c = param_3[1];
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  FUN_419762ee(uVar1,&local_20,0x41975725,param_1,param_6,param_4,param_5,param_3);
  return param_1;
}
