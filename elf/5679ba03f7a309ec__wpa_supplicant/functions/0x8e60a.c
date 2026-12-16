// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e5b8、s，使用字符串 "FAILURE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e60a
// 地址：0x8e60a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e60a(int param_1,int param_2)

{
  char *pcVar1;
  char local_14;
  char local_13;
  undefined2 local_12;

  local_14 = '\x04' - (char)param_2;
  local_12 = 0x400;
  local_13 = *(char *)(param_1 + 0xf0) + '\x01';
  *(char *)(param_1 + 0xf0) = local_13;
  if (param_2 == 0) {
    pcVar1 = "FAILURE";
  }
  else {
    pcVar1 = "SUCCESS";
  }
  FUN_0008e5b8(*(undefined4 *)(param_1 + 0x114),param_1 + 0xd8,0,
               "Sending canned EAP packet %s (identifier %d)",pcVar1,local_13);
  (**(code **)(*(int *)(param_1 + 0x114) + 0x24))
            (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),*(undefined4 *)(param_1 + 0x118),0,
             &local_14,4);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  return;
}
