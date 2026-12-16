// 功能：实现 timer_delete：清理、释放相关资源或注销对象；调用 FUN_42203790、coprocessor_movefromRt、pthread_mutex_lock、pthread_mutex_unlock、free，操作全局量 DAT_42215224、DAT_42215244，根据条件分支处理，包含循环遍历。
// 名称：timer_delete
// 地址：0x42202f1c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int timer_delete(timer_t __timerid)

{
  uint uVar1;
  int *piVar2;
  timer_t pvVar3;
  timer_t pvVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (0xfffff000 < uVar1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar2 = -uVar1;
    return -1;
  }
  if (uVar1 != 0) {
    return -1;
  }
  if (*(int *)__timerid == 2) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
    pvVar4 = DAT_42215244;
    if (DAT_42215244 == __timerid) {
      DAT_42215244 = *(timer_t *)((int)__timerid + 0x34);
    }
    else {
      do {
        pvVar3 = pvVar4;
        pvVar4 = *(timer_t *)((int)pvVar3 + 0x34);
        if (pvVar4 == (timer_t)0x0) goto LAB_42202f68;
      } while (pvVar4 != __timerid);
      *(undefined4 *)((int)pvVar3 + 0x34) = *(undefined4 *)((int)__timerid + 0x34);
    }
LAB_42202f68:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
  }
  free(__timerid);
  return 0;
}
