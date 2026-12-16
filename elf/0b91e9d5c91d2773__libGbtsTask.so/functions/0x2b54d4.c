// 功能：实现 CsrMblkCoalesceToPmalloc：处理相关业务逻辑；调用 CsrMblkGetLength、CsrPmemAlloc、CsrMblkIterateRegion、CsrMblkDataCreate、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkCoalesceToPmalloc
// 地址：0x2b54d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkCoalesceToPmalloc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_24;
  undefined2 local_22;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar1 = CsrMblkGetLength(*param_1);
  local_22 = 0;
  local_24 = (undefined2)uVar1;
  local_20 = CsrPmemAlloc();
  uVar3 = 0;
  if (local_20 != 0) {
    CsrMblkIterateRegion(*param_1,0,local_24,0x2b4da5,&local_24);
    iVar2 = CsrMblkDataCreate(local_20,uVar1,1);
    if (iVar2 == 0) {
      CsrPmemFree(local_20);
      uVar3 = 0;
    }
    else {
      CsrMblkDestroy(*param_1);
      uVar3 = 1;
      *param_1 = iVar2;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
