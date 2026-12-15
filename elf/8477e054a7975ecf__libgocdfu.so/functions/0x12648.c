// 功能：实现 UpgradeSMHandleMsg：解析输入并执行相应处理流程；调用 open、__log_print、FUN_00012e1c、malloc、memset，使用字符串 "can\'t open file:%s "，并访问全局量 DAT_000235d4，按多分支选择处理路径。
// 名称：UpgradeSMHandleMsg
// 地址：0x12648
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int UpgradeSMHandleMsg(int param_1)

{
  int __fd;
  void *__s;
  undefined4 uVar1;
  int iVar2;
  uint __size;
  uint uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  undefined1 auStack_70 [16];
  uint local_60;
  uint local_44;

  switch(DAT_000235d4) {
  case 0:
    break;
  case 1:
    if (DAT_000235e8 == 0) {
      uVar1 = 0x207;
      goto LAB_0001270a;
    }
    goto LAB_00012682;
  case 2:
    if (*(char *)(param_1 + 2) != '\x02') {
      return -2;
    }
    if (*(char *)(param_1 + 5) != '\0') {
      return -2;
    }
    if (CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7)) != 0x666) {
      return -2;
    }
    if (DAT_000235e8 != 0) {
      if (DAT_000235d8 != 3) {
        return -2;
      }
      uVar1 = 0x20e;
      goto LAB_00012868;
    }
    if (DAT_000235d8 != 0) {
      return -2;
    }
    DAT_000235ec = open(DAT_000235cc,0);
    if (DAT_000235ec == -1) {
      __log_print(&DAT_00012e46,"can\'t open file:%s\n",DAT_000235cc);
    }
    else {
      iVar2 = FUN_00012e1c(DAT_000235ec,auStack_70);
      if ((iVar2 == 0) && ((local_60 & 0xf000) == 0x8000)) {
        DAT_000235e4 = local_44;
      }
      else {
        __log_print(&DAT_00012e46,"fstat error\n");
      }
    }
    uVar1 = 0x215;
    goto LAB_0001270a;
  case 3:
    if (*(char *)(param_1 + 2) != '\x03') {
      return 0;
    }
    uVar3 = (uint)*(byte *)(param_1 + 6) * 0x10000 + (uint)*(byte *)(param_1 + 5) * 0x1000000 +
            (uint)*(byte *)(param_1 + 8) + (uint)*(byte *)(param_1 + 7) * 0x100;
    iVar2 = (uint)*(byte *)(param_1 + 0xc) +
            (uint)*(byte *)(param_1 + 10) * 0x10000 + (uint)*(byte *)(param_1 + 9) * 0x1000000 +
            (uint)*(byte *)(param_1 + 0xb) * 0x100;
    __log_print(&DAT_00012e46,"numBytes:%d, startOffSet:%d \n",uVar3,iVar2);
    if ((iVar2 != 0) && (DAT_000235e4 <= (uint)(iVar2 + DAT_000235e0))) {
      iVar2 = 0;
    }
    iVar2 = iVar2 + DAT_000235e0;
    __size = DAT_000235e4 - iVar2;
    if (uVar3 <= DAT_000235e4 - iVar2) {
      __size = uVar3;
    }
    DAT_000235e0 = iVar2;
    __s = malloc(__size);
    memset(__s,0,__size);
    __fd = DAT_000235ec;
    lseek(DAT_000235ec,iVar2,0);
    read(__fd,__s,__size);
    iVar2 = DAT_000235e4 - DAT_000235e0;
    DAT_000235e0 = DAT_000235e0 + __size;
    DAT_000235dc = (uint)(iVar2 <= (int)__size);
    dVar5 = (double)VectorSignedToFloat(DAT_000235e0,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(DAT_000235e4,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(longlong)((dVar5 * 100.0) / dVar4);
    if (((DAT_000235f0 < iVar2) && (iVar2 != 100)) &&
       (__log_print(&DAT_00012e46,"---percent:%d---",iVar2), DAT_000235f0 = iVar2,
       DAT_000235d0 != (code *)0x0)) {
      (*DAT_000235d0)(iVar2);
    }
    __log_print(&DAT_00012e46,"byteToSend:%d, lastPack:%d\n",__size,DAT_000235dc);
    iVar2 = UpgradeHostIFDataSendData(DAT_000235dc & 0xff,__s,__size);
    free(__s);
    if (DAT_000235dc == 0) {
      return iVar2;
    }
    close(DAT_000235ec);
    DAT_000235ec = 0;
    sleep(1);
    goto LAB_000128f0;
  case 4:
    if (*(char *)(param_1 + 2) != '\b') {
      return -2;
    }
LAB_00012682:
    iVar2 = UpgradeHostIFDataSendSync(0x1020304);
    return iVar2;
  case 5:
    if (*(char *)(param_1 + 2) != '\v') {
      return -2;
    }
    uVar1 = 0x20c;
    DAT_000235e8 = 1;
    goto LAB_00012868;
  case 6:
  case 0xd:
    return -2;
  case 7:
    if (*(char *)(param_1 + 2) != '\x0f') {
      return -2;
    }
    uVar1 = 0x210;
LAB_00012868:
    iVar2 = UpgradeHostIFDataSendAction(uVar1,0);
    return iVar2;
  case 8:
    if (*(char *)(param_1 + 2) != '\x11') {
      return -2;
    }
    __err_print(&DAT_00012e46,"Error Ind:%x\n",
                CONCAT11(*(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 6)));
    iVar2 = UpgradeHostIFDataSendShortMsg(0x207);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = UpgradeHostDisconnectReq();
    if (iVar2 < 0) {
      return iVar2;
    }
    return -2;
  case 9:
    __log_print(&DAT_00012e46,"upgrade finish");
    DAT_000235f0 = 100;
    if (DAT_000235d0 != (code *)0x0) {
      (*DAT_000235d0)();
    }
    break;
  case 10:
    if (*(char *)(param_1 + 2) != '\x14') {
      return -2;
    }
    DAT_000235d8 = (uint)*(byte *)(param_1 + 5);
    uVar1 = 0x201;
    goto LAB_0001270a;
  case 0xb:
    if (*(char *)(param_1 + 2) != '\x17') {
      return -2;
    }
    usleep(1);
LAB_000128f0:
    uVar1 = 0x216;
LAB_0001270a:
    iVar2 = UpgradeHostIFDataSendShortMsg(uVar1);
    return iVar2;
  case 0xc:
    if (*(char *)(param_1 + 2) != '\x1a') {
      return -2;
    }
    __log_print(&DAT_00012e46,"version, major:%d, minor:%d, ps:%d\n",
                CONCAT11(*(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 6)),
                CONCAT11(*(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8)),
                CONCAT11(*(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 10)));
    break;
  default:
    __log_print(&DAT_00012e46,"Unhandled SM state %d ");
    return 0;
  }
  iVar2 = UpgradeHostDisconnectReq();
  return iVar2;
}
