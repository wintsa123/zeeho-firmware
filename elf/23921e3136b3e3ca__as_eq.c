void _DT_INIT(void)

{
  FUN_000106a4();
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;

  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}

void AudioCreator::createAudioAppSetting(void)

{
  createAudioAppSetting();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010598_1,in_stack_00000000,&uStack00000004,0x109e5,&DAT_00010a25,param_1)
  ;

  abort();
}

void FUN_000106a4(void)

{
  __gmon_start__();
  return;
}

void FUN_000106c8(void)

{
  return;
}

void FUN_000106ec(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_000106c8();
    DAT_00021038 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010734(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  undefined4 *puVar3;

  piVar1 = (int *)AudioCreator::createAudioAppSetting();
  if (piVar1 == (int *)0x0) {
    puts("get app setting failed");
    return 0;
  }
  __s1 = *(char **)(param_2 + 4);
  iVar2 = strncmp(__s1,"classic",7);
  if (iVar2 == 0) {
    DAT_00021050 = 0;
    DAT_00021054 = 0xc0400000;
    DAT_00021058 = 0xc0800000;
    DAT_0002105c = 0xc0400000;
    DAT_00021060 = 0x3f800000;
    DAT_00021064 = 0x40400000;
    DAT_00021068 = 0x40a00000;
    DAT_0002106c = 0;
  }
  else {
    iVar2 = strncmp(__s1,"rock",4);
    if (iVar2 == 0) {
      puVar3 = &DAT_00010b30;
    }
    else {
      iVar2 = strncmp(__s1,"jazz",4);
      if (iVar2 == 0) {
        puVar3 = &DAT_00010b50;
      }
      else {
        iVar2 = strncmp(__s1,"electric",8);
        if (iVar2 == 0) {
          puVar3 = &DAT_00010b70;
        }
        else if (((*__s1 == 'p') && (__s1[1] == 'o')) && (__s1[2] == 'p')) {
          puVar3 = &DAT_00010b90;
        }
        else {
          iVar2 = strncmp(__s1,"soft",4);
          if (iVar2 == 0) {
            puVar3 = &DAT_00010bb0;
          }
          else {
            iVar2 = strncmp(__s1,"standard",8);
            if (iVar2 != 0) {
              (**(code **)(*piVar1 + 0xc4))(piVar1);
              return 0xffffffff;
            }
            puVar3 = &DAT_00010bd0;
          }
        }
      }
    }
    DAT_00021050 = *puVar3;
    DAT_00021054 = puVar3[1];
    DAT_00021058 = puVar3[2];
    DAT_0002105c = puVar3[3];
    DAT_00021060 = puVar3[4];
    DAT_00021064 = puVar3[5];
    DAT_00021068 = puVar3[6];
    DAT_0002106c = puVar3[7];
  }
  (**(code **)(*piVar1 + 0xe4))
            (piVar1,&DAT_0002103c,DAT_00021068,*(code **)(*piVar1 + 0xe4),param_4);
  (**(code **)(*piVar1 + 0xc4))(piVar1);
  return 0;
}

undefined4 FUN_0001088c(float param_1,float param_2,float param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  double param2;
  double param1;
  double param3;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;

  piVar2 = (int *)AudioCreator::createAudioAppSetting();
  if (piVar2 == (int *)0x0) {
    puts("get app setting failed");
    return 0;
  }
  if (12.0 < param_1) {
    param_1 = 12.0;
    param1 = 12.0;
  }
  else {
    bVar1 = -12.0 <= param_1;
    uVar3 = extraout_r2;
    uVar4 = extraout_r3;
    if (!bVar1) {
      param_1 = -12.0;
      uVar4 = 0xc0280000;
      uVar3 = 0;
    }
    param1 = (double)CONCAT44(uVar4,uVar3);
    if (bVar1) {
      param1 = (double)param_1;
    }
  }
  if (param_2 <= 12.0) {
    if (-12.0 <= param_2) {
      param2 = (double)param_2;
    }
    else {
      param2 = -12.0;
      param_2 = -12.0;
    }
  }
  else {
    param_2 = 12.0;
    param2 = 12.0;
  }
  if (12.0 < param_3) {
    param3 = 12.0;
    param_3 = 12.0;
  }
  else if (-12.0 <= param_3) {
    param3 = (double)param_3;
  }
  else {
    param3 = -12.0;
    param_3 = -12.0;
  }
  printf("bass=%f, mid=%f, treble=%f\n",param1,param2,param3);
  local_30 = 0xffff;
  local_2c = 0x280014;
  local_28 = param_1;
  local_24 = param_3;
  (**(code **)(*piVar2 + 0xd0))(piVar2,&local_30);
  DAT_0002106c = param_2;
  (**(code **)(*piVar2 + 0xe4))(piVar2);
  (**(code **)(*piVar2 + 0xc4))(piVar2);
  return 0;
}

void FUN_000109e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20ec4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
