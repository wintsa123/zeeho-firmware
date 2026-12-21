void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000106bc(void)

{
  return;
}

void FUN_000106e8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022038 == '\0') {
    __cxa_finalize(DAT_00022034);
    FUN_000106bc();
    DAT_00022038 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 rttrack_dump_header(void)

{
  int __fd;
  int iVar1;
  undefined4 in_r3;

  __fd = open64("/dev/sp_rt_track",2,0,in_r3,in_r3);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    iVar1 = ioctl(__fd,0x540d,0);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_HEADER fail!\n",0x57);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_dump_module(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_1;
  uStack_10 = param_3;
  __fd = open64("/dev/sp_rt_track",2,0,param_4,param_1);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    iVar1 = ioctl(__fd,0x8004540c,&local_14);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_MODULE fail!\n",0x6f);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_dump_allparam(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_1;
  uStack_10 = param_3;
  __fd = open64("/dev/sp_rt_track",2,0,param_4,param_1);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    iVar1 = ioctl(__fd,0x8004540b,&local_14);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_ALLPARAM fail!\n",0x87);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4 rttrack_dump_parambyidx(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_38 = param_1;
    uStack_34 = param_2;
    iVar1 = ioctl(__fd,0x8020540a,&local_38);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_PARAMBYIDX fail!\n",0xa3);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_set_paramvalue_ll
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_28 = param_3;
    uStack_24 = param_4;
    iVar1 = ioctl(__fd,0x40205409,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAMVALUE_LL fail!\n",0xc0);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4 rttrack_set_paramvalue_int(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_30 = param_3;
    iVar1 = ioctl(__fd,0x40205408,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTrack_SET_PARAMVALUE_INT fail!\n",0xdd);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4 rttrack_set_paramvalue_str(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_34 = param_3;
    iVar1 = ioctl(__fd,0x40205407,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTrack_SET_PARAMVALUE_STR fail!\n",0xfa);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4 rttrack_set_paramname_str(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_38 = param_3;
    iVar1 = ioctl(__fd,0x40205406,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTrack_SET_PARAMNAME_STR fail!\n",0x117);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_set_param_ll
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_28 = param_5;
    uStack_24 = param_6;
    local_40 = param_1;
    uStack_3c = param_2;
    local_38 = param_3;
    iVar1 = ioctl(__fd,0x40205405,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAM_LL fail!\n",0x135);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_set_param_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_38 = param_3;
    local_30 = param_4;
    iVar1 = ioctl(__fd,0x40205404,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAM_INT fail!\n",0x153);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_set_param_str(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_38 = param_3;
    uStack_34 = param_4;
    iVar1 = ioctl(__fd,0x40205403,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAM_STR fail!\n",0x171);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4 rttrack_req_trackidx(undefined4 *param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_20 = param_2;
    iVar1 = ioctl(__fd,0xc0105402,&local_28);
    if (-1 < iVar1) {
      *param_1 = local_28;
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_REQ_TRACKIDX fail!\n",0x18b);
    close(__fd);
  }
  return 0xffffffff;
}

undefined4
rttrack_init_module(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    uStack_2c = param_2;
    uStack_28 = param_3;
    local_24 = param_4;
    iVar1 = ioctl(__fd,0xc0105401,&local_30);
    if (-1 < iVar1) {
      *param_1 = local_30;
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_INIT_MODULE fail!\n",0x1a9);
    close(__fd);
  }
  return 0xffffffff;
}

void _DT_FINI(void)

{
  return;
}
