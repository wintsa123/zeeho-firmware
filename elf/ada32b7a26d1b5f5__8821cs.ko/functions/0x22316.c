// 功能：实现 _rtw_read_port：查询、读取或获取所需数据；调用 ATOMIC_READ，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_read_port
// 地址：0x22316
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_read_port(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    (**(code **)(param_1 + 0x1068))(param_1 + 0x1028,param_2,param_3,param_4);
  }
  return;
}
