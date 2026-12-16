// 功能：实现 GocAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedTimerSet、ap_is_log_enable、get_log_level，使用字符串 "--------------->pmalloc used:%d count:%zd siz…"，并访问全局量 DAT_004833c8，根据条件分支处理。
// 名称：GocAppInit
// 地址：0xefc34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GocAppInit(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar4 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *param_1 = puVar2;
  *(undefined1 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  bVar5 = iVar4 != __stack_chk_guard;
  *puVar2 = GOC_APP_QUEUE;
  iVar4 = __stack_chk_guard;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedTimerSet(10000000,start_show_mem_status,0);
  iVar1 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar4 = DAT_004833c8 - DAT_004833d8;
  if (((DAT_004833e0 != iVar4) && (DAT_004833e0 = iVar4, iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"--------------->pmalloc used:%d count:%zd size:%zd ",
                        DAT_004833d0,iVar4,DAT_004833cc - DAT_004833dc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
