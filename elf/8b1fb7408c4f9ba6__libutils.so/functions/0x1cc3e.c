// 功能：实现 append：设置、写入或发送数据；调用 android::String16::append、FUN_0001c9ee、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，返回处理结果。
// 名称：append
// 地址：0x1cc3e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::append(android::String16 const&) */

undefined4 __thiscall android::String16::append(String16 *this,String16 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  String16 *pSVar4;
  SharedBuffer *extraout_r3;
  SharedBuffer *this_00;
  undefined8 uVar5;

  uVar5 = FUN_0001c9ee(*(undefined4 *)this);
  pSVar4 = (String16 *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    setTo(this,pSVar4);
  }
  else {
    iVar2 = FUN_0001c9ee(*(undefined4 *)pSVar4);
    if (iVar2 != 0) {
      this_00 = extraout_r3;
      if (extraout_r3 != (SharedBuffer *)0x0) {
        this_00 = extraout_r3 + -0x10;
      }
      iVar3 = SharedBuffer::editResize(this_00,(iVar1 + 1 + iVar2) * 2);
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      memcpy((void *)(iVar3 + 0x10 + iVar1 * 2),*(void **)param_1,(iVar2 + 1) * 2);
      *(int *)this = iVar3 + 0x10;
    }
  }
  return 0;
}
