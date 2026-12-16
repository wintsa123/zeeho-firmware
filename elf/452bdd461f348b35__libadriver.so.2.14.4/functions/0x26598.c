// 功能：加载 Driver。
// 名称：loadDriver
// 地址：0x26598
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

SpRiscSound * loadDriver(char *param_1)

{
  bool bVar1;
  int iVar2;
  SpRiscSound *this;
  SpAdc *this_00;
  SpAdcWithRt *this_01;
  SpHandsfree *this_02;
  SpMainAudio *this_03;
  SpMediaStream *this_04;
  SpRiscFifo *this_05;
  SpSnd *this_06;

  if (DAT_0004364c == '\0') {
    iVar2 = AUDIF_HW_Init();
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpRiscSound.cpp","loadDriver",0xff,
                 "hw regs0 mapping failed\n");
      return (SpRiscSound *)0x0;
    }
    DAT_0004364c = '\x01';
  }
  iVar2 = strcmp(param_1,"music");
  if (iVar2 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00043614);
    this_04 = (SpMediaStream *)0x0;
    if (DAT_0004362c == (SpMediaStream *)0x0) {
      this_04 = operator_new(0x68);
      SpMediaStream::SpMediaStream(this_04);
      DAT_0004362c = this_04;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043614);
    return (SpRiscSound *)this_04;
  }
  iVar2 = strcmp(param_1,"voice");
  if (iVar2 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000435dc);
    this_02 = (SpHandsfree *)0x0;
    if (DAT_000435f4 == (SpHandsfree *)0x0) {
      this_02 = operator_new(0x24);
      SpHandsfree::SpHandsfree(this_02);
      DAT_000435f4 = this_02;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435dc);
    return (SpRiscSound *)this_02;
  }
  iVar2 = strcmp(param_1,"adc");
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(param_1,"rawmic");
    bVar1 = false;
    if (iVar2 != 0) {
      iVar2 = strcmp(param_1,"snd");
      bVar1 = false;
      if (iVar2 != 0) {
        iVar2 = strcmp(param_1,"auxil_snd");
        if (iVar2 != 0) {
          iVar2 = strcmp(param_1,"adc0_aec");
          if (iVar2 == 0) {
            return (SpRiscSound *)0x0;
          }
          iVar2 = strcmp(param_1,"risc_fifo");
          if (iVar2 == 0) {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_00043630);
            this_05 = (SpRiscFifo *)0x0;
            if (DAT_00043648 == (SpRiscFifo *)0x0) {
              this_05 = operator_new(0x38);
              SpRiscFifo::SpRiscFifo(this_05);
              DAT_00043648 = this_05;
            }
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043630);
            return (SpRiscSound *)this_05;
          }
          iVar2 = strcmp(param_1,"main_audio");
          if (iVar2 == 0) {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000435f8);
            this_03 = (SpMainAudio *)0x0;
            if (DAT_00043610 == (SpMainAudio *)0x0) {
              this_03 = operator_new(200);
              SpMainAudio::SpMainAudio(this_03);
              DAT_00043610 = this_03;
            }
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435f8);
            return (SpRiscSound *)this_03;
          }
          iVar2 = strcmp(param_1,"adc0_rt");
          if (iVar2 != 0) {
            this = operator_new(0x24);
            SpRiscSound::SpRiscSound(this);
            return this;
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0004355c);
          this_01 = (SpAdcWithRt *)0x0;
          if (DAT_00043574 == (SpAdcWithRt *)0x0) {
            this_01 = operator_new(0x3c);
            SpAdcWithRt::SpAdcWithRt(this_01);
            DAT_00043574 = this_01;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0004355c);
          return (SpRiscSound *)this_01;
        }
        bVar1 = true;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00043650);
      if (DAT_00043668 == (SpSnd *)0x0 && !bVar1) {
        this_06 = operator_new(0x40);
        SpSnd::SpSnd(this_06,0);
        DAT_00043668 = this_06;
      }
      else if (DAT_0004366c == (SpSnd *)0x0 && bVar1) {
        this_06 = operator_new(0x40);
        SpSnd::SpSnd(this_06,1);
        DAT_0004366c = this_06;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","loadSndDriver",0x1a3,
                   "driver has been loaded\n");
        this_06 = (SpSnd *)0x0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043650);
      return (SpRiscSound *)this_06;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043520);
  if (DAT_00043538 == (SpAdc *)0x0 && !bVar1) {
    this_00 = operator_new(0x10);
    SpAdc::SpAdc(this_00,0);
    DAT_00043538 = this_00;
  }
  else if (DAT_0004353c == (SpAdc *)0x0 && bVar1) {
    this_00 = operator_new(0x10);
    SpAdc::SpAdc(this_00,1);
    DAT_0004353c = this_00;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdc.cpp","loadAdcDriver",0xd5,
               "driver has been loaded\n");
    this_00 = (SpAdc *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043520);
  return (SpRiscSound *)this_00;
}
