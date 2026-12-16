// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 rtw_wep_encrypt、rtw_tkip_encrypt、rtw_aes_encrypt、rtw_gcmp_encrypt，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00054eb6
// 地址：0x54eb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00054eb6(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 10) != '\0') {
    switch(*(undefined1 *)(param_2 + 0x21)) {
    case 1:
    case 5:
      rtw_wep_encrypt();
      break;
    case 2:
      rtw_tkip_encrypt();
      break;
    case 4:
    case 0x14:
      rtw_aes_encrypt();
      break;
    case 7:
    case 0x17:
      rtw_gcmp_encrypt();
    }
  }
  return 1;
}
