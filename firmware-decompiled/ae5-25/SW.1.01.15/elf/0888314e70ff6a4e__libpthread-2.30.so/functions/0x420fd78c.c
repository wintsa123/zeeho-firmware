// 功能：实现 _pthread_cleanup_push_defer：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fd7d6，根据条件分支处理，包含循环遍历。
// 名称：_pthread_cleanup_push_defer
// 地址：0x420fd78c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _pthread_cleanup_push_defer(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = puVar3[-0x10f];
  uVar5 = puVar3[-0x111];
  param_1[1] = param_3;
  bVar6 = (int)(uVar2 << 0x1e) < 0;
  puVar4 = puVar3;
  if (bVar6) {
    puVar4 = puVar3 + -0x10f;
  }
  *param_1 = param_2;
  uVar1 = uVar2 << 0x1e;
  if (bVar6) {
    uVar1 = uVar2;
  }
  param_1[3] = uVar5;
  if (bVar6) {
    do {
      do {
        ExclusiveAccess(puVar4);
        uVar2 = *puVar4;
        if (uVar2 != uVar1) goto LAB_420fd7d6;
        bVar6 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar6);
      *puVar4 = uVar1 & 0xfffffffd;
      DataMemoryBarrier(0x1b);
LAB_420fd7d6:
      if (uVar1 == uVar2) break;
      uVar1 = uVar2;
    } while( true );
  }
  param_1[2] = (uVar2 & 3) >> 1;
  puVar3[-0x111] = (uint)param_1;
  return;
}
