// 功能：实现 phydm_la_access_tx_pkt_buf：处理相关业务逻辑；调用 odm_set_mac_reg、odm_read_4byte、printk，使用字符串 "%08x%08x "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_access_tx_pkt_buf
// 地址：0xe12cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_access_tx_pkt_buf(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(uint *)(param_1 + 0x4110) != param_2 >> 0xc) {
    *(uint *)(param_1 + 0x4110) = param_2 >> 0xc;
    odm_set_mac_reg(param_1,0x140,0xffff,(param_2 >> 0xc) + 0x780,param_4);
  }
  uVar1 = odm_read_4byte(param_1,(param_2 & 0xfff) + 0x8000);
  uVar2 = odm_read_4byte(param_1,(param_2 & 0xfff) + 0x8004);
  *(undefined4 *)(*(int *)(param_1 + 0x40c8) + param_3 * 4) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x40c8) + param_3 * 4 + 4) = uVar1;
  if (*(char *)(param_1 + 0x4114) != '\0') {
    printk("%08x%08x\n",uVar2,uVar1);
  }
  return;
}
