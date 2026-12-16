// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a44a、server、FUN_0001aa78、socket、__errno_location，使用字符串 "establish tcp connection with server(host=\'%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001acbc
// 地址：0x1acbc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0001acbc(int *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_24;
  sockaddr local_20;

  if (param_1 == (int *)0x0) {
    return -0xf01;
  }
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    if (param_1[2] == 0) {
      return -0xf04;
    }
    FUN_0001a44a("establish tcp connection with server(host=\'%s\', port=[%u])\n",param_1[2],
                 (short)param_1[7]);
    iVar4 = FUN_0001aa78(param_1[2],(short)param_1[7],1,6,param_1[8],param_1);
    if (iVar4 != -0xf0b) {
      return iVar4;
    }
    if ((char)param_1[3] == '\0') {
      return -0xf0b;
    }
    piVar2 = param_1 + 3;
    FUN_0001a44a("using backup ip: %s\n",piVar2);
    iVar4 = param_1[8];
    uVar5 = 1;
    uVar6 = 6;
    uVar1 = (undefined2)param_1[7];
  }
  else {
    if (iVar4 == 1) {
      return -0xf06;
    }
    if (iVar4 != 2) {
      if (iVar4 != 3) {
        FUN_0001a44a("unknown nwk type or tcp host absent\n");
        return -0xf0a;
      }
      local_24 = 1;
      iVar4 = socket(2,2,0);
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        iVar4 = *piVar2;
        pcVar3 = strerror(iVar4);
        FUN_0001a44a("create socket error, errno: %d, %s\n",iVar4,pcVar3);
        return -0xf0c;
      }
      local_20.sa_data._2_4_ = setsockopt(iVar4,1,2,&local_24,4);
      if (local_20.sa_data._2_4_ != 0) {
        piVar2 = __errno_location();
        iVar7 = *piVar2;
        pcVar3 = strerror(iVar7);
        FUN_0001a44a("setsockopt(SO_REUSEADDR) falied, errno: %d, %s\n",iVar7,pcVar3);
        close(iVar4);
        return -0xf0d;
      }
      local_20.sa_family = 2;
      local_20.sa_data._0_2_ = *(ushort *)(param_1 + 7) << 8 | *(ushort *)(param_1 + 7) >> 8;
      local_20.sa_data[6] = '\0';
      local_20.sa_data[7] = '\0';
      local_20.sa_data[8] = '\0';
      local_20.sa_data[9] = '\0';
      local_20.sa_data[10] = '\0';
      local_20.sa_data[0xb] = '\0';
      local_20.sa_data[0xc] = '\0';
      local_20.sa_data[0xd] = '\0';
      iVar7 = bind(iVar4,&local_20,0x10);
      if (iVar7 == -1) {
        piVar2 = __errno_location();
        iVar7 = *piVar2;
        pcVar3 = strerror(iVar7);
        FUN_0001a44a("bind(%d) falied, errno: %d, %s\n",iVar4,iVar7,pcVar3);
        close(iVar4);
        return -0xf0e;
      }
      *param_1 = iVar4;
      FUN_0001a44a("success to establish udp, fd=%d\n",iVar4);
      return 0;
    }
    piVar2 = (int *)param_1[2];
    if (piVar2 == (int *)0x0) {
      return -0xf04;
    }
    iVar4 = param_1[8];
    uVar6 = 0x11;
    uVar1 = (undefined2)param_1[7];
    uVar5 = 2;
  }
  iVar4 = FUN_0001aa78(piVar2,uVar1,uVar5,uVar6,iVar4,param_1);
  return iVar4;
}
