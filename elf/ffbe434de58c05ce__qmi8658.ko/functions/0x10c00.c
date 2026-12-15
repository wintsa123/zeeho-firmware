// 功能：实现 acc_work_func：处理相关业务逻辑；调用 printk、qmi8658_read_accel_xyz、input_event、d、__msecs_to_jiffies，使用字符串 "qmi8658%s "，并访问全局量 LAB_00010c40，根据条件分支处理。
// 名称：acc_work_func
// 地址：0x10c00
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void acc_work_func(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = 4;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  printk("qmi8658%s\n","acc_work_func");
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      local_24 = *(undefined4 *)(_LANCHOR1 + 0x1c);
      local_20 = *(undefined4 *)(_LANCHOR1 + 0x20);
      local_1c = *(undefined4 *)(_LANCHOR1 + 0x24);
      printk("qmi8658%s L%d acc_work_func read data fail\n","acc_work_func",0x25f);
      goto LAB_00010c40;
    }
    iVar2 = qmi8658_read_accel_xyz(&local_24);
    iVar1 = _LANCHOR1;
  } while (iVar2 != 0);
  *(undefined4 *)(_LANCHOR1 + 0x24) = local_1c;
  *(undefined4 *)(iVar1 + 0x1c) = local_24;
  *(undefined4 *)(iVar1 + 0x20) = local_20;
LAB_00010c40:
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,0,local_24);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,1,local_20);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,2,local_1c);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,6);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),0,0);
  printk("qmi8658%s L%d %s: [%d(0x%x) %d(0x%x) %d(0x%x) ]\n","acc_work_func",0x26d,"acc_work_func",
         local_24,local_24,local_20,local_20,local_1c,local_1c);
  iVar4 = _LANCHOR1;
  uVar3 = __msecs_to_jiffies(*(undefined4 *)(_LANCHOR1 + 0x10));
  queue_delayed_work_on(1,system_wq,iVar4 + 0x154,uVar3);
  return;
}
