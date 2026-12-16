// 功能：打开指定音频通道：通道 1 为普通播放、通道 2 读取配置的铃声文件头并选择采样率、通道 3 为 44.1/48kHz 的 PCM FIFO 录音；同一时刻只允许一个通道。
// 名称：FUN_00033150
// 地址：0x33150
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033150(int param_1,int param_2)

{
  undefined4 uVar1;
  char *__filename;
  FILE *__stream;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_44 [22];
  undefined2 local_2e;
  uint local_2c;
  undefined2 local_22;

  if (DAT_000fa4c0 == param_1) {
    uVar1 = 0;
  }
  else {
    if (((DAT_000fa4d4 != 0 || DAT_000fa4c0 != 0) || DAT_000fa4d8 != 0) || DAT_000fa4e0 != 0) {
      bw_debug(0,"%s er,line %d,reason %d","audio_control_open",899,0xfffffffe);
      return 0xfffffffe;
    }
    bw_debug(0,"audio_control_open process %d",param_1);
    if (param_1 == 2) {
      __filename = (char *)get_global_config(0x11);
      __stream = fopen(__filename,"r");
      DAT_000fc530 = __stream;
      if (__stream == (FILE *)0x0) {
        bw_debug(0,"%s er,line %d,reason %d","audio_control_open",0x39e,0xfffffff7);
        uVar1 = 0xfffffff7;
      }
      else {
        sVar2 = fread(auStack_44,1,0x2c,__stream);
        if (sVar2 == 0x2c) {
          bw_debug(0,"ringtone:%d,%d,%d",local_2c,local_22,local_2e);
          fseek(__stream,0x2c,0);
          if ((local_2c & 0xffff) != 0) {
            DAT_000fa4c0 = param_1;
            DAT_000fa4c4 = local_2c & 0xffff;
            return 0;
          }
        }
        else {
          bw_debug(0,"ringtone invalid samplerate");
        }
        bw_debug(0,"%s er,line %d,reason %d","audio_control_open",0x3a5,0xfffffff7);
        uVar1 = 0xfffffff7;
      }
    }
    else if (param_1 == 3) {
      if (param_2 == 0xac44 || param_2 == 48000) {
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(7,&DAT_000ea4c0,0x10000);
        iVar4 = get_fifo_instance();
        iVar4 = (**(code **)(iVar4 + 4))(7);
        if (iVar4 != 0) {
          DAT_000fa4c0 = param_1;
          DAT_000fa4c4 = param_2;
          return 0;
        }
        bw_debug(0,"%s er,line %d,reason %d","audio_control_open",0x393,0xffffffff);
        uVar1 = 0xffffffff;
      }
      else {
        bw_debug(0,"%s er,line %d,reason %d","audio_control_open",0x38d,0xfffffffb);
        uVar1 = 0xfffffffb;
      }
    }
    else {
      if (param_1 == 1) {
        DAT_000fa4c0 = param_1;
        DAT_000fa4c4 = param_2;
        return 0;
      }
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}
