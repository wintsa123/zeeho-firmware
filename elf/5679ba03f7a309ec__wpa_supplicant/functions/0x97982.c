// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000204c8、IE，使用字符串 "WMM IE"，根据条件分支处理，返回处理结果。
// 名称：FUN_00097982
// 地址：0x97982
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00097982(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  FUN_00020888(1,"WMM IE",param_2,param_3);
  if (param_3 < 7) {
    FUN_000204c8(2,"Too short WMM IE (len=%lu)",param_3);
  }
  else {
    FUN_000204c8(2,
                 "Validating WMM IE: OUI %02x:%02x:%02x  OUI type %d  OUI sub-type %d  version %d  QoS info 0x%x"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6]);
    if ((param_2[4] == '\0') && (param_2[5] == '\x01')) {
      return 1;
    }
    FUN_000204c8(2,"Unsupported WMM IE Subtype/Version");
  }
  return 0;
}
