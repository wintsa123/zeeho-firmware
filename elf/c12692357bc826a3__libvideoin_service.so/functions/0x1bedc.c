// 功能：析构 BpVideoInCallback 对象。
// 名称：~BpVideoInCallback
// 地址：0x1bedc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001be80) */
/* WARNING: Removing unreachable block (ram,0x0001be6e) */
/* WARNING: Removing unreachable block (ram,0x0001be66) */
/* WARNING: Removing unreachable block (ram,0x0001be78) */
/* WARNING: Removing unreachable block (ram,0x0001be5a) */
/* BpVideoInCallback::~BpVideoInCallback() */

BpVideoInCallback * __thiscall BpVideoInCallback::~BpVideoInCallback(BpVideoInCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<videoin::IVideoInCallback>::~BpInterface
            ((BpInterface<videoin::IVideoInCallback> *)this);
  return this;
}
