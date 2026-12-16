// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、strcmp，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x10df0
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioRecord::create(char const*, char const*, int, int, int, int) */

ClientRecord *
audio::SPAudioRecord::create
          (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  ClientRecord *this;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x5a,
               "name(0x%x) and tag(0x%x) can\'t be null\n",param_1,param_2);
  }
  else {
    if (0x4f < param_6) {
      if ((param_3 - 1U < 48000) && ((uint)param_4 < 5)) {
        uVar1 = param_5 - 0x1bU;
        if (1 < param_5 - 0x1bU) {
          uVar1 = param_5;
        }
        if (uVar1 < 2) {
          iVar2 = strcmp(param_2,"input0");
          if (iVar2 == 0) {
            this = operator_new(0x54);
            ClientRecord::ClientRecord(this,-0x7ffffff9,param_3,param_4,param_5,param_6);
          }
          else {
            iVar2 = strcmp(param_2,"input1");
            if (iVar2 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x79,
                         "unknown tag %s, %s/%s are supported now\n",param_2,"input0","input1");
              return (ClientRecord *)0x0;
            }
            this = operator_new(0x54);
            ClientRecord::ClientRecord(this,-0x7ffffffa,param_3,param_4,param_5,param_6);
          }
          iVar2 = (**(code **)(*(int *)this + 0x2c))(this);
          if (iVar2 == 0) {
            return this;
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x80,
                     "init check failed\n");
          (**(code **)(*(int *)this + 0x28))(this);
          return (ClientRecord *)0x0;
        }
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x66,
                 "bad input parameter\n");
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x67,
                 "rate(%d): <= 48000\n",param_3);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x68,
                 "fmt(%d): AUDIO_FMT_U8(%d)/AUDIO_FMT_S16(%d)/AUDIO_FMT_S32(%d)/AUDIO_FMT_FLT(%d)/AUDIO_FMT_DBL(%d)\n"
                 ,param_4,0,1,2,3,4);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x6a,
                 "chl(%d): AUDIO_CHL_MONO(%d)/AUDIO_CHL_MONO_LEFT(%d)/AUDIO_CHL_MONO_RIGHT(%d)/AUDIO_CHL_STEREO(%d)\n"
                 ,param_5,0,0x1b,0x1c,1);
      return (ClientRecord *)0x0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x5f,
               "share_duration_ms(%d) should be >= 80\n",param_6);
  }
  return (ClientRecord *)0x0;
}
