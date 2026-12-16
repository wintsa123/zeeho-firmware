// 功能：实现 direct_clock_get_time：查询、读取或获取所需数据；调用 clock_gettime、__errno_location、direct_messages_perror、direct_messages_bug、direct_messages_warn，使用字符串 "Direct/Clock: Could not get even real time cl…"，并访问全局量 LAB_0001f392，按多分支选择处理路径。
// 名称：direct_clock_get_time
// 地址：0x1f290
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

ulonglong direct_clock_get_time(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  timespec local_18;

  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      iVar1 = clock_gettime(1,&local_18);
      if (-1 < iVar1) break;
      goto LAB_0001f392;
    case 2:
      iVar1 = clock_gettime(2,&local_18);
      if (-1 < iVar1) break;
      uVar4 = 2;
      goto LAB_0001f310;
    case 3:
      iVar1 = clock_gettime(3,&local_18);
      if (iVar1 < 0) {
        uVar4 = 3;
        goto LAB_0001f310;
      }
      break;
    default:
      iVar1 = clock_gettime(0,&local_18);
      if (iVar1 < 0) {
        if (*direct_config << 0x1c < 0) {
          uVar2 = 0;
        }
        else {
          piVar3 = __errno_location();
          direct_messages_perror(*piVar3,"Direct/Clock: Could not get even real time clock!\n");
          uVar2 = 0;
        }
        goto LAB_0001f2ce;
      }
    }
    return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
  }
  if (param_1 != 0x53551011) {
    if (*direct_config << 0x1c < 0) {
      uVar2 = 0x192fa3b1;
    }
    else {
      direct_messages_bug("direct_clock_get_time","clock.c",0x47,"invalid clock type %d",param_1);
      uVar2 = 0x192fa3b1;
    }
LAB_0001f2ce:
    return (ulonglong)uVar2;
  }
  iVar1 = clock_gettime(1,&local_18);
  if (-1 < iVar1) {
    return ((longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000)) -
           CONCAT44(DAT_000366dc,DAT_000366d8);
  }
LAB_0001f392:
  uVar4 = 1;
LAB_0001f310:
  if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("direct_clock_get_time","clock.c",0x4d,"clock with id %d not supported by system",
               uVar4);
  }
  uVar5 = direct_clock_get_time(0);
  return uVar5;
}
