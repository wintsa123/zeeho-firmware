// 功能：内部函数：作为内部辅助例程执行数据处理；调用 signal、android::defaultServiceManager、fflush、__android_log_print、FUN_0001164c，使用字符串 "dumpsys"，并访问全局量 LAB_00011406，根据条件分支处理。
// 名称：FUN_000111a4
// 地址：0x111a4
// 组件：dumpsys
// 反编译器：Ghidra 12.2

undefined4 FUN_000111a4(int param_1,int param_2)

{
  TextOutput *pTVar1;
  TextOutput *pTVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  char *local_78;
  int *local_68;
  undefined **local_64;
  int local_60;
  uint local_5c;
  undefined **local_50 [5];
  int *local_3c [6];

  signal(0xd,(__sighandler_t)0x1);
  android::defaultServiceManager();
  fflush(stdout);
  pTVar1 = android::aout;
  if (local_68 == (int *)0x0) {
    __android_log_print(6,"dumpsys","Unable to get default service manager!");
    android::operator<<(android::aerr,"dumpsys: Unable to get default service manager!");
    FUN_0001164c();
    uVar5 = 0x14;
    goto LAB_00011406;
  }
  pTVar2 = (TextOutput *)android::operator<<(android::aout,"service address : ");
  android::operator<<(pTVar2,local_68);
  FUN_0001164c();
  android::VectorImpl::VectorImpl((VectorImpl *)&local_64,4,0);
  local_64 = &PTR__Vector_1_00021eb0;
  android::VectorImpl::VectorImpl((VectorImpl *)local_50,4,0);
  local_50[0] = &PTR__Vector_1_00021eb0;
  if (param_1 == 2) {
    iVar3 = strcmp(*(char **)(param_2 + 4),"-l");
    if (iVar3 == 0) {
      bVar6 = true;
      goto LAB_00011256;
    }
LAB_000112aa:
    android::String16::String16((String16 *)local_3c,*(char **)(param_2 + 4));
    android::VectorImpl::add((VectorImpl *)&local_64);
    android::String16::~String16((String16 *)local_3c);
    for (iVar3 = 2; iVar3 < param_1; iVar3 = iVar3 + 1) {
      android::String16::String16((String16 *)local_3c,*(char **)(param_2 + iVar3 * 4));
      android::VectorImpl::add((VectorImpl *)local_50);
      android::String16::~String16((String16 *)local_3c);
    }
    bVar6 = false;
  }
  else {
    if (param_1 != 1) goto LAB_000112aa;
    bVar6 = false;
LAB_00011256:
    (**(code **)(*local_68 + 0x1c))((VectorImpl *)local_3c);
    android::VectorImpl::operator=((VectorImpl *)&local_64,(VectorImpl *)local_3c);
    android::Vector<android::String16>::~Vector((Vector<android::String16> *)local_3c);
    android::VectorImpl::sort((_func_int_void_ptr_void_ptr *)&local_64);
    android::String16::String16((String16 *)local_3c,"-a");
    android::VectorImpl::add((VectorImpl *)local_50);
    android::String16::~String16((String16 *)local_3c);
  }
  if (1 < local_5c) {
    android::operator<<(pTVar1,"Currently running services:");
    FUN_0001164c();
    uVar7 = 0;
    do {
      (**(code **)(*local_68 + 0x14))((VectorImpl *)local_3c,local_68,local_60 + uVar7 * 4);
      if (local_3c[0] != (int *)0x0) {
        pTVar2 = (TextOutput *)android::operator<<(pTVar1,"  ");
        android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
        FUN_0001164c();
      }
      uVar7 = uVar7 + 1;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_3c);
    } while (uVar7 != local_5c);
  }
  if (!bVar6) {
    local_78 = "Can\'t find service: ";
    for (uVar7 = 0; uVar7 != local_5c; uVar7 = uVar7 + 1) {
      (**(code **)(*local_68 + 0x14))((VectorImpl *)local_3c,local_68,local_60 + uVar7 * 4);
      if (local_3c[0] == (int *)0x0) {
        pTVar2 = android::aerr;
        pcVar4 = local_78;
LAB_000113da:
        pTVar2 = (TextOutput *)android::operator<<(pTVar2,pcVar4);
        android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
        FUN_0001164c();
      }
      else {
        if (local_5c != 1) {
          android::operator<<(pTVar1,
                              "-------------------------------------------------------------------------------"
                             );
          FUN_0001164c();
          pTVar2 = (TextOutput *)android::operator<<(pTVar1,"DUMP OF SERVICE ");
          pTVar2 = (TextOutput *)android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
          android::operator<<(pTVar2,":");
          FUN_0001164c();
        }
        iVar3 = (**(code **)(*local_3c[0] + 0x10))(local_3c[0],1,(VectorImpl *)local_50);
        if (iVar3 != 0) {
          pTVar2 = (TextOutput *)android::operator<<(android::aerr,"Error dumping service info: (");
          pcVar4 = strerror(iVar3);
          pTVar2 = (TextOutput *)android::operator<<(pTVar2,pcVar4);
          pcVar4 = ") ";
          goto LAB_000113da;
        }
      }
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_3c);
    }
  }
  uVar5 = 0;
  android::Vector<android::String16>::~Vector((Vector<android::String16> *)local_50);
  android::Vector<android::String16>::~Vector((Vector<android::String16> *)&local_64);
LAB_00011406:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_68);
  return uVar5;
}
