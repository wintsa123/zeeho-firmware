// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012998、FUN_00013960、fwrite、fprintf、d，使用字符串 "[AST][INF]parseSbcSyncAndFixedHeader: "，并访问全局量 PTR_FUN_0001391c_1_00027e20，根据条件分支处理。
// 名称：FUN_00013b6c
// 地址：0x13b6c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013b6c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;

  FUN_00012998();
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *param_1 = &PTR_FUN_0001391c_1_00027e20;
  param_1[0x19] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1a] = 0;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar2 != 0) {
    bVar1 = FUN_00013960(param_1);
    *(byte *)(param_1 + 1) = bVar1 ^ 1;
    if ((bVar1 ^ 1) == 0) {
      fwrite("[AST][INF]parseSbcSyncAndFixedHeader:\n",1,0x26,stdout);
      fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
      fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
    }
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0);
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0,0,0);
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  return param_1;
}
