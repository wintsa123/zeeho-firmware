// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012998、FUN_00013e44、fwrite、fprintf、d，使用字符串 "[AST][WRN]Treat as PCM raw data because faile…"，并访问全局量 PTR_FUN_00013d54_1_00027e4c，根据条件分支处理。
// 名称：FUN_000141a0
// 地址：0x141a0
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000141a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  FILE *param0;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *param2;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  FUN_00012998();
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1d] = param_4;
  *param_1 = &PTR_FUN_00013d54_1_00027e4c;
  param_1[0x12] = 0;
  param_1[0x13] = uVar3;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar5;
  param_1[0x16] = 0;
  param_1[0x17] = uVar3;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x19] = 0;
  param_1[0x1a] = uVar3;
  param_1[0x1b] = uVar4;
  param_1[0x1c] = uVar5;
  iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar1 != 0) {
    iVar1 = FUN_00013e44(param_1);
    if (iVar1 < 1) {
      fwrite("[AST][WRN]Treat as PCM raw data because failed to parse WAVE header.\n",1,0x45,stdout)
      ;
      puVar6 = param_1 + 5;
      puVar7 = param_3;
      do {
        puVar8 = puVar7 + 4;
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        param0 = stdout;
        puVar6 = puVar6 + 4;
        puVar7 = puVar8;
      } while (puVar8 != param_3 + 0xc);
      iVar1 = 0;
      param2 = "PCM format";
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0;
      param2 = "parseWavHeader";
      param0 = stdout;
    }
    fprintf(param0,"[AST][INF]%s:\n",param2);
    fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
    fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
    fprintf(stdout,"[AST][INF]pcm.bitDepth=%d(8-U8/9-S8/16-S16LE/17-S16BE/32-S32LE/33-S32BE)\n",
            param_1[7]);
    fprintf(stdout,"[AST][INF]WAV header length:%d\n",iVar1);
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],iVar1,0);
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",iVar1,0,0);
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  return param_1;
}
