// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、qmi8658_read_reg、qmi8658_write_reg，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010702
// 地址：0x10702
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00010702(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_12;
  char local_11 [5];

  printk("qmi8658%s\n","qmi8658_read_chip_id");
  *(undefined2 *)(param_1 + 2) = 0x6b;
  iVar1 = qmi8658_read_reg(0,&local_12,1);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d qmi8658_read_chip_id OK chip_id=0x%x ","qmi8658_read_chip_id",0xba,
           local_12);
    *_LANCHOR1 = local_12;
  }
  else {
    printk("qmi8658%s L%d qmi8658_read_chip_id error!","qmi8658_read_chip_id",0xb6);
  }
  iVar1 = qmi8658_read_reg(1,local_11);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d qmi8658_read_revision_id OK revision_id=0x%x ","qmi8658_read_chip_id",0xc5
           ,local_11[0]);
    _LANCHOR1[1] = local_11[0];
  }
  else {
    printk("qmi8658%s L%d qmi8658_read_revision_id error!","qmi8658_read_chip_id",0xc1);
  }
  if (*_LANCHOR1 == '\x05') {
    qmi8658_write_reg(2,0x60);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
