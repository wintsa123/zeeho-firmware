// 功能：实现 append：设置、写入或发送数据；调用 android::String8::append、FUN_0001c214、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，返回处理结果。
// 名称：append
// 地址：0x1c4cc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::append(android::String8 const&) */

undefined4 android::String8::append(String8 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 in_r1;
  String8 *pSVar5;
  SharedBuffer *extraout_r2;
  SharedBuffer *this;
  undefined4 in_r2;
  String8 *this_00;
  int *extraout_r3;
  undefined8 uVar6;

  uVar6 = FUN_0001c214(*(undefined4 *)param_1,in_r1,in_r2,param_1);
  pSVar5 = (String8 *)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    setTo(this_00,pSVar5);
  }
  else {
    uVar6 = FUN_0001c214(*(undefined4 *)pSVar5);
    __n = (size_t)uVar6;
    if (__n != 0) {
      iVar1 = FUN_0001c214(*extraout_r3);
      this = extraout_r2;
      if (extraout_r2 != (SharedBuffer *)0x0) {
        this = extraout_r2 + -0x10;
      }
      iVar2 = SharedBuffer::editResize(this,__n + 1 + iVar1);
      if (iVar2 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        *extraout_r3 = iVar2 + 0x10;
        pvVar3 = memcpy((void *)(iVar2 + 0x10 + iVar1),(void *)((ulonglong)uVar6 >> 0x20),__n);
        uVar4 = 0;
        *(undefined1 *)((int)pvVar3 + __n) = 0;
      }
      return uVar4;
    }
  }
  return 0;
}
