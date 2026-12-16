// 功能：构造 VolumeMapper 对象。
// 名称：VolumeMapper
// 地址：0x2c334
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::VolumeMapper(int) */

VolumeMapper * __thiscall VolumeMapper::VolumeMapper(VolumeMapper *this,int param_1)

{
  VolumeMapper *pVVar1;
  VolumeMapper *pVVar2;
  VolumeMapper *pVVar3;

  pVVar3 = this + 4;
  *(undefined ***)this = &PTR__VolumeMapper_00042ec8;
  *(VolumeMapper **)(this + 8) = pVVar3;
  *(undefined4 *)(this + 0xc) = 0;
  *(VolumeMapper **)(this + 4) = pVVar3;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x28) = param_1;
  pVVar1 = *(VolumeMapper **)(this + 4);
  while (pVVar1 != pVVar3) {
    pVVar2 = *(VolumeMapper **)pVVar1;
    operator_delete(pVVar1);
    pVVar1 = pVVar2;
  }
  *(VolumeMapper **)(this + 8) = pVVar3;
  *(VolumeMapper **)(this + 4) = pVVar3;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
