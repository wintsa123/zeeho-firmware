// 功能：实现 create：中止执行流程或报告断言失败；调用 ImplAudioPlayerAncient::create、printf、abort、access、audio::SPAudioTrack::create，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 UNK_0001a7ac，根据条件分支处理。
// 名称：create
// 地址：0x18e4c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::create(char const*, AudioPlayerResourceType, void*) */

bool __thiscall
ImplAudioPlayerAncient::create
          (ImplAudioPlayerAncient *this,char *param_1,char param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_4 == (uint *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayer/ImplAudioPlayerAncient.cpp",
           "create",100);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_4[1] == 1) {
    iVar4 = 0;
    local_38 = 1;
  }
  else if (param_4[1] == 2) {
    iVar4 = 1;
    local_38 = 2;
  }
  else {
    iVar4 = -1;
    local_38 = 0;
  }
  local_30 = param_4[3];
  if (local_30 - 8 < 0x19) {
    iVar2 = *(int *)(&UNK_0001a7ac + (local_30 - 8) * 4);
    uVar1 = *param_4;
    if (uVar1 < 5) goto LAB_00018e90;
LAB_00018eb4:
    if (param_3 == '\x01') {
      local_34 = param_4[2];
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = 0;
      local_3c = 0xc;
      local_20 = 0;
      uStack_1c = uStack_28;
      access("./tmp/sp/usr/local/etc/bluetooth/sphe900_module_flag",0);
      goto LAB_00018ee2;
    }
  }
  else {
    iVar2 = -1;
    uVar1 = *param_4;
    if (4 < uVar1) goto LAB_00018eb4;
LAB_00018e90:
    iVar3 = *(int *)(&DAT_0001a810 + uVar1 * 4);
    if (param_3 == '\x01') {
      local_34 = param_4[2];
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = 0;
      local_20 = 0;
      local_3c = iVar3;
      uStack_1c = uStack_28;
      iVar4 = access("./tmp/sp/usr/local/etc/bluetooth/sphe900_module_flag",0);
      if (iVar4 == 0 && iVar3 == 6) {
        iVar4 = audio::SPAudioTrack::create
                          (param_1,"main",(audio_decoder_parameter_t *)&local_3c,18000);
        *(int *)(this + 4) = iVar4;
        goto LAB_00018ea8;
      }
LAB_00018ee2:
      iVar4 = audio::SPAudioTrack::create
                        (param_1,"main",(audio_decoder_parameter_t *)&local_3c,0xa0);
      *(int *)(this + 4) = iVar4;
      goto LAB_00018ea8;
    }
  }
  if (param_3 == '\x02') {
    iVar4 = audio::SPAudioTrack::create(param_1,"alternative",param_4[2],iVar2,iVar4,8);
    *(int *)(this + 4) = iVar4;
  }
  else if (param_3 == '\0') {
    iVar4 = audio::SPAudioTrack::create(param_1,"main",param_4[2],iVar2,iVar4,8);
    *(int *)(this + 4) = iVar4;
  }
  else {
    iVar4 = *(int *)(this + 4);
  }
LAB_00018ea8:
  return iVar4 != 0;
}
