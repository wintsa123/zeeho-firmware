// 功能：实现 establishCallback：处理相关业务逻辑；调用 spfileplayer::FilePlayer::establishCallback、android::RefBase::incStrong、android::RefBase::decStrong，操作全局量 DAT_000454ac、DAT_000454b0，根据条件分支处理，返回处理结果。
// 名称：establishCallback
// 地址：0x2d45c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::establishCallback(android::sp<spfileplayer::IFilePlayerCallback>
   const&) */

undefined4 __thiscall spfileplayer::FilePlayer::establishCallback(FilePlayer *this,sp *param_1)

{
  int *piVar1;

  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  if (DAT_000454ac != (FilePlayer *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*(int *)DAT_000454ac + -0xc) + (int)DAT_000454ac))
    ;
  }
  piVar1 = *(int **)param_1;
  DAT_000454ac = this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (DAT_000454b0 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*DAT_000454b0 + -0xc) + (int)DAT_000454b0));
  }
  DAT_000454b0 = piVar1;
  return 0;
}
