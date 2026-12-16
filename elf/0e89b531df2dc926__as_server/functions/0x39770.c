// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003a7c0、memset、operator_new、pthread_mutex_init，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00039770
// 地址：0x39770
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00039770(undefined4 *param_1)

{
  undefined4 *puVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  char *__s;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];

  local_a0 = 10;
  uStack_9c = 0;
  puVar1 = malloc(0xb0);
  param_1[2] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",&DAT_00041f84,
                 0x244,"Alloc Skt failed\n");
  }
  else {
    memset(puVar1 + 3,0,0xa4);
    uVar8 = param_1[3];
    uVar9 = param_1[4];
    *puVar1 = 0;
    puVar1[1] = uVar9;
    puVar1[2] = uVar8;
    __mutex = operator_new(0x18);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    puVar1[0x2b] = &__mutex->__data;
    iVar2 = socket(1,1,0);
    if (-1 < iVar2) {
      __s = (char *)*param_1;
      memset(local_98,0,0x6e);
      __n = strlen(__s);
      if (__n + 1 < 0x6d) {
        local_98[0].sa_data[0] = '\0';
        memcpy(local_98[0].sa_data + 1,__s,__n);
        local_98[0].sa_family = 1;
        unlink(local_98[0].sa_data);
        local_a4 = 1;
        iVar3 = setsockopt(iVar2,1,2,&local_a4,4);
        if (iVar3 < 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                       "socket_local_server_bind",0x61,"set reuse address failed\n");
        }
        else {
          iVar3 = bind(iVar2,local_98,__n + 3);
          if (-1 < iVar3) {
            uVar4 = fcntl(iVar2,3,0);
            if (uVar4 == 0xffffffff) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                           "socket_set_nonblocking",0x72,"get flags of %d failed\n",iVar2);
            }
            else {
              iVar3 = fcntl(iVar2,4,uVar4 | 0x800);
              if (iVar3 == -1) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "socket_set_nonblocking",0x78,"set O_NONBLOCK failed\n");
              }
              else {
                FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "socket_set_nonblocking",0x7b,"set O_NONBLOCK done\n");
              }
            }
            iVar3 = listen(iVar2,0x80);
            if (-1 < iVar3) {
              iVar3 = setsockopt(iVar2,1,0x14,&local_a0,8);
              if (iVar3 < 0) {
                FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             &DAT_00041f84,0x26e,"set recive timeout failed\n");
              }
              iVar3 = setsockopt(iVar2,1,0x15,&local_a0,8);
              if (iVar3 < 0) {
                FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             &DAT_00041f84,0x273,"set send timeout failed\n");
              }
              puVar1[3] = iVar2;
              puVar5 = operator_new(0x70);
              FUN_0003add0(puVar5,0);
              puVar5[0x1a] = puVar1;
              puVar5[0x1b] = 0;
              *puVar5 = &PTR_LAB_0003a134_1_00057e60;
              puVar10 = puVar1;
              while ((int)puVar10[4] < 1) {
                iVar2 = epoll_create(0x400);
                puVar10[4] = iVar2;
                puVar10 = (undefined4 *)puVar5[0x1a];
                if (0 < (int)puVar10[4]) break;
                piVar7 = __errno_location();
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "SktListener",0xb3,"epoll_create failed errno=%d\n",*piVar7);
                usleep(50000);
                puVar10 = (undefined4 *)puVar5[0x1a];
              }
              puVar10[8] = puVar10[3];
              iVar2 = puVar5[0x1a];
              *(undefined4 *)(iVar2 + 0x18) = 0x80000001;
              while (iVar2 = epoll_ctl(*(int *)(iVar2 + 0x10),1,*(int *)(iVar2 + 0xc),
                                       (epoll_event *)(iVar2 + 0x18)), iVar2 < 0) {
                piVar7 = __errno_location();
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "SktListener",0xc3,"epoll_fd failed errno=%d\n",*piVar7);
                usleep(50000);
                iVar2 = puVar5[0x1a];
              }
              iVar2 = puVar5[0x1a];
              pvVar6 = calloc(0x400,0x10);
              *(void **)(iVar2 + 0x28) = pvVar6;
              puVar1[0x2a] = puVar5;
              iVar2 = FUN_0003aca8(puVar5,"listener",0xffffffff,0xfffffff6);
              if (iVar2 == 0) {
                return 0;
              }
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                           &DAT_00041f84,0x27b,"run fail\n");
              return 0;
            }
          }
        }
      }
      close(iVar2);
    }
    free((void *)param_1[2]);
  }
  return 1;
}
