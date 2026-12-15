// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_000188f8、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001899c
// 地址：0x1899c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001899c(int param_1,undefined1 *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 auStack_40 [48];

  if (param_3 == 0) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x18a18);
      (*pcVar1)();
    }
    (**(code **)(*(int *)(iVar2 + -4) + 0x70))(auStack_40,iVar2 + -4);
    local_44 = *param_2;
    local_43 = 0;
    local_42 = FUN_000188f8(param_1,*(undefined4 *)(param_2 + 8));
  }
  else {
    local_44 = *param_2;
    local_43 = 1;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                    (*(int **)(param_1 + 0x70),0x3007,&local_44,3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "updateTrackMixer",0x290,"set mTrack mixer failed\n");
  return;
}
