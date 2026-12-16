// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x3b490
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::vector<google::protobuf::FileDescriptor const*,
   std::allocator<google::protobuf::FileDescriptor const*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<google::protobuf::FileDescriptor const*,
   std::allocator<google::protobuf::FileDescriptor const*> > const&) */

vector * __thiscall
std::
vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
::operator=(vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
            *this,vector *param_1)

{
  vector *pvVar1;
  void *pvVar2;
  size_t __n;
  void *__src;
  undefined4 in_r3;
  vector *unaff_r4;
  uint unaff_r5;
  size_t unaff_r6;
  int iVar3;
  void *unaff_r7;
  void *unaff_r8;
  void *unaff_r9;
  undefined4 unaff_lr;
  undefined8 uVar4;

  uVar4 = CONCAT44(this,in_r3);
  while( true ) {
    pvVar1 = (vector *)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(void **)((int)register0x00000054 + -8) = unaff_r9;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r8;
    *(void **)((int)register0x00000054 + -0x10) = unaff_r7;
    *(size_t *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r5;
    *(vector **)((int)register0x00000054 + -0x1c) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x20) = (int)uVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    if (param_1 == pvVar1) {
      return pvVar1;
    }
    unaff_r8 = *(void **)pvVar1;
    unaff_r7 = *(void **)param_1;
    unaff_r9 = *(void **)(param_1 + 4);
    unaff_r6 = (int)unaff_r9 - (int)unaff_r7;
    unaff_r5 = (int)unaff_r6 >> 2;
    if (unaff_r5 <= (uint)(*(int *)(pvVar1 + 8) - (int)unaff_r8 >> 2)) {
      pvVar2 = *(void **)(pvVar1 + 4);
      __n = (int)pvVar2 - (int)unaff_r8;
      if ((uint)((int)__n >> 2) < unaff_r5) {
        iVar3 = 0;
        if (__n != 0) {
          memmove(unaff_r8,unaff_r7,__n);
          unaff_r8 = *(void **)pvVar1;
          pvVar2 = *(void **)(pvVar1 + 4);
          unaff_r7 = *(void **)param_1;
          unaff_r9 = *(void **)(param_1 + 4);
          iVar3 = (int)pvVar2 - (int)unaff_r8;
        }
        __src = (void *)(iVar3 + (int)unaff_r7);
        if (__src != unaff_r9) {
          memmove(pvVar2,__src,(int)unaff_r9 - (int)__src);
          iVar3 = unaff_r6 + *(int *)pvVar1;
          goto LAB_0003b538;
        }
      }
      else if (unaff_r7 != unaff_r9) {
        memmove(unaff_r8,unaff_r7,unaff_r6);
        *(size_t *)(pvVar1 + 4) = unaff_r6 + *(int *)pvVar1;
        return pvVar1;
      }
      iVar3 = unaff_r6 + (int)unaff_r8;
      goto LAB_0003b538;
    }
    pvVar2 = (void *)0x0;
    if (unaff_r5 == 0) break;
    if (unaff_r5 < 0x20000000) {
      pvVar2 = operator_new(unaff_r6);
      unaff_r8 = *(void **)pvVar1;
      break;
    }
    unaff_lr = 0x3b553;
    uVar4 = std::__throw_bad_alloc();
    param_1 = *(vector **)((int)uVar4 + 0x1c);
    unaff_r4 = pvVar1;
  }
  if (unaff_r7 != unaff_r9) {
    memcpy(pvVar2,unaff_r7,unaff_r6);
  }
  if (unaff_r8 != (void *)0x0) {
    operator_delete(unaff_r8);
  }
  iVar3 = unaff_r6 + (int)pvVar2;
  *(void **)pvVar1 = pvVar2;
  *(int *)(pvVar1 + 8) = iVar3;
LAB_0003b538:
  *(int *)(pvVar1 + 4) = iVar3;
  return pvVar1;
}
