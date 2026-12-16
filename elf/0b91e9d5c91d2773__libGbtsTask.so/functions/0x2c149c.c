// 功能：实现 goc_queue_init：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "queue_init error queue is full"，并访问全局量 DAT_00486544，根据条件分支处理。
// 名称：goc_queue_init
// 地址：0x2c149c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_queue_init(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  if (0x31 < DAT_00486544) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"queue_init error queue is full");
    }
    iVar3 = -1;
    goto LAB_002c14d8;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486430);
  iVar3 = DAT_00486544;
  if (DAT_00486544 < 1) {
LAB_002c1528:
    puVar1 = &DAT_00486478 + DAT_00486544;
    DAT_00486544 = DAT_00486544 + 1;
    *puVar1 = param_1;
  }
  else {
    piVar4 = (int *)0x486474;
    iVar5 = 0;
    iVar6 = -1;
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 == 0) {
        iVar6 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != DAT_00486544);
    if (iVar6 == -1) goto LAB_002c1528;
    (&DAT_00486478)[iVar6] = param_1;
    iVar3 = iVar6;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486430);
LAB_002c14d8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
