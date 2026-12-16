// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：ThreadComRead
// 地址：0x11cfc
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 ThreadComRead(void)

{
  byte *pbVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char acStack_a8 [132];

  memset(&DAT_0002352c,0,0x42);
  do {
    while( true ) {
      do {
        sVar2 = read(DAT_00023578,&DAT_0002352c,0x42);
      } while (sVar2 < 1);
      uVar5 = 0;
      iVar6 = 0;
      __log_print(&DAT_00012e46,
                  "\n------------------------------recv:%d---------------------------------\n",sVar2
                 );
      while( true ) {
        pbVar1 = (byte *)(&DAT_0002352c + uVar5);
        uVar5 = uVar5 + 1;
        iVar3 = sprintf(acStack_a8 + iVar6,"%02x ",(uint)*pbVar1);
        iVar6 = iVar6 + iVar3;
        if (sVar2 <= (int)uVar5) break;
        if ((uVar5 & 0xf) == 0) {
          __log_print(&DAT_00012e46,"%s",acStack_a8);
          iVar6 = 0;
        }
      }
      if (iVar6 != 0) {
        __log_print(&DAT_00012e46,"%s",acStack_a8);
      }
      __log_print(&DAT_00012e46,
                  "\n----------------------------------------------------------------------\n");
      if (DAT_0002352c == '\x06') break;
      __log_print(&DAT_00012e46,"!!!!report_id = %d != HID_REPORTID_UPGRADE_RESPONSE!!!!\n");
      memset(&DAT_0002352c,0,0x42);
    }
    if (DAT_00023570 == 0) {
      uVar4 = 0;
      if (DAT_0002352e == '\0') {
        uVar4 = 1;
        DAT_00023570 = 1;
      }
      goto LAB_00011e30;
    }
    switch(DAT_0002352e) {
    case '\x02':
      uVar4 = 2;
      break;
    case '\x03':
      uVar4 = 3;
      break;
    default:
      __log_print(&DAT_00012e46,"unhandle msgid:%d\n");
      goto LAB_00011e52;
    case '\b':
      uVar4 = 4;
      break;
    case '\v':
      uVar4 = 5;
      break;
    case '\r':
      uVar4 = 6;
      break;
    case '\x0f':
      uVar4 = 7;
      break;
    case '\x11':
      uVar4 = 8;
      break;
    case '\x12':
      smSetState(9);
      DAT_00023574 = 1;
      goto LAB_00011e52;
    case '\x14':
      uVar4 = 10;
      break;
    case '\x17':
      uVar4 = 0xb;
      break;
    case '\x1a':
      uVar4 = 0xc;
      break;
    case '\x1c':
      uVar4 = 0xd;
    }
LAB_00011e30:
    smSetState(uVar4);
LAB_00011e52:
    pthread_mutex_lock((pthread_mutex_t *)mutex);
    DAT_00023528 = 1;
    pthread_cond_signal((pthread_cond_t *)cond_read_finish);
    pthread_mutex_unlock((pthread_mutex_t *)mutex);
    if (DAT_00023574 != 0) {
      __log_print(&DAT_00012e46,"ThreadComRead exit:%d\n");
      return 0;
    }
  } while( true );
}
