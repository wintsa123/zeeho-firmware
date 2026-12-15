// 功能：实现 async_regd_change_work_hdl：处理相关业务逻辑；调用 mutex_lock_interruptible、rtw_is_list_empty、mutex_unlock、rtw_regd_change_complete_sync、dbg_rtw_mfree，使用字符串 "async_regd_change_work_hdl"，根据条件分支处理，包含循环遍历。
// 名称：async_regd_change_work_hdl
// 地址：0x854a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void async_regd_change_work_hdl(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_1 + -0xc;
  while( true ) {
    mutex_lock_interruptible(iVar4);
    iVar1 = rtw_is_list_empty(param_1 + -0x14);
    if ((iVar1 != 0) || (piVar3 = *(int **)(param_1 + -0x14), piVar3 == (int *)0x0)) break;
    piVar2 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    mutex_unlock(iVar4);
    rtw_regd_change_complete_sync(piVar3[2],piVar3[3],1);
    dbg_rtw_mfree(piVar3,0x10,1,"async_regd_change_work_hdl",0x2a3);
  }
  mutex_unlock(iVar4);
  return;
}
