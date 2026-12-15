// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、cancel_delayed_work_sync、__msecs_to_jiffies、queue_delayed_work_on、qmi8658_enable_sensors，使用字符串 "qmi8658%s L%d %s: type:%d--enable :%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f9e
// 地址：0x10f9e
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00010f9e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  printk("qmi8658%s L%d %s: type:%d--enable :%d\n","qmi8658_set_enable",0x2f6,"qmi8658_set_enable",
         param_1,param_2);
  iVar1 = _LANCHOR1;
  if (param_1 == 1) {
    iVar2 = _LANCHOR1 + 0x154;
    *(int *)(_LANCHOR1 + 0xc) = param_2;
    if (param_2 == 0) {
      cancel_delayed_work_sync(iVar2);
    }
    else {
      iVar1 = __msecs_to_jiffies(*(undefined4 *)(iVar1 + 0x10));
      queue_delayed_work_on(1,system_wq,iVar2,iVar1 + 1);
    }
  }
  else if (param_1 == 2) {
    iVar2 = _LANCHOR1 + 0x184;
    *(int *)(_LANCHOR1 + 0x14) = param_2;
    if (param_2 == 0) {
      cancel_delayed_work_sync(iVar2);
    }
    else {
      iVar1 = __msecs_to_jiffies(*(undefined4 *)(iVar1 + 0x18));
      queue_delayed_work_on(1,system_wq,iVar2,iVar1 + 1);
    }
  }
  iVar1 = *(int *)(_LANCHOR1 + 0x14);
  if (*(int *)(_LANCHOR1 + 0xc) == 0) {
    qmi8658_enable_sensors(1);
  }
  else {
    FUN_00010f1e(*(undefined4 *)(_LANCHOR1 + 0x23c),*(undefined4 *)(_LANCHOR1 + 0x240));
    qmi8658_enable_sensors(1);
  }
  if (iVar1 == 0) {
    qmi8658_enable_sensors(2,0);
  }
  else {
    FUN_00010e6c(*(undefined4 *)(_LANCHOR1 + 0x24c),*(undefined4 *)(_LANCHOR1 + 0x250));
    qmi8658_enable_sensors(2,1);
  }
  return 0;
}
