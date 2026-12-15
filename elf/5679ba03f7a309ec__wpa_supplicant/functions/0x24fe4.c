// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mktime、localtime、gmtime，操作全局量 LAB_0002503c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024fe4
// 地址：0x24fe4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00024fe4(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,int *param_7
            )

{
  tm *ptVar1;
  int iVar2;
  time_t tVar3;
  time_t tVar4;
  time_t local_40;
  tm local_3c;

  if ((((param_1 < 0x7b2) || (local_3c.tm_mon = param_2 - 1, 0xb < (uint)local_3c.tm_mon)) ||
      (0x1e < param_3 - 1U)) || (((0x17 < param_4 || (0x3b < param_5)) || (0x3c < param_6)))) {
    return 0xffffffff;
  }
  local_3c.tm_yday = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c.tm_isdst = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c.tm_year = param_1 + -0x76c;
  local_3c.tm_wday = 0;
  local_3c.tm_sec = param_6;
  local_3c.tm_min = param_5;
  local_3c.tm_gmtoff = 0;
  local_3c.tm_hour = param_4;
  local_3c.tm_mday = param_3;
  local_3c.tm_zone = (char *)local_3c.tm_yday;
  local_40 = mktime(&local_3c);
  ptVar1 = localtime(&local_40);
  if (ptVar1 != (tm *)0x0) {
    tVar3 = mktime(ptVar1);
    ptVar1 = gmtime(&local_40);
    if (ptVar1 != (tm *)0x0) {
      tVar4 = mktime(ptVar1);
      iVar2 = tVar4 - tVar3;
      goto LAB_0002503c;
    }
  }
  iVar2 = 0;
LAB_0002503c:
  *param_7 = local_40 - iVar2;
  return 0;
}
