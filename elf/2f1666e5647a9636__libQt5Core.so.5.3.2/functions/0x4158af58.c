// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4158af58
// 地址：0x4158af58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158af58(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  (**(code **)(*(int *)param_1[5] + 0x30))
            (auStack_38,(int *)param_1[5],param_2,*param_1,param_1 + 1);
  (**(code **)(*(int *)param_1[5] + 0x30))
            (auStack_28,(int *)param_1[5],param_3,*param_1,param_1 + 1);
  (**(code **)(*(int *)param_1[6] + 0xd4))((int *)param_1[6],auStack_38,auStack_28);
  return;
}
