// 功能：实现 omp_display_affinity_：处理相关业务逻辑；调用 pthread_self、coprocessor_movefromRt、FUN_0002e7c8、FUN_0002e564、FUN_00019d80，操作全局量 DAT_00042234、LAB_00026c56，根据条件分支处理，读写参数对象字段。
// 名称：omp_display_affinity_
// 地址：0x26b48
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_display_affinity_(void *param_1,uint param_2)

{
  pthread_t pVar1;
  uint uVar2;
  void *__ptr;
  undefined1 *__dest;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];

  if (param_2 == 0) {
    pVar1 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = FUN_0002e7c8(auStack_228,0x200,DAT_00042234,pVar1,iVar4 + 8,
                         *(undefined4 *)(iVar4 + 0x38));
    if (uVar2 < 0x200) {
      auStack_228[uVar2] = 10;
      FUN_0002e564(auStack_228,uVar2 + 1);
      return;
    }
    iVar5 = uVar2 + 1;
    __ptr = (void *)FUN_00019d80(iVar5);
    __dest = (undefined1 *)0x0;
    bVar6 = false;
    puVar3 = DAT_00042234;
  }
  else {
    __dest = auStack_328;
    if (param_2 < 0x100) {
      bVar6 = false;
    }
    else {
      __dest = (undefined1 *)FUN_00019d80(param_2 + 1);
      bVar6 = __dest != (undefined1 *)0x0;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    memcpy(__dest,param_1,param_2);
    __dest[param_2] = 0;
    pVar1 = pthread_self();
    uVar2 = FUN_0002e7c8(auStack_228,0x200,__dest,pVar1,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
    if (uVar2 < 0x200) {
      auStack_228[uVar2] = 10;
      FUN_0002e564(auStack_228,uVar2 + 1);
      goto LAB_00026c56;
    }
    iVar5 = uVar2 + 1;
    __ptr = (void *)FUN_00019d80(iVar5);
    puVar3 = __dest;
  }
  FUN_0002e7c8(auStack_228,0x200,puVar3,pVar1,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  *(undefined1 *)((int)__ptr + uVar2) = 10;
  FUN_0002e564(__ptr,iVar5);
  free(__ptr);
LAB_00026c56:
  if (bVar6) {
    free(__dest);
  }
  return;
}
