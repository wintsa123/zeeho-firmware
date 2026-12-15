// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、sigaction、__errno_location、strerror、fprintf，使用字符串 "Unable to configure SIGHUP handler: %s "，并访问全局量 DAT_00022128，按多分支选择处理路径。
// 名称：FUN_00010e34
// 地址：0x10e34
// 组件：volume_control
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e34(undefined4 param_1,undefined4 param_2)

{
  _union_1051 _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  _union_1051 _Var6;
  _union_1051 *p_Var7;
  VolumeManager *pVVar8;
  size_t sVar9;
  char *__format;
  code *pcVar10;
  FILE *__stream;
  size_t param2;
  int local_bc;
  _union_1051 local_b8;
  _union_1051 local_b4;
  undefined1 auStack_b0 [140];

  memset(&DAT_00022128,0,0x88);
  DAT_00022124 = &LAB_00011338_1;
  memset(&DAT_0002209c,0,0x88);
  DAT_00022098 = &LAB_00011300_1;
  memset(auStack_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&DAT_000113e9;
  iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_00022124);
  if (iVar2 == 0) {
    iVar2 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_00022098);
    if (iVar2 == 0) goto LAB_00010ea4;
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar4);
LAB_00010ea4:
  local_bc = 0;
  iVar2 = 1;
LAB_00010eb8:
  do {
    iVar5 = getopt_long(param_1,param_2,"",&DAT_00021d0c,&local_bc);
    pcVar4 = optarg;
    if (iVar5 == -1) {
      if (local_bc == 0) {
        FUN_00011370();
      }
                    /* WARNING: Subroutine does not return */
      exit(iVar2);
    }
    switch(iVar5) {
    case 1:
      FUN_00011370();
      return 0;
    case 2:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      (*(code *)**(undefined4 **)local_b4.sa_handler)();
      break;
    case 3:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      (**(code **)(*(int *)local_b4.sa_handler + 4))();
      break;
    case 4:
      iVar5 = atoi(optarg);
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b8,pVVar8);
      _Var1.sa_handler = local_b8.sa_handler;
      pcVar10 = *(code **)(*(int *)local_b8.sa_handler + 8);
      _Var6.sa_handler = operator_new(0xc);
      FUN_0001149c();
      local_b4.sa_handler = _Var6.sa_handler;
      android::RefBase::incStrong(_Var6.sa_handler + *(int *)(*(int *)_Var6.sa_handler + -0xc));
      (*pcVar10)(_Var1.sa_handler,&local_b4);
      android::sp<volume::VolumeManagerNotifierItf>::~sp
                ((sp<volume::VolumeManagerNotifierItf> *)&local_b4);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        sleep(1);
      }
      goto LAB_0001105a;
    default:
      goto switchD_00010f0c_caseD_5;
    case 8:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b8,pVVar8);
      sVar9 = (**(code **)(*(int *)local_b8.sa_handler + 0xc))();
      fprintf(stderr,"attached volume count[%zd]\n",sVar9);
      for (param2 = 0; sVar9 != param2; param2 = param2 + 1) {
        fprintf(stderr,"--volume index[%zd]--\n",param2);
        (**(code **)(*(int *)local_b8.sa_handler + 0x10))(&local_b4,local_b8.sa_handler,param2);
        FUN_000111fc(&local_b4);
        android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)&local_b4);
      }
LAB_0001105a:
      p_Var7 = &local_b8;
      goto LAB_0001105c;
    case 9:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      sVar9 = (**(code **)(*(int *)local_b4.sa_handler + 0x14))(local_b4.sa_handler,pcVar4);
      fprintf(stderr,"setConfigFile ret:%zd, ConfigFile:%s\n",sVar9,pcVar4);
    }
    p_Var7 = &local_b4;
LAB_0001105c:
    FUN_000114e0(p_Var7);
  } while( true );
switchD_00010f0c_caseD_5:
  if (iVar5 != 0x3f) {
    fprintf(stderr,"getopt_long returned unexpected value 0x%x\n",iVar5);
  }
  FUN_00011370();
  iVar2 = 2;
  goto LAB_00010eb8;
}
