// 功能：实现 rtk_get_bt_firmware：查询、读取或获取所需数据；调用 memset、stpcpy、strcpy、__xstat、open，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtk_get_bt_firmware
// 地址：0x16d20
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

size_t rtk_get_bt_firmware(undefined4 *param_1,char *param_2)

{
  char *__dest;
  int iVar1;
  void *__buf;
  ssize_t sVar2;
  stat sStack_1070;
  char local_1018 [4096];

  local_1018[0] = '\0';
  local_1018[1] = '\0';
  local_1018[2] = '\0';
  local_1018[3] = '\0';
  memset(local_1018 + 4,0,0xffc);
  __dest = stpcpy(local_1018,FIRMWARE_DIRECTORY);
  strcpy(__dest,param_2);
  iVar1 = __xstat(3,local_1018,&sStack_1070);
  if ((iVar1 < 0) || (iVar1 = open(local_1018,0), iVar1 < 0)) {
    return 0xffffffff;
  }
  __buf = malloc(sStack_1070.st_size);
  *param_1 = __buf;
  if (__buf == (void *)0x0) {
    close(iVar1);
    return 0xffffffff;
  }
  sVar2 = read(iVar1,__buf,sStack_1070.st_size);
  if (sVar2 < sStack_1070.st_size) {
    free((void *)*param_1);
    *param_1 = 0;
    close(iVar1);
    return 0xffffffff;
  }
  close(iVar1);
  return sStack_1070.st_size;
}
