// 功能：构造 CResourceArbiter 对象。
// 名称：CResourceArbiter
// 地址：0x23c48
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023cca) */
/* resourcemanager::CResourceArbiter::CResourceArbiter(resourcemanager::MetaData&,
   std::shared_ptr<resourcemanager::ResourceArbitrationProgram>&,
   android::sp<resourcemanager::Transmitter>&) */

CResourceArbiter * __thiscall
resourcemanager::CResourceArbiter::CResourceArbiter
          (CResourceArbiter *this,MetaData *param_1,shared_ptr *param_2,sp *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 8) = uVar2;
  this[0xc] = (CResourceArbiter)0x0;
  *(undefined ***)this = &PTR__CResourceArbiter_00038800;
  *(undefined ***)(this + 0x14) = &PTR__CResourceArbiter_00038868;
  uVar2 = *(undefined4 *)param_2;
  iVar3 = *(int *)(param_2 + 4);
  *(undefined ***)(this + 0x10) = &PTR__CResourceArbiter_00038840;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(int *)(this + 0x1c) = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar4 = *(int **)param_3;
  *(int **)(this + 0x20) = piVar4;
  if (piVar4 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (CResourceArbiter)0x0;
  *(CResourceArbiter **)(this + 0x24) = this + 0x2c;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x3c),(pthread_mutexattr_t *)0x0);
  std::__cxx11::string::operator=((string *)(this + 0x24),"UnknownArbiter");
  return this;
}
