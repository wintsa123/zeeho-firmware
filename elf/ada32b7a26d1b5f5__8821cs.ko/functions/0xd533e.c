// 功能：实现 phydm_dyn_bw_indication：处理相关业务逻辑；调用 phydm_bw_fixed_setting、phydm_bw_fixed_enable，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dyn_bw_indication
// 地址：0xd533e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dyn_bw_indication(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x50) & 0x42080) != 0) &&
     ((*(char **)(param_1 + 0x130) == (char *)0x0 || (**(char **)(param_1 + 0x130) == '\0')))) {
    if ((*(byte *)(param_1 + 0xb0) < *(byte *)(param_1 + 0x141)) ||
       (*(char *)(param_1 + 0x13c) == '\0')) {
      phydm_bw_fixed_setting();
    }
    else {
      phydm_bw_fixed_enable(param_1,2,*(byte *)(param_1 + 0x141),*(char *)(param_1 + 0x13c),param_4)
      ;
    }
  }
  return;
}
