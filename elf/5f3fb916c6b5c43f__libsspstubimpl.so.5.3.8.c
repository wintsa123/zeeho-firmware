void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string(this,param_1);
  return;
}

void __thiscall CarPlayAutoTrace::~CarPlayAutoTrace(CarPlayAutoTrace *this)

{
  ~CarPlayAutoTrace(this);
  return;
}

void __thiscall
ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  ~ScreenStreamPlayerStubImpl(this);
  return;
}

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void __thiscall
ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  ScreenStreamPlayerStubImpl(this);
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

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  destroy(param_1);
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
  _S_copy_chars(param_1,param_2,param_3);
  return;
}

void __thiscall
CarPlayAutoTrace::CarPlayAutoTrace
          (CarPlayAutoTrace *this,char *param_1,string *param_2,string *param_3)

{
  CarPlayAutoTrace(this,param_1,param_2,param_3);
  return;
}

void std::__cxx11::string::_M_dispose(void)

{
  _M_dispose();
  return;
}

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
  _M_create(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  create(param_1,param_2);
  return;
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

void FUN_00010f94(void)

{
  return;
}

void FUN_00010fc0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(DAT_0002206c);
    FUN_00010f94();
    DAT_00022070 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 __thiscall
ScreenStreamPlayerStubImpl::processFrame
          (ScreenStreamPlayerStubImpl *this,uchar *param_1,uint param_2,ulonglong param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"ScreenStreamPlayerStubImpl","mRender is nullptr.",param_2,this,param_1,
                        param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 4))(piVar1,0,param_1,param_2,0xff,0xff);
    uVar2 = 0xffffffff;
    if (iVar3 != -1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

uint * FUN_00011080(uint *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  local_14 = (char *)strlen(param_2);
  pcVar2 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar2);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}

undefined4 ScreenStreamPlayerStubImpl::updatePCRTicks(ulonglong param_1)

{
  undefined4 uVar1;

  if (*(int *)((int)param_1 + 4) == 0) {
    __android_log_print(6,"ScreenStreamPlayerStubImpl","mRender is nullptr.");
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

CarPlayAutoTrace * __thiscall
CarPlayAutoTrace::CarPlayAutoTrace
          (CarPlayAutoTrace *this,char *param_1,string *param_2,string *param_3)

{
  *(char **)this = param_1;
  std::__cxx11::string::string((string *)(this + 4),param_2);
  std::__cxx11::string::string((string *)(this + 0x1c),param_3);
  __android_log_print(3,*(undefined4 *)this,"[%s][%s] [--IN--]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x1c),param_1,param_2);
  return this;
}

CarPlayAutoTrace * __thiscall CarPlayAutoTrace::~CarPlayAutoTrace(CarPlayAutoTrace *this)

{
  __android_log_print(3,*(undefined4 *)this,"[%s][%s] [--OUT--]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x1c));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}

ScreenStreamPlayerStubImpl * __thiscall
ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  string asStack_7c [24];
  string asStack_64 [24];
  CarPlayAutoTrace aCStack_4c [56];

  *(undefined ***)this = &PTR__ScreenStreamPlayerStubImpl_00021e84;
  FUN_00011080(asStack_7c,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_64,"~ScreenStreamPlayerStubImpl");
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_4c,"ScreenStreamPlayerStubImpl",asStack_7c,asStack_64);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (*(SPVideoUiRender **)(this + 4) != (SPVideoUiRender *)0x0) {
    video::SPVideoUiRender::destroy(*(SPVideoUiRender **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_4c);
  return this;
}

ScreenStreamPlayerStubImpl * __thiscall
ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  ~ScreenStreamPlayerStubImpl(this);
  operator_delete(this);
  return this;
}

undefined4 ScreenStreamPlayerStubImpl::start(void)

{
  string asStack_74 [24];
  string asStack_5c [24];
  CarPlayAutoTrace aCStack_44 [52];

  FUN_00011080(asStack_74,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_5c,"start");
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_44,"ScreenStreamPlayerStubImpl",asStack_74,asStack_5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_44);
  return 0;
}

undefined4 ScreenStreamPlayerStubImpl::stop(void)

{
  string asStack_74 [24];
  string asStack_5c [24];
  CarPlayAutoTrace aCStack_44 [52];

  FUN_00011080(asStack_74,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_5c,&DAT_000115bd);
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_44,"ScreenStreamPlayerStubImpl",asStack_74,asStack_5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_44);
  return 0;
}

undefined4 __thiscall
ScreenStreamPlayerStubImpl::setPlayerParams
          (ScreenStreamPlayerStubImpl *this,uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_18c;
  undefined4 local_188 [6];
  CarPlayAutoTrace aCStack_170 [52];
  undefined4 local_13c;
  undefined1 local_138;
  undefined2 local_136;
  undefined2 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  undefined2 local_12a;

  FUN_00011080((string *)local_188,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080((string *)&local_13c,"setPlayerParams");
  CarPlayAutoTrace::CarPlayAutoTrace
            (aCStack_170,"ScreenStreamPlayerStubImpl",(string *)local_188,(string *)&local_13c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  memset((string *)&local_13c,0,0x11c);
  local_136 = (undefined2)param_1;
  local_13c = 5;
  local_134 = (undefined2)param_2;
  local_138 = 0;
  if (param_3 == 0x3c) {
    local_130 = 60000;
  }
  else {
    local_130 = 30000;
  }
  local_12c = 1;
  local_12a = 100;
  puVar1 = (undefined4 *)
           video::SPVideoUiRender::create("CarPlay",(UiRenderStreamHeader_s *)&local_13c);
  *(undefined4 **)(this + 4) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    pcVar3 = "Get SPVideoUiRender Instance fail!";
  }
  else {
    local_188[0] = 0;
    local_18c = 0;
    iVar2 = (**(code **)*puVar1)(puVar1,&local_18c,(string *)local_188);
    uVar4 = 0;
    if (iVar2 == 0) goto LAB_0001135a;
    pcVar3 = "get frame share buffer failed.";
  }
  __android_log_print(6,"ScreenStreamPlayerStubImpl",pcVar3);
  uVar4 = 0xffffffff;
LAB_0001135a:
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_170);
  return uVar4;
}

ScreenStreamPlayerStubImpl * __thiscall
ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl(ScreenStreamPlayerStubImpl *this)

{
  string asStack_7c [24];
  string asStack_64 [24];
  CarPlayAutoTrace aCStack_4c [56];

  *(undefined ***)this = &PTR__ScreenStreamPlayerStubImpl_00021e84;
  *(undefined4 *)(this + 4) = 0;
  FUN_00011080(asStack_7c,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_64,"ScreenStreamPlayerStubImpl");
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_4c,"ScreenStreamPlayerStubImpl",asStack_7c,asStack_64);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_4c);
  return this;
}

ScreenStreamPlayerStubImpl * videoPlayerCreate(void)

{
  ScreenStreamPlayerStubImpl *this;
  string asStack_74 [24];
  string asStack_5c [24];
  CarPlayAutoTrace aCStack_44 [52];

  FUN_00011080(asStack_74,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_5c,"videoPlayerCreate");
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_44,"ScreenStreamPlayerStubImpl",asStack_74,asStack_5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  this = operator_new(8);
  ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl(this);
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_44);
  return this;
}

void videoPlayerDestroy(int *param_1)

{
  string asStack_7c [24];
  string asStack_64 [24];
  CarPlayAutoTrace aCStack_4c [56];

  FUN_00011080(asStack_7c,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080(asStack_64,&DAT_0001162e);
  CarPlayAutoTrace::CarPlayAutoTrace(aCStack_4c,"ScreenStreamPlayerStubImpl",asStack_7c,asStack_64);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_4c);
  return;
}

void _DT_FINI(void)

{
  return;
}
