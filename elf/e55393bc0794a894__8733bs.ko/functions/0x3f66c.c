// 功能：实现 validate_beacon_len：检查条件或比较数据并返回判断结果；调用 printk、length、check_ielen，使用字符串 "%s%sRTW: %s: incorrect beacon length(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：validate_beacon_len
// 地址：0x3f66c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool validate_beacon_len(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;

  if (param_2 < 0x24) {
    if (rtw_drv_log_level < 4) {
      bVar2 = false;
    }
    else {
      printk("%s%sRTW: %s: incorrect beacon length(%d)\n",&_LC2,&_LC2,"validate_beacon_len",param_2)
      ;
      bVar2 = false;
    }
  }
  else {
    iVar1 = check_ielen(param_1 + 0x24,param_2 - 0x24);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
