// 功能：实现 rtk_btsnoop_capture：处理相关业务逻辑；调用 pthread_mutex_lock、gettimeofday、write、pthread_mutex_unlock，操作全局量 DAT_000361f0、LAB_00020d80，按多分支选择处理路径，读写参数对象字段。
// 名称：rtk_btsnoop_capture
// 地址：0x21080
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_capture(ushort *param_1,uint param_2)

{
  longlong lVar1;
  void *__buf;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  timeval local_28 [2];

  __buf = (void *)((int)param_1 + param_1[2] + 8);
  if (DAT_000361f0 == -1) {
    return;
  }
  uVar2 = *param_1 & 0xff00;
  if (uVar2 == 0x2000) {
    if (((rtkbt_h5logfilter << 0x1f < 0) && (*(char *)((int)param_1 + param_1[2] + 8) == -0x6c)) &&
       (*(char *)((int)__buf + 1) == -4)) {
      return;
    }
    param_2 = 1;
    local_3c = 1;
    goto LAB_00020d80;
  }
  if (uVar2 < 0x2001) {
    if (uVar2 == 0x1100) {
LAB_0002110c:
      local_3c = 2;
      goto LAB_00020d80;
    }
    if (uVar2 != 0x1200) {
      if (uVar2 != 0x1000) {
        return;
      }
      if (((*(char *)((int)__buf + 3) == -0x6c) && (*(char *)((int)__buf + 4) == -4)) &&
         ((*(char *)((int)__buf + 5) == '\0' && (rtkbt_h5logfilter << 0x1f < 0)))) {
        return;
      }
      param_2 = 0;
      local_3c = 4;
      goto LAB_00020d80;
    }
  }
  else {
    if (uVar2 == 0x2100) goto LAB_0002110c;
    if (uVar2 != 0x2200) {
      return;
    }
  }
  local_3c = 3;
LAB_00020d80:
  local_30 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d810);
  switch(local_3c) {
  case 1:
    local_34 = 2;
    uVar5 = *(byte *)((int)__buf + 2) + 4;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    break;
  case 2:
    uVar5 = *(ushort *)((int)__buf + 2) + 5;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10) << 8;
    local_34 = param_2;
    break;
  case 3:
    uVar5 = *(byte *)((int)__buf + 2) + 4;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    local_34 = param_2;
    break;
  case 4:
    local_34 = 3;
    uVar5 = *(byte *)((int)__buf + 1) + 3;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    break;
  default:
    uVar6 = 0;
    uVar5 = 0;
  }
  gettimeofday(local_28,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_28[0].tv_sec * 1000000 +
          CONCAT44((local_28[0].tv_usec >> 0x1f) + (uint)(0xf0d07fff < (uint)local_28[0].tv_usec) +
                   0xdcddb3,local_28[0].tv_usec + 0xf2f8000);
  uVar3 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  local_34 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
             local_34 >> 0x18;
  local_28[0].tv_sec =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  local_30 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
             local_30 >> 0x18;
  local_2c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  local_38 = uVar6;
  if (DAT_000361f0 != -1) {
    write(DAT_000361f0,&local_38,4);
    if (((DAT_000361f0 != -1) && (write(DAT_000361f0,&local_38,4), DAT_000361f0 != -1)) &&
       ((write(DAT_000361f0,&local_34,4), DAT_000361f0 != -1 &&
        (((write(DAT_000361f0,&local_30,4), DAT_000361f0 != -1 &&
          (write(DAT_000361f0,&local_2c,4), DAT_000361f0 != -1)) &&
         (write(DAT_000361f0,local_28,4), DAT_000361f0 != -1)))))) {
      write(DAT_000361f0,&local_3c,1);
      if (DAT_000361f0 != -1) {
        write(DAT_000361f0,__buf,uVar5 - 1);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d810);
  return;
}
