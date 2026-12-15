// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020b58，使用字符串 "P2P-DEVICE-LOST p2p_dev_addr=%02x:%02x:%02x:%…"，返回处理结果。
// 名称：FUN_00049be8
// 地址：0x49be8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined8 FUN_00049be8(undefined4 param_1,undefined1 *param_2)

{
  FUN_00020b58(param_1,3,"P2P-DEVICE-LOST p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return CONCAT44(param_2,param_1);
}
