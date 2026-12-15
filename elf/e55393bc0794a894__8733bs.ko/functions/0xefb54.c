// 功能：实现 halrf_cmn_info_set：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x2784、0x278a、0x5a12。
// 名称：halrf_cmn_info_set
// 地址：0xefb54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_cmn_info_set(int param_1,undefined4 param_2,int param_3,int param_4)

{
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x2784) = param_3;
    return;
  case 1:
    *(char *)(param_1 + 0x278a) = (char)param_3;
    return;
  case 3:
    *(bool *)(param_1 + 0x5a12) = param_4 != 0 || param_3 != 0;
    return;
  case 5:
    *(int *)(param_1 + 0x27c0) = param_3;
    return;
  case 7:
    *(int *)(param_1 + 0x27d8) = param_3;
    return;
  case 8:
    *(int *)(param_1 + 0x27dc) = param_3;
    return;
  case 9:
    *(int *)(param_1 + 0x27e0) = param_3;
    return;
  case 10:
    *(int *)(param_1 + 0x27e4) = param_3;
    return;
  case 0xd:
    *(char *)(param_1 + 0x333f) = (char)param_3;
  }
  return;
}
