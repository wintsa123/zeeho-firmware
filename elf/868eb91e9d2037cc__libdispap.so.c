void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

void __thiscall dispctrl::SPDispControlImpl::getDispCtrlService(SPDispControlImpl *this)

{
  getDispCtrlService(this);
  return;
}

void __cxa_get_exception_ptr(void)

{
  __cxa_get_exception_ptr();
  return;
}

void __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  ~sp(this);
  return;
}

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}

void dispctrl::IDispControl::asInterface(sp *param_1)

{
  asInterface(param_1);
  return;
}

void __thiscall android::sp<dispctrl::IDispControl>::~sp(sp<dispctrl::IDispControl> *this)

{
  ~sp(this);
  return;
}

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}

void __thiscall dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  ~SPDispControlImpl(this);
  return;
}

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}

void __cxa_allocate_exception(void)

{
  __cxa_allocate_exception();
  return;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}

void __cxa_throw(void)

{

  __cxa_throw();
}

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}

void __thiscall dispctrl::SPDispControlImpl::SPDispControlImpl(SPDispControlImpl *this)

{
  SPDispControlImpl(this);
  return;
}

void __thiscall android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  ~sp(this);
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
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

void FUN_000136d0(void)

{
  return;
}

void FUN_000136fc(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00027098 == '\0') {
    __cxa_finalize(DAT_00027094);
    FUN_000136d0();
    DAT_00027098 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartPort(uchar param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x2a1;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2a4;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartPort",uVar2);
  return 0;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2ab;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2ae;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStop",uVar2);
  return 0;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2b5;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2b8;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStart",uVar2);
  return 0;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceOff(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2bf;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2c2;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceOff",uVar2);
  return 0;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServicePanelTest(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2c9;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2cc;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServicePanelTest",uVar2);
  return 0;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispWin",0x8b,param_1);
    return 0xffffffff;
  }
  __android_log_print(6,"SPDispControl","Impl Mask = %d\n",param_1,this,param_1);


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),param_1,param_2);
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDispAspect(uchar param_1,uchar param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispAspect",0x96,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin",0xa0,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x18))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo(uchar param_1,uint param_2,uchar *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetExtScanInfo",0xaa,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin
          (uchar param_1,User_DISP_Win_t *param_2,uint param_3,User_DISP_Win_t *param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin_and_SetDispWin",0xb5,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_UpdateScaling
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_UpdateScaling",0xbf,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r1;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_UpdateScaling",0xc9);
    return 0xffffffff;
  }


  uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,in_r1,0);
  return uVar2;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispFrmRate
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispFrmRate",0xd3,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x34))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetHue(SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetHue",0xdd,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x38))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetHue(SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetHue",0xe8,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x104))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSaturation
          (SPDispControlImpl *this,double param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSaturation",0xf2,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x3c))(SUB84(param_1,0));
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetSaturation
          (SPDispControlImpl *this,double *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSaturation",0xfc,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x108))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetContrast(SPDispControlImpl *this,uchar param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetContrast",0x106,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x40))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetContrast
          (SPDispControlImpl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetContrast",0x110,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetBrightness
          (SPDispControlImpl *this,uchar param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetBrightness",0x11a,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x44))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetBrightness
          (SPDispControlImpl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetBrightness",0x124,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x110))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetVideoBgColor(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoBgColor",0x12f,param_2);
    return 0xffffffff;
  }


  uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_2,param_3);
  return uVar2;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSrcPlaneEnable(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcPlaneEnable",0x139);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx
          (SPDispControlImpl *this,uint param_1,uchar param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispEnableEx",0x143,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x58))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoSrcToDisp",0x14d,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x60))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoSrcToDisp",0x157,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 100))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispSpanMode",0x161);
    return 0xffffffff;
  }


  uVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,0);
  return uVar2;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispSpanMode",0x16b,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x68))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Set_Video_Luma(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Video_Luma",0x175,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Luma(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Osd_Luma",0x17f,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x70))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Set_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Video_FCA",0x189,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x74))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Scene_Select(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Scene_Select",0x193);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Gamma_Change(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Gamma_Change",0x19d);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x7c))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Black_Panel(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Black_Panel",0x1a7);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x80))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVppBlackScreenAfterClose",0x1b1);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x84))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetHomeUIEnable(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetHomeUIEnable",0x1bb);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x88))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDisplayModeBgc
          (uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDisplayModeBgc",0x1c5,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x8c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDisplayMode
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDisplayMode",0x1cf,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x90))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispOutputRatio",0x1d9,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispOutputRatio",0x1e3,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetClosedCaptionEnable",0x1ed);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa4))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetDispOutputRatio(uint param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispOutputRatio",0x1f7,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa0))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable(uint *param_1)

{
  undefined4 uVar1;

  if ((int *)param_1[1] == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetClosedCaptionEnable",0x201);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(*(int *)param_1[1] + 0xa8))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDisplayModeBgc
          (uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDisplayModeBgc",0x20b,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x94))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDisplayMode
          (SPDispControlImpl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDisplayMode",0x215,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x98))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDispAspect(uchar *param_1,uchar *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispAspect",0x21f,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 200))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetSrcWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcWin",0x229,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xcc))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetExtScanInfo",0x233,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xd8))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDispWin(uint param_1,uint param_2,User_DISP_Win_t *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispWin",0x23d,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xdc))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispFrmRate
          (SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispFrmRate",0x247,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xe4))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable(uchar *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcPlaneEnable",0x251);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xe8))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetActivePlane
          (SPDispControlImpl *this,uint param_1,User_DISP_Plane_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetActivePlane",0x25b,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf0))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)param_1[1];
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispSpanMode",0x265);
    return 0xffffffff;
  }


  uVar2 = (**(code **)(*piVar1 + 0x100))(piVar1,0);
  return uVar2;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode
          (SPDispControlImpl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispSpanMode",0x26e,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x100))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp
          (SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetVideoSrcToDisp",0x278,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xfc))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Video_Luma(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_Luma",0x282,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x114))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Luma(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Osd_Luma",0x28c,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x11c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_FCA",0x296,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x118))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerON",0x2d4);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x120))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerOFF",0x2de);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x124))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_PQ_Disable(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Disable",0x2e8);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x128))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Osd_Crop",0x2f2,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x148))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Crop
          (uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
          uint *param_7)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Osd_Crop",0x2fc,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDmixPlane
          (SPDispControlImpl *this,uint param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDmixPlane",0x30a,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x24))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling
          (int param_1,void *param_2,ushort param_3,ushort param_4,ushort param_5,ushort param_6)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_EnableOsdScaling",0x315,param_2,param_3);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_DisableOsdScaling(int param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_DisableOsdScaling",800);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetMaskSel(SPDispControlImpl *this,uchar param_1,uchar param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetMaskSel",0x32a,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x50))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetForceDispMode",0x334);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispDisableDirectly",0x33e);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x5c))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetCodecSize(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetCodecSize",0x348,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd0))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetSrcMemInfoEx
          (uint param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcMemInfoEx",0x352,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd4))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDmixPlane
          (SPDispControlImpl *this,uint *param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDmixPlane",0x35c,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xe0))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispEnableEx
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispEnableEx",0x366,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xec))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetATGFormat(uint *param_1)

{
  undefined4 uVar1;

  if ((int *)param_1[1] == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetATGFormat",0x370);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(*(int *)param_1[1] + 0xf4))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDTGFormat
          (SPDispControlImpl *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDTGFormat",0x37a,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf8))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetCVBSChannelSwitch(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetCVBSChannelSwitch",900);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xac))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSystemNPFormat(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSystemNPFormat",0x38e);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb0))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetOverscanMode",0x398);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_READ(PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Panel_Tool_READ",0x3a3,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 300))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_WRITE
          (PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Panel_Tool_WRITE",0x3ac,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x130))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_READ",0x3b6,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x134))();
  return uVar1;
}

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_WRITE
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_WRITE",0x3bf,param_1,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(this + 4) + 0x138))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_READ(DebugCmdType_t *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SDBG_CMD_READ",0x3c9);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x13c))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE(DebugCmdType_t *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SDBG_CMD_WRITE",0x3d3);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x140))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Contrast(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Contrast",0x3dd);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb8))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Brightness(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Brightness",999);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xbc))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Saturation",0x3f1);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc0))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Hue(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Hue",0x3fb);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc4))();
  return uVar1;
}

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSharpness(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSharpness",0x405);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x144))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSpreadSpectrum",0x40f,param_2);
    return 0xffffffff;
  }


  uVar2 = (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3);
  return uVar2;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetColortemp
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetColortemp",0x419,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x154))();
  return uVar1;
}

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetOSDWindowScaling
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetOSDWindowScaling",0x423,param_2);
    return 0xffffffff;
  }


  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x158))();
  return uVar1;
}

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
  int iVar1;

  if (param_1 != (SPDispControl *)0x0) {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPDispControlImpl::typeinfo,0,param_1);
    if (iVar1 != 0) {


      (**(code **)(*(int *)param_1 + 4))(param_1);
      return;
    }
  }
  __android_log_print(6,"SPDispControl","[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n",
                      "ReleaseInstance",0x3a);
  return;
}

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

sp<dispctrl::IDispControl> * __thiscall
android::sp<dispctrl::IDispControl>::~sp(sp<dispctrl::IDispControl> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

undefined4 __thiscall dispctrl::SPDispControlImpl::getDispCtrlService(SPDispControlImpl *this)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  if (*(int *)(this + 4) == 0) {
    iVar3 = 0xb;
    android::defaultServiceManager();
    local_34 = (int *)0x0;
    do {
      piVar2 = local_38;
      pcVar1 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"dispctrl");
      (*pcVar1)((sp<android::IBinder> *)local_2c,piVar2,aSStack_30);
      piVar2 = local_2c[0];
      if (local_2c[0] != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (local_34 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      local_34 = piVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (int *)0x0) break;
      __android_log_print(5,"SPDispControl","[%s:%d] %s service is not published, waiting...\n",
                          "getDispCtrlService",0x5c,"dispctrl");
      usleep(500000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    dispctrl::IDispControl::asInterface((sp *)local_2c);
    if (local_2c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
    }
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 4) = local_2c[0];
    android::sp<dispctrl::IDispControl>::~sp((sp<dispctrl::IDispControl> *)local_2c);
    if (*(int *)(this + 4) == 0) {
      __android_log_print(6,"SPDispControl","[%s:%d] DispControl proxy object is still NULL!\n",
                          "getDispCtrlService",0x67);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
      android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
      return 0xffffffff;
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
  }
  return 0;
}

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::SPDispControlImpl(SPDispControlImpl *this)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = getDispCtrlService(this);
  if ((iVar1 != 0) || (*(int *)(this + 4) == 0)) {
    __android_log_print(6,"SPDispControl",
                        "[%s:%d] FATAL!! DispControl service was not initialized successfully!\n",
                        "SPDispControlImpl",0x7a);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 4;

    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  return this;
}

SPDispControlImpl * dispctrl::SPDispControl::GetInstance(void)

{
  SPDispControlImpl *this;

  this = operator_new(8);
  SPDispControlImpl::SPDispControlImpl(this);
  return this;
}

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<dispctrl::IDispControl>::~sp((sp<dispctrl::IDispControl> *)(this + 4));
  return this;
}

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  ~SPDispControlImpl(this);
  operator_delete(this,8);
  return this;
}

void _DT_FINI(void)

{
  return;
}
