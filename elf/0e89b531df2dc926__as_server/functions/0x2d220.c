// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038c80、FUN_0003a7c0、fdb，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002d220
// 地址：0x2d220
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d220(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_14 [2];

  local_14[0] = (float)FUN_00038c80(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "setMainAudioDunkingTargetGain",0xe2,"%fdb(%d)\n",(double)local_14[0],param_2);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5001,local_14,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
