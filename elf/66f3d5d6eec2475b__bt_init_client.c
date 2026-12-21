void _DT_INIT(void)

{
  FUN_00010d84();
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

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;

  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}

int sem_destroy(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_destroy(__sem);
  return iVar1;
}

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(BTCBK_Rfcomm *this)

{
  BTCBK_Rfcomm(this);
  return;
}

void spbt::SPBlueTooth::GetInstance(void)

{
  GetInstance();
  return;
}

void spbt::SPBlueTooth::ReleaseInstance(SPBlueTooth *param_1)

{
  ReleaseInstance(param_1);
  return;
}

int sem_post(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_post(__sem);
  return iVar1;
}

void __thiscall std::ios_base::Init::~Init(Init *this)

{
  ~Init(this);
  return;
}

void checkTimestamp(void)

{
  checkTimestamp();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void __thiscall spbt::BTSrvCBK_Service::BTSrvCBK_Service(BTSrvCBK_Service *this)

{
  BTSrvCBK_Service(this);
  return;
}

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}

void __thiscall spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(BTSrvCBK_Connection *this)

{
  BTSrvCBK_Connection(this);
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

int sem_wait(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_wait(__sem);
  return iVar1;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10e15,in_stack_00000000,&uStack00000004,&LAB_00011b28_1,&DAT_00011b69,param_1)
  ;

  abort();
}

void FUN_00010d84(void)

{
  __gmon_start__();
  return;
}

void FUN_00010da8(void)

{
  return;
}

void FUN_00010dcc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230d8 == '\0') {
    FUN_00010da8();
    DAT_000230d8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010e14(int param_1,int param_2)

{
  int iVar1;
  int local_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];

  printf("[BT-INIT-CLIENT] [%s] %s in\n","bt_init_client.cpp","main");
  DAT_000230f4 = (SPBlueTooth *)spbt::SPBlueTooth::GetInstance();
  FUN_000111e8(auStack_1c);
  FUN_00011a38(auStack_28);
  FUN_000117b8(auStack_34);
  if (param_1 < 2) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"main",0x16a);

    abort();
  }
  DAT_000230f8 = *(undefined4 *)(param_2 + 4);
  if (DAT_000230f4 != (SPBlueTooth *)0x0) {
    local_38 = 3;
    iVar1 = (**(code **)(*(int *)DAT_000230f4 + 0x50))(DAT_000230f4,&local_38);
    if (iVar1 != 0) {
      printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
             ,"main",0x174);

      abort();
    }
    if (local_38 == 0) {
      puts("[BT-INIT-CLIENT] Good job! bt is enabled ! So break!");
    }
    else {
      sem_init((sem_t *)&DAT_000230e4,1,0);
      iVar1 = sem_init((sem_t *)&DAT_000230e4,1,0);
      if (iVar1 == -1) {
        puts("[BT-INIT-CLIENT] Error: sem_init failed");
      }
      else {
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_1c);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_34);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_28);
        puts("[BT-INIT-CLIENT] register service");
        (**(code **)(*(int *)DAT_000230f4 + 0x14))(DAT_000230f4,DAT_000230f8);
        puts("[BT-INIT-CLIENT] bt init service");
        (**(code **)(*(int *)DAT_000230f4 + 0x84))(DAT_000230f4);
        puts("[BT-INIT-CLIENT] bt enable service");
        puts("[BT-INIT-CLIENT] bt wait callback!");
        sem_wait((sem_t *)&DAT_000230e4);
      }
    }
  }
  sem_destroy((sem_t *)&DAT_000230e4);
  printf("[BT-INIT-CLIENT] [%s] %s out\n","bt_init_client.cpp","main");
  spbt::SPBlueTooth::ReleaseInstance(DAT_000230f4);
  FUN_000117dc(auStack_34);
  FUN_00011a5c(auStack_28);
  FUN_0001120c(auStack_1c);
  return 0;
}

void FUN_000110c4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000230e0);
    __aeabi_atexit(&DAT_000230e0,std::ios_base::Init::~Init,&DAT_00023068);
  }
  return;
}

void _INIT_1(void)

{
  FUN_000110c4(1,0xffff);
  return;
}

undefined4 * FUN_00011120(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011120_1_000123a0;
  return param_1;
}

void * FUN_00011140(void *param_1)

{
  FUN_00011120(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

undefined4 * FUN_00011160(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011160_1_00012390;
  FUN_00011120(param_1);
  return param_1;
}

void * FUN_00011184(void *param_1)

{
  FUN_00011160(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

undefined4 * FUN_000111a4(undefined4 *param_1)

{
  *param_1 = &DAT_0001237c;
  FUN_00011160(param_1);
  return param_1;
}

void * FUN_000111c8(void *param_1)

{
  FUN_000111a4(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

BTSrvCBK_Service * FUN_000111e8(BTSrvCBK_Service *param_1)

{
  spbt::BTSrvCBK_Service::BTSrvCBK_Service(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001120c_1_00012340;
  return param_1;
}

undefined4 * FUN_0001120c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001120c_1_00012340;
  FUN_000111a4(param_1);
  return param_1;
}

void * FUN_00011230(void *param_1)

{
  FUN_0001120c(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

void FUN_00011250(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *param2;
  int iVar1;
  int local_c;

  param2 = (char *)FUN_000113e4(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s,%s\n","BTSrv_ServiceCBK",param2);
  if (param_3 == 0x101) {
    if (DAT_000230fc == '\x01') {
      printf("[BT-INIT-CLIENT] [%s line is %d] BT is ON.So break.\n\n","BTSrv_ServiceCBK",0x6b);
    }
    else {
      DAT_000230fc = '\x01';
      iVar1 = (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_c);
      if (iVar1 != 0) {
        printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
               ,"BTSrv_ServiceCBK",0x73);

        abort();
      }
      if (local_c == 0) {
        puts(
            "[BT-INIT-CLIENT] BT bonded num is 0.It is not auto retry connect.So we killed bt_init_client process.\n"
            );
        sem_post((sem_t *)&DAT_000230e4);
      }
      else {
        iVar1 = (**(code **)(*DAT_000230f4 + 0x30))(DAT_000230f4,0);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7c);

          abort();
        }
        iVar1 = (**(code **)(*DAT_000230f4 + 0x28))(DAT_000230f4);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7d);

          abort();
        }
        FUN_00011520(param_1);
        checkTimestamp("bt connect iap2 rfcomm profile.",1,7000);
        FUN_0001169a(param_1);
      }
    }
  }
  return;
}

char * FUN_000113e4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0x101:
    pcVar1 = "EVENT_SRV_BT_ON";
    break;
  case 0x102:
    pcVar1 = "EVENT_SRV_BT_TURNING_ON";
    break;
  case 0x103:
    pcVar1 = "EVENT_SRV_BT_TURNING_OFF";
    break;
  case 0x104:
    pcVar1 = "EVENT_SRV_BT_OFF";
    break;
  case 0x105:
    pcVar1 = "EVENT_SRV_BT_ERROR";
    break;
  case 0x106:
    pcVar1 = "EVENT_SRV_DISCOVERY_STARTED";
    break;
  case 0x107:
    pcVar1 = "EVENT_SRV_DISCOVERY_FINISHED";
    break;
  case 0x108:
    pcVar1 = "EVENT_SRV_BOND_BONDED";
    break;
  case 0x109:
    pcVar1 = "EVENT_SRV_BOND_NONE";
    break;
  case 0x10a:
    pcVar1 = "EVENT_SRV_SCAN_MODE_CHANGED";
    break;
  case 0x10b:
    pcVar1 = "EVENT_SRV_DEVICE_FOUND";
    break;
  case 0x10c:
    pcVar1 = "EVENT_SRV_DEVICE_PROP_CHANGE";
    break;
  case 0x10d:
    pcVar1 = "EVENT_SRV_PAIRING_REQUEST";
    break;
  case 0x10e:
    pcVar1 = "EVENT_SRV_PAIRING_CANCEL";
    break;
  case 0x10f:
    pcVar1 = "EVENT_SRV_AUTOCONN_START";
    break;
  case 0x110:
    pcVar1 = "EVENT_SRV_AUTOCONN_STOP";
    break;
  case 0x111:
    pcVar1 = "EVENT_SRV_DEVICE_DROPPED";
    break;
  case 0x112:
    pcVar1 = "EVENT_SRV_RESET_FINISHED";
    break;
  case 0x113:
    pcVar1 = "EVENT_SRV_RESET_TIMEOUT";
    break;
  default:
    pcVar1 = "Uknown bt_service event!";
  }
  return pcVar1;
}

void FUN_00011520(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  int local_18;
  int local_14 [2];

  (**(code **)(*DAT_000230f4 + 0x34))(DAT_000230f4,local_14);
  if (local_14[0] != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb3);

    abort();
  }
  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb7);

    abort();
  }
  (**(code **)(*DAT_000230f4 + 0xe0))(DAT_000230f4,7,0x20,&DAT_00023090);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xec))(DAT_000230f4,&DAT_000230c8,0x10);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xbb);

    abort();
  }
  (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,1,auStack_48);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xbc))(DAT_000230f4,auStack_48,3);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xc1);

    abort();
  }
  return;
}

void FUN_0001169a(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  uint local_18;
  uint local_14;

  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_deny_all_profile_except_spp",0xcb);

    abort();
  }
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      return;
    }
    (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,local_14 + 1,auStack_48);
    iVar1 = (**(code **)(*DAT_000230f4 + 200))(DAT_000230f4,auStack_48,7,1);
    if (iVar1 != 0) break;
    local_14 = local_14 + 1;
  }
  printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
         ,"bt_deny_all_profile_except_spp",0xd3);

  abort();
}

undefined4 * FUN_00011774(undefined4 *param_1)

{
  *param_1 = &DAT_00012368;
  FUN_00011160(param_1);
  return param_1;
}

void * FUN_00011798(void *param_1)

{
  FUN_00011774(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

BTSrvCBK_Connection * FUN_000117b8(BTSrvCBK_Connection *param_1)

{
  spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000117dc_1_0001232c;
  return param_1;
}

undefined4 * FUN_000117dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000117dc_1_0001232c;
  FUN_00011774(param_1);
  return param_1;
}

void * FUN_00011800(void *param_1)

{
  FUN_000117dc(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

void FUN_00011820(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *param2;
  char *param3;

  param2 = (char *)FUN_00011888(param_1,param_3);
  param3 = (char *)FUN_0001191c(param_1,param_4);
  printf("[BT-INIT-CLIENT] %s:%s . status is [%s].\n\n","BTSrv_ConnectionCBK",param2,param3);
  if (param_4 == 2) {
    checkTimestamp("profile is connected.We killed bt_init_client process.",1,7000);
    sem_post((sem_t *)&DAT_000230e4);
  }
  return;
}

char * FUN_00011888(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "HFPHF";
    break;
  case 1:
    pcVar1 = "PBAPC";
    break;
  case 2:
    pcVar1 = "A2DPSNK";
    break;
  case 3:
    pcVar1 = "SPP";
    break;
  case 4:
    pcVar1 = "HID";
    break;
  default:
    pcVar1 = "UNKNOWN_PROFILE_TYPE";
    break;
  case 6:
    pcVar1 = "PROFILES_MAX";
    break;
  case 0xffffffff:
    pcVar1 = "PROFILES_MIN";
  }
  return pcVar1;
}

char * FUN_0001191c(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "DISCONNECTED";
    break;
  case 1:
    pcVar1 = "CONNECTING";
    break;
  case 2:
    pcVar1 = "CONNECTED";
    break;
  case 3:
    pcVar1 = "DISCONNECTING";
    break;
  default:
    pcVar1 = "UNKNOWN_CONNECTION_STATE";
  }
  return pcVar1;
}

char * FUN_00011980(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "EVENT_RFCOMM_REGISTER_UUID";
    break;
  case 1:
    pcVar1 = "EVENT_RFCOMM_UNREGISTER_UUID";
    break;
  case 2:
    pcVar1 = "EVENT_RFCOMM_CONNECT";
    break;
  case 3:
    pcVar1 = "EVENT_RFCOMM_DISCONNECT";
    break;
  case 4:
    pcVar1 = "EVENT_RFCOMM_DATA_IND";
    break;
  default:
    pcVar1 = "UNKNOWN_EVENT_ID";
  }
  return pcVar1;
}

undefined4 * FUN_000119f4(undefined4 *param_1)

{
  *param_1 = &DAT_00012354;
  FUN_00011160(param_1);
  return param_1;
}

void * FUN_00011a18(void *param_1)

{
  FUN_000119f4(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

BTCBK_Rfcomm * FUN_00011a38(BTCBK_Rfcomm *param_1)

{
  spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00011a5c_1_00012318;
  return param_1;
}

undefined4 * FUN_00011a5c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011a5c_1_00012318;
  FUN_000119f4(param_1);
  return param_1;
}

void * FUN_00011a80(void *param_1)

{
  FUN_00011a5c(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}

void FUN_00011aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param3;

  param3 = (char *)FUN_00011980(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s:%d:%s\n","BTRfcommCBK",0x13a,param3);
  switch(param_3) {
  case 0:
  case 1:
  case 3:
  case 4:
    break;
  case 2:
    checkTimestamp("RFCOMM profile is connected.We killed bt_init_client process.",1,7000);
    sem_post((sem_t *)&DAT_000230e4);
    break;
  default:
    puts("[BT-INIT-CLIENT] Error: unknown rfcomm event!");
  }
  return;
}

void _DT_FINI(void)

{
  return;
}
