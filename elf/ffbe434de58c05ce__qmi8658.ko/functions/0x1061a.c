// 功能：实现 qmi8658_unlocked_ioctl：处理相关业务逻辑；调用 printk、CARRY4，使用字符串 "qmi8658%s L%d %s: cmd %x "，根据条件分支处理，读写参数对象字段。
// 名称：qmi8658_unlocked_ioctl
// 地址：0x1061a
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_unlocked_ioctl(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_18 [3];

  local_18[0] = param_2;
  printk("qmi8658%s L%d %s: cmd %x\n","qmi8658_unlocked_ioctl",0x4a2);
  if (((int)param_2 < 0) || ((int)(param_2 << 1) < 0)) {
    uVar3 = (param_2 & 0x3fffffff) >> 0x10;
    uVar2 = *(uint *)(((uint)local_18 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      printk("qmi8658%s L%d %s: access isn\'t ok!\n","qmi8658_unlocked_ioctl",0x4aa);
      return 0xfffffff2;
    }
  }
  if (*(int *)(_LANCHOR1 + 4) == 0) {
    printk("qmi8658%s L%d %s: i2c client isn\'t exist!\n","qmi8658_unlocked_ioctl",0x4b0);
    uVar1 = 0xfffffff2;
  }
  else {
    printk("qmi8658%s L%d %s: can\'t recognize the cmd!\n","qmi8658_unlocked_ioctl",0x4b7);
    uVar1 = 0;
  }
  return uVar1;
}
