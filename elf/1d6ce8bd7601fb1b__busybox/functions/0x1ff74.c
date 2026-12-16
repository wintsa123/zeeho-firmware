// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090b98、FUN_0001fbb4、FUN_0001d8e8、FUN_00097a02、FUN_0001fef0，使用字符串 "/etc/inittab"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_0001ff74
// 地址：0x1ff74
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001ff74(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *local_30 [2];
  undefined4 local_28;
  char *local_24;

  iVar1 = FUN_00090b98("/etc/inittab",FUN_000804c4 + 1);
  if (iVar1 == 0) {
    FUN_0001fbb4(1,"/etc/init.d/rcS",&DAT_000a750b);
    FUN_0001fbb4(0x10,&DAT_000a6594,&DAT_000a750b);
    FUN_0001fbb4(0x10,&DAT_000a6594,"/dev/tty2");
    FUN_0001fbb4(0x10,&DAT_000a6594,"/dev/tty3");
    FUN_0001fbb4(0x10,&DAT_000a6594,"/dev/tty4");
    FUN_0001fbb4(0x20,"reboot",&DAT_000a750b);
    FUN_0001fbb4(0x40,"umount -a -r",&DAT_000a750b);
    FUN_0001fbb4(0x40,"swapoff -a",&DAT_000a750b);
    FUN_0001fbb4(0x80,"init",&DAT_000a750b);
  }
  else {
    while (iVar2 = FUN_0001d8e8(iVar1,local_30,0x440004,&DAT_000a6bca), pcVar5 = local_30[0],
          iVar2 != 0) {
      if (((local_24 == (char *)0x0) || (uVar3 = FUN_00097a02("sysinit",local_28), (int)uVar3 < 0))
         || (*local_24 == '\0')) {
        FUN_0001fef0(3,"Bad inittab entry at line %d",*(undefined4 *)(iVar1 + 0x18));
      }
      else {
        if (*pcVar5 != '\0') {
          uVar4 = FUN_000812b4(pcVar5);
          pcVar5 = (char *)FUN_00081270("/dev/",uVar4);
        }
        FUN_0001fbb4(1 << (uVar3 & 0xff) & 0xff,local_24,pcVar5);
        if (*pcVar5 != '\0') {
          FUN_0008603c(pcVar5);
        }
      }
    }
    FUN_00090b6e(iVar1);
  }
  return local_30[0];
}
