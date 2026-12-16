// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_core_shmpool、dfb_core_world、fusion_skirmish_init2，使用字符串 "Clipboard Core"，读写参数对象字段，返回处理结果。
// 名称：FUN_00044ee8
// 地址：0x44ee8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00044ee8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *(undefined4 *)(param_2 + 4) = param_1;
  *(int *)(param_2 + 8) = param_3;
  uVar1 = dfb_core_shmpool();
  *(undefined4 *)(param_3 + 0x34) = uVar1;
  uVar1 = dfb_core_world(param_1);
  fusion_skirmish_init2
            (param_3 + 4,"Clipboard Core",uVar1,*(undefined1 *)(fusion_config + 0xc),param_4);
  return 0;
}
