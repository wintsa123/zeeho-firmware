// 功能：构造 MediaItemImpl 对象。
// 名称：MediaItemImpl
// 地址：0x19e78
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::MediaItemImpl(char**) */

MediaItemImpl * __thiscall
media_library::MediaItemImpl::MediaItemImpl(MediaItemImpl *this,char **param_1)

{
  int iVar1;
  ulonglong uVar2;

  *(undefined ***)this = &PTR__MediaItemImpl_0002ed08;
  *(undefined4 *)(this + 8) = 0xbefffff;
  uVar2 = strtoull(*param_1,(char **)0x0,0);
  *(ulonglong *)(this + 0x10) = uVar2;
  strncpy((char *)(this + 0x18),param_1[1],0x100);
  iVar1 = atoi(param_1[2]);
  *(int *)(this + 0x118) = iVar1;
  iVar1 = atoi(param_1[3]);
  *(int *)(this + 0x11c) = iVar1;
  iVar1 = atoi(param_1[4]);
  *(int *)(this + 0x120) = iVar1;
  uVar2 = strtoull(param_1[5],(char **)0x0,0);
  *(ulonglong *)(this + 0x128) = uVar2;
  strncpy((char *)(this + 0x130),param_1[6],0x100);
  iVar1 = atoi(param_1[7]);
  *(int *)(this + 0x230) = iVar1;
  iVar1 = atoi(param_1[8]);
  *(int *)(this + 0x234) = iVar1;
  iVar1 = atoi(param_1[9]);
  *(int *)(this + 0x238) = iVar1;
  iVar1 = atoi(param_1[10]);
  *(int *)(this + 0x23c) = iVar1;
  uVar2 = strtoull(param_1[0xb],(char **)0x0,0);
  *(ulonglong *)(this + 0x240) = uVar2;
  strncpy((char *)(this + 0x248),param_1[0xc],0x100);
  uVar2 = strtoull(param_1[0xd],(char **)0x0,0);
  *(ulonglong *)(this + 0x348) = uVar2;
  strncpy((char *)(this + 0x350),param_1[0xe],0x100);
  uVar2 = strtoull(param_1[0xf],(char **)0x0,0);
  *(ulonglong *)(this + 0x450) = uVar2;
  strncpy((char *)(this + 0x458),param_1[0x10],0x100);
  uVar2 = strtoull(param_1[0x11],(char **)0x0,0);
  *(ulonglong *)(this + 0x558) = uVar2;
  strncpy((char *)(this + 0x560),param_1[0x12],0x100);
  iVar1 = atoi(param_1[0x13]);
  *(int *)(this + 0x660) = iVar1;
  iVar1 = atoi(param_1[0x15]);
  *(int *)(this + 0x664) = iVar1;
  iVar1 = atoi(param_1[0x16]);
  *(int *)(this + 0x668) = iVar1;
  iVar1 = atoi(param_1[0x17]);
  *(int *)(this + 0x66c) = iVar1;
  iVar1 = atoi(param_1[0x18]);
  *(int *)(this + 0x670) = iVar1;
  iVar1 = atoi(param_1[0x19]);
  *(undefined4 *)(this + 0x678) = 0;
  *(int *)(this + 0x674) = iVar1;
  iVar1 = atoi(param_1[0x1b]);
  *(int *)(this + 0x67c) = iVar1;
  return this;
}
