// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011ffc、FUN_00012cac、FUN_00012cd4、FUN_00012d00、audio::SPAudioTrack::create，使用字符串 "RealtimeTrack"，并访问全局量 PTR_FUN_000125a4_1_00024e80，根据条件分支处理。
// 名称：FUN_00012608
// 地址：0x12608
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012608(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  Source *pSVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  FUN_00011ffc(param_1,0);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  param_1[0x10] = "RealtimeTrack";
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_000125a4_1_00024e80;
  local_3c = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_28 = uStack_38;
  uStack_1c = uStack_38;
  local_3c = FUN_00012cac();
  local_34 = *param_2;
  uStack_38 = FUN_00012cd4(param_2[1]);
  local_30 = FUN_00012d00(param_2[2]);
  iVar1 = audio::SPAudioTrack::create
                    ((char *)param_1[0x10],"main",(audio_decoder_parameter_t *)&local_3c,0xa0);
  param_1[0xf] = iVar1;
  if (iVar1 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to create audio track(%s).\n",(char *)param_1[0x10]);
    return param_1;
  }
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  iVar1 = (*(code *)**(undefined4 **)pSVar2)(pSVar2,&DAT_00012f9c,param_1[0x10]);
  if (iVar1 != 0) {
    fprintf(stdout,"[AST][WRN]Failed to select output source for audio track(%s).\n",
            (char *)param_1[0x10]);
  }
  audio::SPAudioSetting::destroy(pSVar2);
  iVar1 = (*(code *)**(undefined4 **)param_1[0xf])();
  if (iVar1 != 0) {
    fprintf(stdout,"[AST][ERR]Failed to clear audio track before start(%s).\n",(char *)param_1[0x10]
           );
  }
  iVar1 = (**(code **)(*(int *)param_1[0xf] + 4))();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  fprintf(stdout,"[AST][ERR]Failed to start audio track(%s).\n",(char *)param_1[0x10]);
  audio::SPAudioTrack::destroy((SPAudioTrack *)param_1[0xf]);
  return param_1;
}
