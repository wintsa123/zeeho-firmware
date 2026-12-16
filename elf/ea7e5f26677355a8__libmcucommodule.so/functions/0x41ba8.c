// 功能：从 QMI8658 系统节点读取六个整数，以前三个值分别按第二与第三、第一与第三、第一与第二的组合计算角度，打开失败时结果 +0x18 置 -1。
// 名称：qmi8658_read_sensordata
// 地址：0x41ba8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::qmi8658_read_sensordata() */

MCUCOMModule * __thiscall MCUCOMModule::qmi8658_read_sensordata(MCUCOMModule *this)

{
  int __fd;
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  int iStack_1040;
  int iStack_103c;
  int iStack_1038;
  undefined1 auStack_1034 [4];
  undefined1 auStack_1030 [4];
  undefined1 auStack_102c [4];
  undefined1 auStack_1028 [4100];

  // 0x41baa 清零 q8，0x41bba 和 0x41bc6 各写 16 字节，两段在偏移 12 至 15 重叠。
  memset(this,0,28);
  __fd = open64("/sys/devices/virtual/misc/qmi8658/qmi8610/sensordata",0);
  if (__fd < 0) {
    *(undefined4 *)(this + 0x18) = 0xffffffff;
  }
  else {
    memset(auStack_1028,0,0x1000);
    sVar1 = read(__fd,auStack_1028,0x1000);
    if (0 < sVar1) {
      // 后续三次 atan2 仅使用前面三个整数，未进一步解释后三个采样分量。
      __isoc99_sscanf(auStack_1028,"%d %d %d\t%d %d %d",&iStack_1040,&iStack_103c,&iStack_1038,
                      auStack_1034,auStack_1030,auStack_102c);
      uVar2 = std::atan2<int,int>(iStack_103c,iStack_1038);
      uVar3 = std::atan2<int,int>(iStack_1040,iStack_1038);
      uVar4 = std::atan2<int,int>(iStack_1040,iStack_103c);
      *(int *)this = (int)(longlong)
                          (((double)CONCAT44(extraout_s1,uVar2) * 180.0) / 3.140000104904175);
      *(int *)(this + 4) =
           (int)(longlong)(((double)CONCAT44(extraout_s1_00,uVar3) * 180.0) / 3.140000104904175);
      *(int *)(this + 8) =
           (int)(longlong)(((double)CONCAT44(extraout_s1_01,uVar4) * 180.0) / 3.140000104904175);
    }
    close(__fd);
  }
  return this;
}
