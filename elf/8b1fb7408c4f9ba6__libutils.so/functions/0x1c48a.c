// 功能：实现 real_append：设置、写入或发送数据；调用 android::String8::real_append、FUN_0001c214、SharedBuffer::editResize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：real_append
// 地址：0x1c48a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::real_append(char const*, unsigned int) */

undefined4 __thiscall android::String8::real_append(String8 *this,char *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  SharedBuffer *extraout_r2;
  SharedBuffer *this_00;

  iVar1 = FUN_0001c214(*(undefined4 *)this);
  this_00 = extraout_r2;
  if (extraout_r2 != (SharedBuffer *)0x0) {
    this_00 = extraout_r2 + -0x10;
  }
  iVar2 = SharedBuffer::editResize(this_00,param_2 + 1 + iVar1);
  if (iVar2 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    *(int *)this = iVar2 + 0x10;
    pvVar3 = memcpy((void *)(iVar2 + 0x10 + iVar1),param_1,param_2);
    uVar4 = 0;
    *(undefined1 *)((int)pvVar3 + param_2) = 0;
  }
  return uVar4;
}
