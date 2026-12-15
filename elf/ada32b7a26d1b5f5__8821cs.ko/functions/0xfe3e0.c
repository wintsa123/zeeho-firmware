// 功能：实现 _txgapk_txgap_compenstion_8821c：处理相关业务逻辑；操作全局量 LAB_000fe3fc、LAB_000fe40e，根据条件分支处理，读写参数对象字段，使用常量 0xffffc。
// 名称：_txgapk_txgap_compenstion_8821c
// 地址：0xfe3e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _txgapk_txgap_compenstion_8821c
               (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  if (param_4 < 0xc) {
    if (param_4 < 7) goto LAB_000fe3fc;
    if ((param_3 & 0x1f) != 0) {
      param_3 = param_3 - 1;
      goto LAB_000fe3fc;
    }
    if ((param_3 & 0x1e) != 0) {
      return param_3;
    }
  }
  else {
    if (((param_4 - 0x12 & 0xff) < 9) && ((param_3 & 0x1f) < 0x1f)) {
      param_3 = param_3 + 1;
    }
LAB_000fe3fc:
    if ((param_3 & 0x1e) != 0) goto LAB_000fe40e;
  }
  param_3 = (param_3 & 0xffffc) + 2;
LAB_000fe40e:
  if (0x1d < (param_3 & 0x1f)) {
    param_3 = (param_3 | 3) - 2;
  }
  return param_3;
}
