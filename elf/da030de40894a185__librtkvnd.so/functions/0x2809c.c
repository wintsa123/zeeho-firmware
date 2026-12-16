// 功能：实现 rtk_btsnoop_net_write：设置、写入或发送数据；调用 memset、time、localtime、bw_debug、gettimeofday，使用字符串 "%s localtime return NULL"，并访问全局量 DAT_00041d08，按多分支选择处理路径。
// 名称：rtk_btsnoop_net_write
// 地址：0x2809c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_write(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ssize_t sVar2;
  tm *ptVar3;
  size_t __n;
  time_t tStack_106c;
  longlong local_1068;
  timeval tStack_1060;
  sockaddr sStack_1058;
  undefined4 local_1048;
  short local_1044;
  char local_1042;
  undefined1 local_1041;
  undefined4 local_1040;
  undefined2 local_103c;
  undefined2 local_103a;
  undefined4 local_1038;
  undefined1 local_1034;
  undefined1 local_1033;
  undefined1 auStack_1032 [4110];

  if (DAT_00041d08 != -1) {
    switch(param_1) {
    case 1:
      if (((rtkbt_h5logfilter << 0x1f < 0) && (*param_2 == -0x6c)) && (param_2[1] == -4)) {
        return;
      }
    case 3:
      __n = (byte)param_2[2] + 3;
      break;
    case 2:
      __n = *(ushort *)(param_2 + 2) + 4;
      break;
    case 4:
      if ((((param_2[3] == -0x6c) && (param_2[4] == -4)) && (param_2[5] == '\0')) &&
         (rtkbt_h5logfilter << 0x1f < 0)) {
        return;
      }
      __n = (byte)param_2[1] + 2;
      break;
    default:
      __n = 0;
    }
    local_1048 = 0;
    memset(&local_1044,0,0x101a);
    time(&tStack_106c);
    ptVar3 = localtime(&tStack_106c);
    if (ptVar3 == (tm *)0x0) {
      bw_debug(stdout,"%s localtime return NULL","rtk_btsnoop_net_write");
      return;
    }
    gettimeofday(&tStack_1060,(__timezone_ptr_t)0x0);
    local_1068 = (longlong)(ptVar3->tm_sec + ptVar3->tm_hour * 0xe10 + ptVar3->tm_min * 0x3c) *
                 1000000000 +
                 ((longlong)(int)((ulonglong)((longlong)tStack_1060.tv_usec * 1000) >> 0x20) << 0x20
                 | (longlong)tStack_1060.tv_usec * 1000 & 0xffffffffU);
    local_1042 = (char)ptVar3->tm_mon + '\x01';
    local_1044 = (short)ptVar3->tm_year + 0x76c;
    local_1048 = 0x2010002;
    local_1038 = 0x814b371b;
    local_1041 = 2;
    local_1040 = (undefined4)local_1068;
    local_103c = (undefined2)((ulonglong)local_1068 >> 0x20);
    local_103a = 0x80;
    switch(param_1 + -1) {
    case 0:
      local_1034 = 1;
      break;
    case 1:
      if (param_3 == 0) {
        local_1034 = 2;
      }
      else {
        local_1034 = 0x82;
      }
      break;
    case 2:
      if (param_3 == 0) {
        local_1034 = 3;
      }
      else {
        local_1034 = 0x83;
      }
      break;
    case 3:
      local_1034 = 0x84;
      break;
    default:
      local_1034 = 0;
    }
    local_1033 = 0x82;
    memcpy(auStack_1032,param_2,__n);
    builtin_strncpy(sStack_1058.sa_data,"_ (\n\x03",7);
    sStack_1058.sa_data[7] = '\0';
    sStack_1058.sa_data[8] = '\0';
    sStack_1058.sa_data[9] = '\0';
    sStack_1058.sa_data[10] = '\0';
    sStack_1058.sa_data[0xb] = '\0';
    sStack_1058.sa_data[0xc] = '\0';
    sStack_1058.sa_data[0xd] = '\0';
    sStack_1058.sa_family = 2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049390);
    do {
      sVar2 = sendto(DAT_00041d08,&local_1048,__n + 0x16,0,&sStack_1058,0x10);
      if (sVar2 != -1) break;
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049390);
  }
  return;
}
