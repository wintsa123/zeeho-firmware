// 功能：实现 halrf_cmn_info_set：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6d4、0x6da、0x3946。
// 名称：halrf_cmn_info_set
// 地址：0xeb6ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_cmn_info_set(int param_1,undefined4 param_2,int param_3,int param_4)

{
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x6d4) = param_3;
    return;
  case 1:
    *(char *)(param_1 + 0x6da) = (char)param_3;
    return;
  case 3:
    *(bool *)(param_1 + 0x3946) = param_4 != 0 || param_3 != 0;
    return;
  case 4:
    *(bool *)(param_1 + 0x394c) = param_4 != 0 || param_3 != 0;
    return;
  case 5:
    *(int *)(param_1 + 0x710) = param_3;
    return;
  case 7:
    *(int *)(param_1 + 0x728) = param_3;
    return;
  case 8:
    *(int *)(param_1 + 0x72c) = param_3;
    return;
  case 9:
    *(int *)(param_1 + 0x730) = param_3;
    return;
  case 10:
    *(int *)(param_1 + 0x734) = param_3;
    return;
  case 0xd:
    *(char *)(param_1 + 0x127f) = (char)param_3;
  }
  return;
}
