// 功能：实现 DataDiscMount：初始化、分配或创建对象并建立所需关联；调用 spdiscplayer::DiscPlayer::DataDiscMount、remove、__android_log_print、system、checkFuse，使用字符串 "/dev/fuse_fifo"，并访问全局量 LAB_00037e06，根据条件分支处理。
// 名称：DataDiscMount
// 地址：0x37ce8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DataDiscMount() */

undefined4 spdiscplayer::DiscPlayer::DataDiscMount(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = remove("/dev/fuse_fifo");
  if (iVar1 != 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, remove FUSE node fail",
                        "DataDiscMount",299);
  }
  iVar1 = 0x259;
  system("iso-fuse /dev/sr0 /media/cdrom/ &");
  do {
    iVar2 = checkFuse();
    if (iVar2 == 0) {
      uVar4 = 0x142;
      pcVar3 = "[fn_name]:[%s], [line]: %d, mount iso success\n";
      goto LAB_00037e06;
    }
    iVar2 = checkFuse();
    if (iVar2 == 1) goto LAB_00037d54;
    usleep(50000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  __android_log_print(3,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, mount iso timeout\n",
                      "DataDiscMount",0x13b);
LAB_00037d54:
  __android_log_print(3,"DiscPlayerServer",
                      "[fn_name]:[%s], [line]: %d, mount iso fail, try mount udf\n","DataDiscMount",
                      0x147);
  system("udf-fuse /dev/sr0 /media/cdrom/ &");
  iVar1 = remove("/dev/fuse_fifo");
  if (iVar1 != 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, remove FUSE node fail",
                        "DataDiscMount",0x14e);
  }
  iVar1 = 0x259;
  do {
    iVar2 = checkFuse();
    if (iVar2 == 0) {
      uVar4 = 0x164;
      pcVar3 = "[fn_name]:[%s], [line]: %d, mount udf success\n";
LAB_00037e06:
      __android_log_print(3,"DiscPlayerServer",pcVar3,"DataDiscMount",uVar4);
      return 0;
    }
    iVar2 = checkFuse();
    if (iVar2 == 1) goto LAB_00037dd2;
    usleep(50000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  __android_log_print(3,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, mount udf timeout\n",
                      "DataDiscMount",0x15d);
LAB_00037dd2:
  __android_log_print(3,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, mount udf fail\n",
                      "DataDiscMount",0x169);
  return 0xffffffff;
}
