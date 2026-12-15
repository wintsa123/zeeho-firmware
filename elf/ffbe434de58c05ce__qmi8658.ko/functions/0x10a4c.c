// 功能：显示 dumpallreg_value。
// 名称：show_dumpallreg_value
// 地址：0x10a4c
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void show_dumpallreg_value(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_28a;
  undefined1 auStack_288 [24];
  char acStack_270 [600];

  uVar2 = 0;
  local_28a = 0;
  printk("qmi8658%s\n","show_dumpallreg_value");
  do {
    local_28a = CONCAT11(local_28a._1_1_,(char)uVar2);
    iVar1 = qmi8658_read_reg(uVar2 & 0xff,(int)&local_28a + 1,1);
    if (iVar1 < 0) {
      printk("qmi8658%s L%d qma6981 dump registers 0x%02x failed !\n","show_dumpallreg_value",0x357,
             uVar2);
    }
    uVar3 = (uint)local_28a._1_1_;
    iVar1 = scnprintf(auStack_288,0x18,"0x%2x=0x%2x\n",(undefined1)local_28a,uVar3);
    iVar1 = uVar2 * iVar1;
    uVar2 = uVar2 + 1;
    snprintf(acStack_270 + iVar1,600 - iVar1,"%s",auStack_288);
  } while (uVar2 != 0x33);
  scnprintf(param_3,600,&_LC24,acStack_270,uVar3);
  return;
}
