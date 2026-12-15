// 功能：实现 rtk_get_bt_firmware：查询、读取或获取所需数据；调用 memset、stpcpy、strcpy、bw_debug、__xstat，使用字符串 "BT fw file: %s"，根据条件分支处理，读写参数对象字段。
// 名称：rtk_get_bt_firmware
// 地址：0x1831c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

size_t rtk_get_bt_firmware(undefined4 *param_1,char *param_2)

{
  char *__dest;
  int iVar1;
  void *__buf;
  ssize_t sVar2;
  int *piVar3;
  size_t sVar4;
  stat sStack_1078;
  char local_1020 [4100];

  local_1020[0] = '\0';
  local_1020[1] = '\0';
  local_1020[2] = '\0';
  local_1020[3] = '\0';
  memset(local_1020 + 4,0,0xffc);
  __dest = stpcpy(local_1020,FIRMWARE_DIRECTORY);
  strcpy(__dest,param_2);
  bw_debug(stdout,"BT fw file: %s",local_1020);
  iVar1 = __xstat(3,local_1020,&sStack_1078);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    sVar4 = 0xffffffff;
    bw_debug(stdout,"Can\'t access firmware, errno:%d",*piVar3);
  }
  else if (sStack_1078.st_size == 0) {
    sVar4 = 0xffffffff;
    bw_debug(stdout,"Firmware is empty!");
  }
  else {
    iVar1 = open(local_1020,0);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      sVar4 = 0xffffffff;
      bw_debug(stdout,"Can\'t open firmware, errno:%d",*piVar3);
    }
    else {
      __buf = malloc(sStack_1078.st_size);
      *param_1 = __buf;
      if (__buf == (void *)0x0) {
        piVar3 = __errno_location();
        sVar4 = 0xffffffff;
        bw_debug(stdout,"Can\'t alloc memory for fw&config, errno:%d",*piVar3);
        close(iVar1);
      }
      else {
        sVar2 = read(iVar1,__buf,sStack_1078.st_size);
        if (sVar2 < sStack_1078.st_size) {
          sVar4 = 0xffffffff;
          free((void *)*param_1);
          *param_1 = 0;
          close(iVar1);
        }
        else {
          close(iVar1);
          bw_debug(stdout,"Load FW OK");
          sVar4 = sStack_1078.st_size;
        }
      }
    }
  }
  return sVar4;
}
