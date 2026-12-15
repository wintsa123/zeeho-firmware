// 功能：实现 create：中止执行流程或报告断言失败；调用 ImplAudioRecorderAncient::create、printf、abort、audio::SPAudioRecord::create，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 UNK_0001a678，根据条件分支处理。
// 名称：create
// 地址：0x18ce0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::create(char const*, AudioRecorderResourceType, void*) */

bool __thiscall
ImplAudioRecorderAncient::create
          (ImplAudioRecorderAncient *this,char *param_1,char param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined4 local_1d;
  undefined1 local_19;

  if (param_4 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/record/ImplAudioRecorder/ImplAudioRecorderAncient.cpp",
           "create",0x44);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_4[1] == 1) {
    local_28 = 0;
  }
  else if (param_4[1] == 2) {
    local_28 = 1;
  }
  else {
    local_28 = -1;
  }
  if (param_4[3] - 8U < 0x19) {
    cVar2 = (char)param_4[8];
    local_2c = *(int *)(&UNK_0001a678 + (param_4[3] - 8U) * 4);
    iVar1 = *param_4;
  }
  else {
    local_2c = -1;
    iVar1 = *param_4;
    cVar2 = (char)param_4[8];
  }
  if (iVar1 == 1) {
    if (cVar2 == '\x01') {
      local_34 = 9;
    }
    else if (cVar2 == '\x02') {
      local_34 = 10;
    }
    else {
      local_34 = 0;
    }
  }
  else if (iVar1 == 2) {
    local_34 = 8;
  }
  else if (iVar1 == 0) {
    local_34 = 7;
  }
  else {
    local_34 = 0xc;
  }
  if (param_3 == '\0') {
    iVar1 = audio::SPAudioRecord::create(param_1,"input0",param_4[2],local_2c,local_28,0x60);
    *(int *)(this + 4) = iVar1;
    return iVar1 != 0;
  }
  if (param_3 == '\x01') {
    local_24 = param_4[6];
    local_30 = param_4[2];
    local_1e = *(undefined1 *)((int)param_4 + 0x1e);
    local_20 = (undefined2)param_4[7];
    local_19 = 0;
    local_1d = 0;
    iVar1 = audio::SPAudioRecord::create(param_1,"uplink",(audio_uplink_parameter_t *)&local_34);
    *(int *)(this + 4) = iVar1;
  }
  else {
    iVar1 = *(int *)(this + 4);
  }
  return iVar1 != 0;
}
