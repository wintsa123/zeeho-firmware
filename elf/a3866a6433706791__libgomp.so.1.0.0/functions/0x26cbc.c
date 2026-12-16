// 功能：实现 omp_capture_affinity_：处理相关业务逻辑；调用 pthread_self、coprocessor_movefromRt、FUN_0002e7c8、memcpy、FUN_00019d80，操作全局量 DAT_00042234，根据条件分支处理，读写参数对象字段。
// 名称：omp_capture_affinity_
// 地址：0x26cbc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint omp_capture_affinity_(int param_1,void *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  pthread_t pVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_118 [260];

  uVar1 = DAT_00042234;
  if (param_4 == 0) {
    pVar2 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = FUN_0002e7c8(param_1,param_3,uVar1,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  }
  else if (param_4 < 0x100) {
    memcpy(auStack_118,param_2,param_4);
    auStack_118[param_4] = 0;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pVar2 = pthread_self();
    uVar3 = FUN_0002e7c8(param_1,param_3,auStack_118,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  }
  else {
    __dest = (void *)FUN_00019d80(param_4 + 1);
    memcpy(__dest,param_2,param_4);
    *(undefined1 *)((int)__dest + param_4) = 0;
    pVar2 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = FUN_0002e7c8(param_1,param_3,__dest,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
    if (__dest != (void *)0x0) {
      free(__dest);
    }
  }
  if (uVar3 < param_3) {
    memset((void *)(param_1 + uVar3),0x20,param_3 - uVar3);
    return uVar3;
  }
  return uVar3;
}
