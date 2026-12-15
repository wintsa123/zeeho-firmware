// 功能：实现 qmi8658_acc_calibrate：处理相关业务逻辑；调用 msleep、FUN_0001007c、printk、__memzero、snprintf，使用字符串 "get_acceleration_data failed "，按多分支选择处理路径，包含循环遍历。
// 名称：qmi8658_acc_calibrate
// 地址：0x10288
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

int qmi8658_acc_calibrate(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_26;
  short local_22;

  iVar2 = 0;
  iVar3 = 0;
  iVar5 = 0;
  local_26 = 0;
  local_22 = 0;
  iVar4 = 0;
  do {
    msleep(100);
    iVar1 = FUN_0001007c(&local_26);
    if (iVar1 < 0) {
      printk("get_acceleration_data failed\n");
      printk("qmi8658%s L%d qmi8658_acc_calibrate fail!\n","qmi8658_acc_calibrate",0x535);
      return iVar1;
    }
    iVar1 = iVar4 + 1;
    if (4 < iVar4) {
      iVar5 = iVar5 + (short)local_26;
      iVar3 = iVar3 + local_26._2_2_;
      iVar2 = iVar2 + local_22;
    }
    iVar4 = iVar1;
  } while (iVar1 != 0xf);
  iVar5 = iVar5 / 10;
  iVar4 = iVar3 / 10;
  switch(param_2) {
  case 0:
    iVar4 = param_2;
    break;
  case 1:
    param_2 = 0;
    iVar5 = 0;
    break;
  case 2:
    iVar5 = 0;
    param_2 = iVar2 / 10 - (int)*(short *)(_LANCHOR1 + 0x238);
    iVar4 = 0;
    break;
  case 3:
    param_2 = iVar2 / 10 - (int)*(short *)(_LANCHOR1 + 0x238);
    break;
  default:
    param_2 = 0;
    printk("qmi8658%s L%d can not calibrate accel\n","qmi8658_acc_calibrate",0x54e);
    iVar5 = 0;
    iVar4 = 0;
  }
  __memzero(_LANCHOR1 + 0x1c0,99);
  snprintf((char *)(_LANCHOR1 + 0x1c0),99,"%d,%d,%d",iVar5,iVar4,param_2);
  iVar2 = _LANCHOR1;
  if (param_3 == 0) {
    return 0;
  }
  *(int *)(_LANCHOR1 + 0x224) = iVar5;
  *(int *)(iVar2 + 0x228) = iVar4;
  *(int *)(iVar2 + 0x22c) = param_2;
  *(undefined1 *)(iVar2 + 0x230) = 1;
  return 0;
}
