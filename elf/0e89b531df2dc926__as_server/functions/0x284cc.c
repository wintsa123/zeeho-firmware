// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000284cc
// 地址：0x284cc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000284cc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = param_2;
  if (param_3 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp","getAdcMuxPin"
                 ,0x1ba,"pin is null\n");
    uVar2 = 0xfffff448;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4007,&local_18);
    if (iVar1 == 0) {
      *param_3 = local_14;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffdce0;
    }
  }
  return uVar2;
}
