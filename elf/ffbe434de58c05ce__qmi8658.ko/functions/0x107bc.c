// 功能：实现 qmi8658_setreg：处理相关业务逻辑；调用 printk、sscanf、qmi8658_write_reg，使用字符串 "qmi8658%s L%d store_setreg buf=%s count=%d "，并访问全局量 DAT_0001368a，根据条件分支处理。
// 名称：qmi8658_setreg
// 地址：0x107bc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_setreg(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint local_18;
  uint local_14 [2];

  printk("qmi8658%s L%d store_setreg buf=%s count=%d\n","qmi8658_setreg",0x3d3,param_3,param_4);
  iVar1 = sscanf(param_3,"0x%x 0x%x",&local_18,local_14);
  if (iVar1 == 2) {
    uVar2 = local_14[0];
    printk("qmi8658%s L%d get para OK addr=0x%x value=0x%x\n","qmi8658_setreg",0x3d6,local_18,
           local_14[0]);
    DAT_0001368a = (undefined1)local_18;
    iVar1 = qmi8658_write_reg(local_18 & 0xff,local_14[0] & 0xff);
    if (iVar1 != 0) {
      printk("qmi8658%s L%d write reg 0x%02x fail\n","qmi8658_setreg",0x3dc,local_18,uVar2);
    }
  }
  else {
    printk("qmi8658%s L%d store_reg get para error\n","qmi8658_setreg",0x3e1);
  }
  return param_4;
}
