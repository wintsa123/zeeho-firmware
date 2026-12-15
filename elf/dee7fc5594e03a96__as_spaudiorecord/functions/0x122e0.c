// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000122b4、FUN_0001286c、fprintf，使用字符串 "magicRIFF"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000122e0
// 地址：0x122e0
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_000122e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_58;
  undefined1 auStack_54 [48];

  local_58 = auStack_54;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  iVar2 = (**(code **)(*param_1 + 8))(param_1);
  iVar3 = FUN_000122b4(param_1);
  FUN_0001286c(&local_58,4,0x52494646,1,"magicRIFF",0);
  FUN_0001286c(&local_58,4,0x24,0,"riffSize",0);
  FUN_0001286c(&local_58,4,0x57415645,1,"magicWAVE",0);
  FUN_0001286c(&local_58,4,0x666d7420,1,"magicfmt ",0);
  FUN_0001286c(&local_58,4,0x10,0,"formatSize",0);
  FUN_0001286c(&local_58,2,1,0,"compressionCode",0);
  FUN_0001286c(&local_58,2,iVar1,0,"numChannels",0);
  FUN_0001286c(&local_58,4,iVar2,0,"sampleRate",0);
  FUN_0001286c(&local_58,4,iVar1 * iVar2 * iVar3,0,"bytesPerSecond",0);
  FUN_0001286c(&local_58,2,(int)(short)iVar3 * (int)(short)iVar1,0,"blockAlign",0);
  FUN_0001286c(&local_58,2,(int)(short)iVar3 << 3,0,"bitsPerSample",0);
  FUN_0001286c(&local_58,4,0x64617461,1,"magicdata",0);
  FUN_0001286c(&local_58,4,0,0,"dataSize",0);
  iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x1c))((int *)param_1[0xe],auStack_54,0x2c);
  if (iVar1 == 0x2c) {
    return 1;
  }
  fprintf(stdout,"[AST][ERR]Failed to write:%d.\n",iVar1);
  return 0;
}
