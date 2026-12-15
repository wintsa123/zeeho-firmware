// 功能：实现 append：设置、写入或发送数据；调用 android::String8::append、FUN_0001c214、FUN_0001c17c、SharedBuffer::release、FUN_0001c160，根据条件分支处理，返回处理结果。
// 名称：append
// 地址：0x1c4fa
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::append(char const*, unsigned int) */

undefined4 android::String8::append(char *param_1,uint param_2)

{
  int iVar1;
  SharedBuffer *pSVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  SharedBuffer *extraout_r2;
  undefined4 in_r2;
  size_t __n;
  int *extraout_r3;
  undefined8 uVar6;

  uVar6 = FUN_0001c214(*(undefined4 *)param_1,param_2,in_r2,param_1);
  pvVar5 = (void *)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    iVar1 = FUN_0001c17c(pvVar5,__n);
    pSVar2 = (SharedBuffer *)*extraout_r3;
    if (pSVar2 != (SharedBuffer *)0x0) {
      pSVar2 = pSVar2 + -0x10;
    }
    SharedBuffer::release(pSVar2,0);
    *extraout_r3 = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0001c160();
      *extraout_r3 = iVar1;
      uVar3 = 0xfffffff4;
    }
    else {
      uVar3 = 0;
    }
    return uVar3;
  }
  if (__n == 0) {
    return 0;
  }
  iVar1 = FUN_0001c214(*extraout_r3);
  pSVar2 = extraout_r2;
  if (extraout_r2 != (SharedBuffer *)0x0) {
    pSVar2 = extraout_r2 + -0x10;
  }
  iVar4 = SharedBuffer::editResize(pSVar2,__n + 1 + iVar1);
  if (iVar4 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *extraout_r3 = iVar4 + 0x10;
    pvVar5 = memcpy((void *)(iVar4 + 0x10 + iVar1),pvVar5,__n);
    uVar3 = 0;
    *(undefined1 *)((int)pvVar5 + __n) = 0;
  }
  return uVar3;
}
