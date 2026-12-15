// 功能：实现 phydm_la_set_trig_src：设置、写入或发送数据；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_trig_src
// 地址：0xe1496
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_trig_src(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x50) == 0x20000) {
    uVar1 = 0x7f0;
  }
  else {
    uVar1 = 0x7c0;
  }
  odm_set_mac_reg(param_1,uVar1,8,param_2 == 1,param_4);
  return;
}
