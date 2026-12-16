// 功能：内部函数：作为内部辅助例程执行数据处理；调用 epoll_ctl、__errno_location、FUN_0002f488、strerror，使用字符串 "Bad fd %d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0003dec8
// 地址：0x3dec8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dec8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  epoll_event local_18;

  if (param_4 == 0) {
    local_18.events = 0x80000000;
  }
  else {
    local_18.events = param_3 & 1;
    if ((int)(param_3 << 0x1e) < 0) {
      local_18.events = local_18.events | 4;
    }
  }
  local_18.data.fd = param_2;
  iVar1 = epoll_ctl(*(int *)(param_1 + 4),1,param_2,&local_18);
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = __errno_location();
  switch(*piVar2) {
  case 9:
    FUN_0002f488("Bad fd %d\n",param_2);
    return 0;
  default:
    pcVar3 = strerror(*piVar2);
    FUN_0002f488("Misc error when trying to watch fd %d: %s\n",param_2,pcVar3);
    return 0;
  case 0xc:
  case 0x1c:
    return 0;
  case 0x11:
    FUN_0002f488("fd %d added and then added again\n",param_2);
    return 0;
  }
}
