// 功能：实现 h5_start_data_retrans_timer：初始化、分配或创建对象并建立所需关联；调用 timer_settime，操作全局量 DAT_0003d2d0，根据条件分支处理，返回处理结果。
// 名称：h5_start_data_retrans_timer
// 地址：0x197b0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int h5_start_data_retrans_timer(void)

{
  int iVar1;
  itimerspec local_18;

  if (h5_init_datatrans_flag == 0) {
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 100000000;
  }
  else {
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 20000000;
  }
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 0;
  iVar1 = timer_settime(DAT_0003d2d0,0,&local_18,(itimerspec *)0x0);
  return -(uint)(iVar1 != 0);
}
