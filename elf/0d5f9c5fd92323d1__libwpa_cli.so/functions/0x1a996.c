// 功能：实现 os_get_reltime：查询、读取或获取所需数据；调用 clock_gettime，操作全局量 DAT_0003325c，根据条件分支处理，包含循环遍历。
// 名称：os_get_reltime
// 地址：0x1a996
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 os_get_reltime(int *param_1,int param_2,undefined4 param_3)

{
  clockid_t cVar1;
  int iVar2;
  timespec local_20;
  undefined4 uStack_18;

  local_20.tv_sec = (__time_t)param_1;
  local_20.tv_nsec = param_2;
  uStack_18 = param_3;
  do {
    while( true ) {
      while( true ) {
        cVar1 = DAT_0003325c;
        iVar2 = clock_gettime(DAT_0003325c,&local_20);
        if (iVar2 == 0) {
          *param_1 = local_20.tv_sec;
          param_1[1] = local_20.tv_nsec / 1000;
          return 0;
        }
        if (cVar1 != 1) break;
        DAT_0003325c = 0;
      }
      if (cVar1 != 7) break;
      DAT_0003325c = 1;
    }
  } while (cVar1 != 0);
  return 0xffffffff;
}
