// 功能：实现 sitesurvey_set_offch_state：设置、写入或发送数据；调用 mutex_lock_interruptible、mutex_unlock，按多分支选择处理路径，读写参数对象字段。
// 名称：sitesurvey_set_offch_state
// 地址：0x394d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sitesurvey_set_offch_state(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  mutex_lock_interruptible(iVar1 + 0xa58);
  switch(param_2) {
  case 0:
  case 6:
    *(undefined1 *)(iVar1 + 0xa64) = 0;
    break;
  case 1:
  case 7:
    *(undefined1 *)(iVar1 + 0xa64) = 1;
    break;
  case 3:
  case 8:
    *(undefined1 *)(iVar1 + 0xa64) = 2;
    break;
  case 5:
  case 0xc:
    *(undefined1 *)(iVar1 + 0xa64) = 3;
  }
  mutex_unlock(iVar1 + 0xa58);
  return;
}
