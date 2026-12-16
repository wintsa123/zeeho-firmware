// 功能：ECVariant::Content<ECGpsSatelliteStatus>::clone 克隆函数，深拷贝 GPS 卫星状态对象的多组内部数据。
// 名称：clone
// 地址：0x5aa98
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::clone
          (Content<ECSDKFrameWork::ECGpsSatelliteStatus> *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t __n;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;

  puVar1 = operator_new(0x48);
  pvVar3 = *(void **)(this + 0xc);
  pvVar4 = *(void **)(this + 0x10);
  uVar8 = *(undefined4 *)(this + 4);
  uVar5 = *(undefined4 *)(this + 8);
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = &PTR__Content_000a212c;
  uVar6 = (int)pvVar4 - (int)pvVar3;
  puVar1[1] = uVar8;
  puVar1[2] = uVar5;
  if ((int)uVar6 >> 2 == 0) {
    pvVar2 = (void *)0x0;
    uVar9 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar6);
    pvVar3 = *(void **)(this + 0xc);
    pvVar4 = *(void **)(this + 0x10);
    uVar9 = (int)pvVar4 - (int)pvVar3;
  }
  puVar1[3] = pvVar2;
  puVar1[4] = pvVar2;
  puVar1[5] = uVar6 + (int)pvVar2;
  if (pvVar4 != pvVar3) {
    pvVar2 = memmove(pvVar2,pvVar3,uVar9);
  }
  pvVar3 = *(void **)(this + 0x18);
  pvVar4 = *(void **)(this + 0x1c);
  puVar1[4] = (int)pvVar2 + uVar9;
  puVar1[6] = 0;
  uVar6 = (int)pvVar4 - (int)pvVar3;
  puVar1[7] = 0;
  puVar1[8] = 0;
  if ((int)uVar6 >> 2 == 0) {
    pvVar2 = (void *)0x0;
    uVar9 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar6);
    pvVar3 = *(void **)(this + 0x18);
    pvVar4 = *(void **)(this + 0x1c);
    uVar9 = (int)pvVar4 - (int)pvVar3;
  }
  puVar1[6] = pvVar2;
  puVar1[7] = pvVar2;
  puVar1[8] = uVar6 + (int)pvVar2;
  if (pvVar4 != pvVar3) {
    pvVar2 = memmove(pvVar2,pvVar3,uVar9);
  }
  pvVar4 = *(void **)(this + 0x24);
  iVar7 = *(int *)(this + 0x28);
  puVar1[7] = (int)pvVar2 + uVar9;
  puVar1[9] = 0;
  uVar6 = iVar7 - (int)pvVar4;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  pvVar3 = (void *)0x0;
  __n = 0;
  if (uVar6 != 0) {
    pvVar3 = operator_new(uVar6);
    pvVar4 = *(void **)(this + 0x24);
    __n = *(int *)(this + 0x28) - (int)pvVar4;
  }
  puVar1[9] = pvVar3;
  puVar1[10] = pvVar3;
  puVar1[0xb] = uVar6 + (int)pvVar3;
  if (__n != 0) {
    pvVar3 = memmove(pvVar3,pvVar4,__n);
  }
  pvVar4 = *(void **)(this + 0x30);
  pvVar2 = *(void **)(this + 0x34);
  puVar1[10] = (int)pvVar3 + __n;
  puVar1[0xc] = 0;
  uVar6 = (int)pvVar2 - (int)pvVar4;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    uVar9 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    pvVar4 = *(void **)(this + 0x30);
    pvVar2 = *(void **)(this + 0x34);
    uVar9 = (int)pvVar2 - (int)pvVar4;
  }
  puVar1[0xc] = pvVar3;
  puVar1[0xd] = pvVar3;
  puVar1[0xe] = uVar6 + (int)pvVar3;
  if (pvVar2 != pvVar4) {
    pvVar3 = memmove(pvVar3,pvVar4,uVar9);
  }
  pvVar4 = *(void **)(this + 0x3c);
  pvVar2 = *(void **)(this + 0x40);
  puVar1[0xd] = (int)pvVar3 + uVar9;
  puVar1[0xf] = 0;
  uVar6 = (int)pvVar2 - (int)pvVar4;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    uVar9 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    pvVar4 = *(void **)(this + 0x3c);
    pvVar2 = *(void **)(this + 0x40);
    uVar9 = (int)pvVar2 - (int)pvVar4;
  }
  puVar1[0xf] = pvVar3;
  puVar1[0x10] = pvVar3;
  puVar1[0x11] = uVar6 + (int)pvVar3;
  if (pvVar2 != pvVar4) {
    pvVar3 = memmove(pvVar3,pvVar4,uVar9);
  }
  puVar1[0x10] = (int)pvVar3 + uVar9;
  return puVar1;
}
