// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00028540
// 地址：0x28540
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00028540(undefined4 *param_1,int param_2)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "enablePcmHwInterface",0x22d,"enable:%d\n",param_2);
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,&DAT_0003d15c,&UNK_0003f2d4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00028580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,&DAT_0003d15c,"S+BtPcmPhone");
  return;
}
