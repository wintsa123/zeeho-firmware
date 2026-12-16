// 功能：实现 establishCallback：处理相关业务逻辑；调用 spplfctrl::SPPlatformControlImpl::establishCallback、__android_log_print、operator_new、PlfCtrlCallback::PlfCtrlCallback、android::RefBase::incStrong，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：establishCallback
// 地址：0x164f0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::establishCallback() */

undefined4 spplfctrl::SPPlatformControlImpl::establishCallback(void)

{
  SPPlatformControlImpl *in_r0;
  PlfCtrlCallback *this;
  __pid_t _Var1;
  int *piVar2;
  code *pcVar3;

  if (*(int *)(in_r0 + 0xc) == 0) {
    if (*(int *)(in_r0 + 8) == 0) {
      __android_log_print(6,"SPPlatformControl",
                          "[%s:%d] PlatformControl proxy object is not prepared properly!\n",
                          "establishCallback",0xc4);
      return 0xffffffff;
    }
    this = operator_new(0x1c);
    PlfCtrlCallback::PlfCtrlCallback(this,in_r0);
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    piVar2 = *(int **)(in_r0 + 0xc);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(PlfCtrlCallback **)(in_r0 + 0xc) = this;
    piVar2 = *(int **)(in_r0 + 8);
    pcVar3 = *(code **)(*piVar2 + 0x18);
    _Var1 = getpid();
    (*pcVar3)(piVar2,_Var1,in_r0 + 0xc);
  }
  return 0;
}
