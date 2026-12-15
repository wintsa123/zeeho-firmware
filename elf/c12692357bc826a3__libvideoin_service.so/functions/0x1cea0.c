// 功能：构造 VideoIn 对象。
// 名称：VideoIn
// 地址：0x1cea0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cd04) */
/* WARNING: Removing unreachable block (ram,0x0001ccc0) */
/* WARNING: Removing unreachable block (ram,0x0001ccfa) */
/* WARNING: Removing unreachable block (ram,0x0001cd12) */
/* videoin::VideoIn::VideoIn() */

VideoIn * __thiscall videoin::VideoIn::VideoIn(VideoIn *this)

{
  CallbackManager *pCVar1;
  int *in_r1;
  int iVar2;
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  uint uStack_1c;

  BnVideoIn::BnVideoIn((BnVideoIn *)this);
  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  pCVar1 = operator_new(0x5c);
  CallbackManager::CallbackManager(pCVar1,0);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 1;
  *(CallbackManager **)(this + 0x10) = pCVar1;
  *(undefined2 *)(this + 0x1c) = 0;
  auStack_34[0] = 0x6000;
  uStack_30 = 0;
  iVar2 = IPC_FunctionCall(0xf,auStack_34);
  if (iVar2 != 0) {
    __android_log_print(6,"VideoInImpl","[%s %d] ERROR, IPC fail\n",&DAT_0001dbff,0xbc);
  }
  auStack_28[0] = 0x1000;
  uStack_24 = 0;
  uStack_1c = 0xffffffff;
  iVar2 = IPC_FunctionCall(0xf,auStack_28,0x10);
  if (iVar2 != 0) {
    __android_log_print(6,"VideoInImpl","[%s %d] ERROR, IPC fail\n",&DAT_0001dbff,200);
  }
  if (uStack_1c < 2) {
    DAT_00031218 = (byte)uStack_1c & 1;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    if (DAT_0003121c != (VideoIn *)0x0) {
      android::RefBase::decStrong(DAT_0003121c + *(int *)(*(int *)DAT_0003121c + -0xc));
    }
    DAT_0003121c = this;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] FATAL! Illegal returned reverse status value = %d",
                        &DAT_0001dbff,0xd2,uStack_1c);
  }
  return this;
}
