// 功能：实现 rtw_txpwr_lmt_list_free：清理、释放相关资源或注销对象；调用 mutex_lock_interruptible、rtw_end_of_queue_search、strlen、dbg_rtw_vmfree、mutex_unlock，使用字符串 "rtw_txpwr_lmt_list_free"，包含循环遍历，读写参数对象字段。
// 名称：rtw_txpwr_lmt_list_free
// 地址：0x47da2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_txpwr_lmt_list_free(int param_1)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  mutex_lock_interruptible(param_1 + 0x424);
  piVar4 = *(int **)(param_1 + 0x43c);
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x43c,piVar4), iVar1 == 0) {
    piVar5 = (int *)*piVar4;
    piVar3 = (int *)piVar4[1];
    piVar5[1] = (int)piVar3;
    *piVar3 = (int)piVar5;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    sVar2 = strlen((char *)(piVar4 + 0x2be));
    dbg_rtw_vmfree(piVar4,sVar2 + 0xaf9,0,"rtw_txpwr_lmt_list_free",0x900);
    piVar4 = piVar5;
  }
  *(undefined1 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  mutex_unlock(param_1 + 0x424);
  return;
}
