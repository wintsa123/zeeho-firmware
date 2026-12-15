// 功能：实现 phydm_get_tx_rate：查询、读取或获取所需数据；调用 mpt_to_mgnt_rate、hw_rate_to_m_rate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_get_tx_rate
// 地址：0xd0864
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_get_tx_rate(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  if (**(char **)(param_1 + 0x120) == '\x01') {
    uVar1 = 0;
    if (*(undefined1 **)(param_1 + 0x708) != (undefined1 *)0x0) {
      uVar1 = **(undefined1 **)(param_1 + 0x708);
    }
    uVar2 = mpt_to_mgnt_rate(uVar1);
  }
  else if (**(short **)(param_1 + 0xf4) == 0) {
    if (*(char *)(param_1 + 0x159) == '\0') {
      uVar2 = (uint)*(byte *)(param_1 + 0x710);
    }
    else {
      uVar2 = hw_rate_to_m_rate(*(undefined1 *)(param_1 + 0x199));
    }
  }
  else {
    uVar2 = (uint)(byte)**(short **)(param_1 + 0xf4);
  }
  return uVar2;
}
