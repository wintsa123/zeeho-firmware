// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、clock_gettime、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00024154
// 地址：0x24154
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00024154(int param_1,undefined4 *param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_24;
  timespec local_20;

  local_24 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x6004,&local_24,4);
  if (iVar2 == 0) {
    lVar1 = (ulonglong)local_24 * (ulonglong)*(uint *)(param_1 + 0x10);
    uVar3 = __aeabi_uldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),48000,0);
    *param_2 = uVar3;
    local_20.tv_sec = iVar2;
    local_20.tv_nsec = iVar2;
    clock_gettime(1,&local_20);
    *param_3 = (longlong)local_20.tv_sec * 1000000000 + (longlong)local_20.tv_nsec;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffdce0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "getFifoOutPutSampleCounter",0x3c,"get sample count from driver failed\n");
  }
  return uVar3;
}
