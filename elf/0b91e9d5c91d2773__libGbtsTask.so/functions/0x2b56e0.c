// 功能：实现 CsrMblkDuplicateCreate：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 DAT_00465bb8，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkDuplicateCreate
// 地址：0x2b56e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDuplicateCreate(int param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x18);
  pvVar3 = memset(pvVar3,0,0x18);
  if (pvVar3 != (void *)0x0) {
    *(undefined1 *)((int)pvVar3 + 0xc) = 1;
    cVar1 = *(char *)(param_1 + 0xc);
    *(undefined **)((int)pvVar3 + 4) = &DAT_00465bb8;
    *(char *)(param_1 + 0xc) = cVar1 + '\x01';
    *(int *)((int)pvVar3 + 0x10) = param_1;
    *(undefined2 *)((int)pvVar3 + 0x14) = param_2;
    *(undefined2 *)((int)pvVar3 + 0xe) = param_3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
