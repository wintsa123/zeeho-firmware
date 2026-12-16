// 功能：实现 phydm_set_forgetting_factor：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_forgetting_factor
// 地址：0xdae58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_forgetting_factor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((**(char **)(param_1 + 0x104) == '\x01') && ((*(uint *)(param_1 + 0x50) & 0x820a0) != 0)) {
    odm_set_bb_reg(param_1,0x8a0,3,0,param_4);
  }
  return;
}
